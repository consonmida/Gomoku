#pragma once
#include "common.h"
typedef struct ExLabel
{
	int x;						//文字的坐标
	int y;
	char text[50];				//标签的文字内容
	COLORREF color;				//颜色
	int size;					//文字大小
	char type[20];				//文字字体

}Label, * LPLabel;

//alt+enter
void ShowLabel(LPLabel label);	//显示文字
void SetLabelStyle(LPLabel label, int size, const char* type, COLORREF color);	//设置文字样式
void SetLabelPos(LPLabel label, int x, int y);