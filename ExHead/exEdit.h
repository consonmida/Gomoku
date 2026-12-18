#pragma once
#include "common.h"
enum EditType{TextEdit,PsdEdit};
typedef struct ExEdit 
{
	int x;
	int y;
	int width;
	int height;
	COLORREF inputColor;				//输入状态的颜色
	COLORREF outColor;					//禁止输入状态的颜色
	EditType type;						//编辑框的类型
	char text[1024];
	int size;
	int textw;
	bool inputState;					//输入状态
}Edit,*LPEdit;

void ShowEdit(LPEdit edit);
void OnEvent(LPEdit edit, ExMessage msg);
bool InEdit(LPEdit edit, ExMessage msg);
const char* GetEditText(LPEdit edit);
void ClearEdit(LPEdit eidt);
