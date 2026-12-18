#include "exLabel.h"
void ShowLabel(LPLabel label)
{
	settextstyle(label->size, 0, label->type);		//设置字体
	settextcolor(label->color);						//设置文字颜色	
	setbkmode(TRANSPARENT);							//去掉文字背景
	outtextxy(label->x, label->y, label->text);
}

void SetLabelStyle(LPLabel label, int size, const char* type, COLORREF color)
{
	label->size = size;
	label->color = color;
	strcpy_s(label->type, 20, type);
}

void SetLabelPos(LPLabel label, int x, int y)
{
	label->x = x;
	label->y = y;
}

