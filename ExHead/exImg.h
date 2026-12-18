#pragma once
#include "common.h"
typedef struct ExImg 
{
	int x;
	int y;
	int width;
	int height;
	IMAGE img[10];
}Img,*LPImg;

void LoadImg(LPImg pic, const char* floder, int index, int num);
void ShowImg(LPImg pic, int index);

