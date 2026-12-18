#include "exWindow.h"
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

