#include <stdio.h>
#include "ExHead/exWindow.h"
#include "exMenu.h"
#include <graphics.h>
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <time.h>
#include <mmsystem.h>
#pragma comment(lib,"winmm.lib")
#define WIDTH 800
#define HEIGHT 600
#define MAXNUM 10
#define IMGW 450
#define IMGH 150
#include <easyx.h>
#define GW 35
enum Chess{
	None,
	Black,
	White
};
int map[15][15]={0},tempx,tempy;
Button back = { 50,500,200,30,RED,WHITE,WHITE,"back" };
bool win=false;
struct Pos{
	int row;
	int col;
	bool isShow;  //是否显示虚线框框
	int player;
}pos={-1,-1,false,Black};

//背景图片
IMAGE bk;
void draw(){
	/*initgraph(640, 480);
	circle(320, 240, 100);
	getch();
	closegraph();
	输出图片*/

	putimage(0,0,&bk);
	setlinecolor(BLACK);
	setlinestyle(PS_SOLID,2);
	//画格子 画点
	int i,k;
	for(i=100;i<=590;i+=GW){
		line(420,i,910,i);
	}
	for(i=420;i<=910;i+=GW){
		line(i,100,i,590);
	}
	setlinestyle(PS_SOLID,3);
	line(420,100,910,100);
	line(420,590,910,590);
	line(420,100,420,590);
	line(910,100,910,590);
	setfillcolor(BLACK);
	solidcircle(665,345,4);
	solidcircle(525,205,4);
	solidcircle(805,205,4);
	solidcircle(525,485,4);
	solidcircle(805,485,4);
	//显示棋子
	for(i=0;i<15;i++){
		for(k=0;k<15;k++){
			if(map[i][k]==Black){
				setfillcolor(BLACK);
				solidcircle(420+k*GW,100+i*GW,15);
			}else if(map[i][k]==White){
				setfillcolor(WHITE);
				solidcircle(420+k*GW,100+i*GW,15);
			}
		}
	}
	//画虚线框框
	if(pos.isShow){
		setlinestyle(PS_DASH,1.5);
		rectangle(pos.col*GW+420-10,pos.row*GW+100-10,pos.col*GW+420+10,pos.row*GW+100+10);
	}
	if (pos.player==Black){
		setfillcolor(BLACK);			// 这两步是在屏幕上显示当前是哪个颜色的棋子走
		solidcircle(833,42,15);
	}else{
		setfillcolor(WHITE);			// 这两步是在屏幕上显示当前是哪个颜色的棋子走
		solidcircle(833,42,15);
	}
	ShowButton(&back);
	
}

void playMusic1()
{
	//mciSendString(("open abcdefg.mp3 alias s1"),NULL,0,NULL);
	//mciSendString(("play s1 repeat"),NULL,0,NULL);
	
	PlaySound(TEXT("hei.wav"), NULL, SND_FILENAME | SND_ASYNC);
	//PlaySound(TEXT("abcdefg.wav"), NULL, SND_FILENAME | SND_ASYNC);
}
void playMusic2()
{
	//mciSendString(("open abcdefg.mp3 alias s1"),NULL,0,NULL);
	//mciSendString(("play s1 repeat"),NULL,0,NULL);
	
	PlaySound(TEXT("bai.wav"), NULL, SND_FILENAME | SND_ASYNC);
	//PlaySound(TEXT("abcdefg.wav"), NULL, SND_FILENAME | SND_ASYNC);
}

