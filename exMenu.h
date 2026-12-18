#pragma once
#include "ExHead/exButton.h"
#define Max 10
typedef struct ExMenu 
{	
	LPButton buttons[Max];
	int curSize;
}Menu,*PMenu;


struct ExMenu* createMenu();
void addAction(struct ExMenu* pMenu, LPButton button);
void drawMenu(struct ExMenu* pMenu);

int  inMenu(PMenu pMenu, ExMessage msg);
int  clickMenu(PMenu pMenu, ExMessage msg);

