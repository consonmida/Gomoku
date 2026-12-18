#include "exImg.h"
void LoadImg(LPImg pic, const char* floder, int index, int num)
{
	char imgURL[50] = "";
	for (int i = 0; i < num; i++)
	{
		sprintf_s(imgURL, 50, "%s/%d.jpg", floder, i+index);
		loadimage(&pic->img[i], imgURL, pic->width, pic->height);
	}
}

void ShowImg(LPImg pic, int index)
{
	putimage(pic->x, pic->y, &pic->img[index]);
}