int max(int a,int b){
	if(a>b){
		return a;
	}
	return b;
}
int min(int a,int b){
	if(a>b){
		return b;
	}
	return a;
}
//判断是否win 横 竖 斜
bool judge(int r,int c){
	int e;
	for(e=max(c-4,0);e<=min(10,c);e++){//横着五个
		if(map[r][e]==pos.player && map[r][e+1]==pos.player && map[r][e+2]==pos.player && map[r][e+3]==pos.player && map[r][e+4]==pos.player){
			if(map[r][c]==Black){
				setfillcolor(BLACK);
				solidcircle(420+c*GW,100+r*GW,15);
			}else if(map[r][c]==White){
				setfillcolor(WHITE);
				solidcircle(420+c*GW,100+r*GW,15);
			}
			win=true;
			return true;
		}
	}
	for(e=max(r-4,0);e<=min(10,r);e++){//竖着五个
		if(map[e][c]==pos.player && map[e+1][c]==pos.player && map[e+2][c]==pos.player && map[e+3][c]==pos.player && map[e+4][c]==pos.player){
			if(map[r][c]==Black){
				setfillcolor(BLACK);
				solidcircle(420+c*GW,100+r*GW,15);
			}else if(map[r][c]==White){
				setfillcolor(WHITE);
				solidcircle(420+c*GW,100+r*GW,15);
			}
			win=true;
			return true;
		}
	}
	for(e=0;e<=4;e++){//斜着五个
		if(r-e>=0 && c-e>=0 && r-e<=10 && c-e<=10){
			if(map[r-e][c-e]==pos.player && map[r-e+1][c-e+1]==pos.player && map[r-e+2][c-e+2]==pos.player && map[r-e+3][c-e+3]==pos.player && map[r-e+4][c-e+4]==pos.player){
				if(map[r][c]==Black){
					setfillcolor(BLACK);
					solidcircle(420+c*GW,100+r*GW,15);
				}else if(map[r][c]==White){
					setfillcolor(WHITE);
					solidcircle(420+c*GW,100+r*GW,15);
				}
				win=true;
				return true;
			}
		}	
	}
	for(e=0;e<=4;e++){//斜着五个
		if(r-e>=0 && c+e>=4 && r-e<=10 && c+e<=14){
			if(map[r-e][c+e]==pos.player && map[r-e+1][c+e-1]==pos.player && map[r-e+2][c+e-2]==pos.player && map[r-e+3][c+e-3]==pos.player && map[r-e+4][c+e-4]==pos.player){
				if(map[r][c]==Black){
					setfillcolor(BLACK);
					solidcircle(420+c*GW,100+r*GW,15);
				}else if(map[r][c]==White){
					setfillcolor(WHITE);
					solidcircle(420+c*GW,100+r*GW,15);
				}
				win=true;
				return true;
			}
		}	
	}
	return false;
}
//获得鼠标位置
void mouseMoveMsg(ExMessage *msg){
	pos.isShow=false;
	if ((msg->x>=403)&&(msg->x<=927)&&(msg->y>=83)&&(msg->y<=607)){
		pos.isShow=true;
		pos.row=(msg->y-100+GW/2)/GW;
		pos.col=(msg->x-420+GW/2)/GW;
	}
	
}
//下棋
void mousePressMsg(ExMessage* msg){
	if(msg->message== WM_LBUTTONDOWN && (msg->x>=403)&&(msg->x<=927)&&(msg->y>=83)&&(msg->y<=607)){
		if(map[pos.row][pos.col]==None){
			map[pos.row][pos.col]=pos.player;
			tempx=pos.row;
			tempy=pos.col;
			if(judge(pos.row,pos.col)){
				MessageBox(GetHWnd(),"You win!","Congratulations",MB_OK);
				time_t timep;
				struct tm*p;
				char time1[28];
				time(&timep);
				p=gmtime(&timep);   //获取实时时间的变量定义
				if(pos.player==Black){
					FILE *fp=NULL;
					fp=fopen("./date.txt","a");    //请在D盘中添加名为num的文本文档
					sprintf(time1,"%dyear%dmonth%dday %d:%d:%d",1900+p->tm_year,1+p->tm_mon,p->tm_mday,8+p->tm_hour,p->tm_min,p->tm_sec); //将时间做成字符串
					fputc('b',fp);
					fputc('l',fp);
					fputc('a',fp);
					fputc('c',fp);
					fputc('k',fp);
					fputc(' ',fp);
					fputc('w',fp);
					fputc('i',fp);
					fputc('n',fp);
					fputc('!',fp);
					fputc(' ',fp);
					fprintf(fp,"the time is：%s\n",time1);
					fclose(fp); 
				}else{
					FILE *fp=NULL;
					fp=fopen("./date.txt","a");    //请在D盘中添加名为num的文本文档
					sprintf(time1,"%dyear%dmonth%dday %d:%d:%d",1900+p->tm_year,1+p->tm_mon,p->tm_mday,8+p->tm_hour,p->tm_min,p->tm_sec); //将时间做成字符串
					fputc('w',fp);
					fputc('h',fp);
					fputc('i',fp);
					fputc('t',fp);
					fputc('e',fp);
					fputc(' ',fp);
					fputc('w',fp);
					fputc('i',fp);
					fputc('n',fp);
					fputc('!',fp);
					fputc(' ',fp);
					fprintf(fp,"the time is：%s\n",time1);
					fclose(fp); 
				}
				//exit(1);
			}
		
			if (pos.player==Black){
				setfillcolor(WHITE);			// 这两步是在屏幕上显示当前是哪个颜色的棋子走
				solidcircle(830,45,15);
				pos.player=White;
				playMusic1();
			}else{
				setfillcolor(BLACK);			// 这两步是在屏幕上显示当前是哪个颜色的棋子走
				solidcircle(420,100,15);
				pos.player=Black;
				playMusic2();
			}
		}	
	}else if(msg->message== WM_LBUTTONDOWN && (msg->x>=504)&&(msg->x<=609)&&(msg->y>=18)&&(msg->y<=62)){
		map[tempx][tempy]=None;
		clearcircle(420+tempx*GW,100+tempy*GW, 15);
		if (pos.player==Black){
			setfillcolor(WHITE);			// 这两步是在屏幕上显示当前是哪个颜色的棋子走
			solidcircle(830,45,15);
			pos.player=White;
		}else{
			setfillcolor(BLACK);			// 这两步是在屏幕上显示当前是哪个颜色的棋子走
			solidcircle(420,100,15);
			pos.player=Black;
		}
	}
}
void playMusics(){                   //背景音乐
mciSendString(("open abcdefg.mp3 alias s1"),NULL,0,NULL);
 
	mciSendString(("play s1 repeat"),NULL,0,NULL);
}
void music()					// 下每一步棋的音效
{
	PlaySound(TEXT("6.wav"), NULL, SND_FILENAME | SND_ASYNC);
}

