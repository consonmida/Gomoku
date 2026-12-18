#pragma once
#include "common.h"
typedef struct ExWindow 
{
	int width;
	int height;
	int showType;
	char imgURL[20];
	IMAGE bkground;
	HWND hwnd;
}Window,*LPExWindow;
void   ShowWindow(LPExWindow exWindow);
void   ClearWindow(LPExWindow exWindow);
void   SetBkColor(COLORREF color);
void   CloseWindow();


