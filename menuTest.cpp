#include <stdio.h>
#include "ExHead/exWindow.h"
#include "exMenu.h"

enum Layout {Begin,Choice,End,Back};
int main() 
{
	IMAGE img[4];
	loadimage(img + Begin, "./begin.jpg",800,600);
	loadimage(img + Choice, "./choice.jpg", 800, 600);
	loadimage(img + End, "./end.jpg", 800, 600);
	loadimage(img + Back, "./back.jpg", 800, 600);
	Window  window = { 800,600};
	ShowWindow(&window);
	PMenu pMenu = createMenu();
	Button begin = { 300,200,200,30,RED,WHITE,WHITE,"开始游戏" };
	Button choice = { 300,240,200,30,RED,WHITE,WHITE,"选择关卡" };
	Button end = { 300,280,200,30,RED,WHITE,WHITE,"结束游戏" };
	Button back = { 600,500,200,30,RED,WHITE,WHITE,"返回菜单" };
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
			putimage(0, 0, img + Begin);
			ShowButton(&back);
			break;
		case Choice:
			putimage(0, 0, img + Choice);
			ShowButton(&back);
			break;
		case End:
			putimage(0, 0, img + End);
			FlushBatchDraw();
			if (_getch()) 
			{
				exit(0);
			}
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