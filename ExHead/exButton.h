#pragma once
#include "common.h"
typedef struct ExButton 
{
	int x;
	int y;
	int width;
	int height;
	COLORREF inColor;					//鼠标在按钮的颜色
	COLORREF outColor;					//鼠标不在按钮中颜色
	COLORREF curcolor;					//按钮正常显示颜色
	char text[50];						//按钮的文字
	//bool flag;
}Button,*LPButton;

void ShowButton(LPButton button);
bool InButton(LPButton button, ExMessage msg);
bool ClickButton(LPButton button, ExMessage msg);