void ShowButton(LPButton button)
{
    //画出填充矩形
    setfillcolor(button->curcolor);
    solidrectangle(button->x, button->y, button->x + button->width, button->y + button->height);

    //文字
    settextstyle(15, 0, "楷体");
    settextcolor(BLACK);
    setbkmode(TRANSPARENT);
    //文字自动居中
    int w = textwidth(button->text);                //获取文字宽度
    int h = textheight(button->height);             //获取文字的高度
    int xx = button->x + (button->width - w) / 2;
    int yy = button->y + (button->height - h) / 2;
    //显示文字
    outtextxy(xx, yy, button->text);

}

bool InButton(LPButton button, ExMessage msg)
{
    //判断点是否在矩形区域中，大于等于左上角，小于等于右下角
    if (msg.x >= button->x && msg.x <= button->x + button->width 
        && msg.y >= button->y && msg.y <= button->y + button->height) 
    {
      //  button->curcolor = button->inColor;
        //button->flag = true;
        return true;
    }
    button->curcolor = button->outColor;
    //button->flag = false;
    return false;
}
bool ClickButton(LPButton button, ExMessage msg)
{
    if (InButton(button, msg) && msg.message==WM_LBUTTONDOWN) 
    {
        return true;
    }
    return false;
}

void  ShowWindow(LPExWindow exWindow)
{
	if (exWindow->showType == 0) 
	{
		exWindow->hwnd=initgraph(exWindow->width, exWindow->height);
	}
	if (exWindow->showType == 1) 
	{
		exWindow->hwnd = initgraph(exWindow->width, exWindow->height,1);
	}
	if (strlen(exWindow->imgURL) > 0) 
	{
		loadimage(&exWindow->bkground, exWindow->imgURL, exWindow->width, exWindow->height);
		putimage(0, 0, &exWindow->bkground);
	}
}

