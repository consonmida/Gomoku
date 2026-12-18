#include "exEdit.h"
#include "onTimer.h"
void ShowEdit(LPEdit edit)
{
	if (edit->inputState == true)  //输入状态
	{
		setfillcolor(edit->inputColor);
	}
	else 
	{
		setfillcolor(edit->outColor);
	}
	setlinecolor(BLACK);
	solidrectangle(edit->x, edit->y, edit->x + edit->width, edit->y + edit->height);
	//实现文字展示
	settextstyle(20, 0, "楷体");
	settextcolor(BLACK);
	setbkmode(TRANSPARENT);
	edit->textw = textwidth(edit->text);
	int texth = textheight(edit->text);
	int y = edit->y + (edit->height - texth) / 2;
	if (edit->type == TextEdit) 
	{
		outtextxy(edit->x + 10, y, edit->text);
	}
	if (edit->type == PsdEdit) 
	{
		char temp[50]="";
	
		for (int i = 0; i < edit->size; i++) 
		{
			strcat_s(temp, 50, "●");
		}
		settextstyle(15, 0, "楷体");
		edit->textw = textwidth(temp);
		int tempy = edit->y + (edit->height - textheight(temp)) / 2;
		outtextxy(edit->x + 10, tempy, temp);
	}
	if (edit->inputState == true) 
	{
		static int count = 0;
		if (OnTimer(20, 0))
			count++;
		if (count % 60 < 30) 
		{
			setlinecolor(BLACK);
			setlinestyle(PS_SOLID, 2);
			line(edit->x+edit->textw + 10, edit->y +4, edit->x + edit->textw + 10, edit->y + edit->height - 4);
		}
		if (count % 60 > 30) 
		{
			setlinecolor(WHITE);
			setlinestyle(PS_SOLID, 2);
			line(edit->x + edit->textw + 10, edit->y +4, edit->x + edit->textw + 10, edit->y + edit->height - 4);
		}
		if (count == 9999) 
		{
			count = 0;
		}
	}
}

void OnEvent(LPEdit edit, ExMessage msg)
{
	switch (msg.message) 
	{
	case WM_LBUTTONDOWN:
		if (InEdit(edit,msg)) 
		{
			edit->inputState = true;
		}
		else 
		{
			edit->inputState = false;
		}
		break;
	case WM_CHAR:
		if (edit->inputState == true) 
		{
			switch (msg.ch) 
			{
			case '\b':
				if (edit->size > 0)       //a\0\0
				{

					if (edit->text[edit->size - 1] < 0) 
					{
						edit->text[edit->size - 2] = '\0';
						edit->size -= 2;
					}
					else 
					{
						edit->text[edit->size - 1] = '\0';
						edit->size--;
					}
				}
				break;
			case '\r':
			case '\n':
				edit->inputState = false;
				break;
			default:
				edit->text[edit->size++] = msg.ch;
				break;
			}
		}
		break;
	}
}

bool InEdit(LPEdit edit, ExMessage msg)
{
	//判断点是否在矩形区域中，大于等于左上角，小于等于右下角
	if (msg.x >= edit->x && msg.x <= edit->x + edit->width
		&& msg.y >= edit->y && msg.y <= edit->y + edit->height)
	{
		return true;
	}
	return false;
}
const char* GetEditText(LPEdit edit) 
{
	if (edit->inputState == false) 
	{
		return edit->text;
	}
	return "";
}
void ClearEdit(LPEdit edit) 
{
	memset(edit->text, 0, 1024);
	edit->size = 0;
}