void ClearWindow(LPExWindow exWindow)
{
	if (strlen(exWindow->imgURL) > 0) 
	{
		putimage(0, 0, &exWindow->bkground);
	}
	else 
	{
		cleardevice();
	}
}

void SetBkColor(COLORREF color)
{
	setbkcolor(color);
	cleardevice();
}

void CloseWindow()
{
	closegraph();
}

struct ExMenu* createMenu()
{
    struct ExMenu* p = (struct ExMenu*)calloc(1,sizeof(struct ExMenu));
    return p;
}

void addAction(ExMenu* pMenu, LPButton button)
{
    pMenu->buttons[pMenu->curSize++] = button;
}

void drawMenu(ExMenu* pMenu)
{
    for (int i = 0; i < pMenu->curSize; i++) 
    {
        ShowButton(pMenu->buttons[i]);
    }
}

int inMenu(PMenu pMenu, ExMessage msg)
{
    for (int i = 0; i < pMenu->curSize; i++)
    {
        if (InButton(pMenu->buttons[i], msg)) 
        {
            return i;
        }
        
    }
    return -1;
}

int clickMenu(PMenu pMenu, ExMessage msg)
{
    for (int i = 0; i < pMenu->curSize; i++)
    {
        if(ClickButton(pMenu->buttons[i], msg))
        {
            return i;
        }
    }
    return -1;
}


enum Layout {Begin,Choice,End,Back};
int main() 
{
	IMAGE img[4];
	playMusics();
	loadimage(img + Begin, "./bgp4.png",1000,600);
	loadimage(img + Choice, "./tu5.png", 1000, 600);
	loadimage(img + End, "./end.jpg", 1000, 600);
	loadimage(img + Back, "./tu3.png", 1000, 600);
	Window  window = { 1000,600};
	ShowWindow(&window);
	PMenu pMenu = createMenu();
	Button begin = { 400,340,150,30,RED,WHITE,WHITE,"start" };
	Button choice = { 400,390,150,30,RED,WHITE,WHITE,"producer" };
	Button end = { 400,440,150,30,RED,WHITE,WHITE,"end" };

	addAction(pMenu, &begin);
	addAction(pMenu, &choice);
	addAction(pMenu, &end);
	BeginBatchDraw();
	int result = Back;
	while (true) 
	{
		settextcolor(WHITE);
		switch (result)
		{
		case Begin:
		
			loadimage(&bk,"bgp4.png");
			for(int i=0;i<15;i++){
				for(int j=0;j<15;j++){
					map[i][j]=0;
				}
			}
			pos.player=Black;
			while (true){
				//双缓冲绘图防止闪屏
				BeginBatchDraw();
				draw();
				EndBatchDraw();
				ExMessage msg;
				if(peekmessage(&msg,EM_MOUSE)){
					switch(msg.message){
						case WM_MOUSEMOVE:
							mouseMoveMsg(&msg);
							break;
						case WM_LBUTTONDOWN:
							mousePressMsg(&msg);
							break;
					}
					if (ClickButton(&back, msg)) 
					{
						result = Back;
						break;
					}	
				}
			}
		//	getchar();
			break;
		case Choice:
			putimage(0, 0, img + Choice);
			ShowButton(&back);
			break;
		case End:
			/*putimage(0, 0, img + End);
			FlushBatchDraw();
			if (_getch()) 
			{
				
			}*/
			exit(0);
			break;
		case Back:
			putimage(0, 0, img + Back);
			drawMenu(pMenu);
		}
		FlushBatchDraw();
		ExMessage msg;
		while (peekmessage(&msg))
		{
			result = clickMenu(pMenu, msg);
			if (ClickButton(&back, msg)) 
			{
				result = Back;
			}
		}
		printf("%d\n", result);
	}
	EndBatchDraw();
	CloseWindow();
	return 0;
}