#include "exButton.h"
void ShowButton(LPButton button)
{
    //画出填充矩形
    setfillcolor(button->curcolor);
    solidrectangle(button->x, button->y, button->x + button->width, button->y + button->height);

    //文字
    settextstyle(15, 0, "楷体");
    settextcolor(BLACK);
    setbkmode(TRANSPARENT);
    //文字自动居中
    int w = textwidth(button->text);                //获取文字宽度
    int h = textheight(button->height);             //获取文字的高度
    int xx = button->x + (button->width - w) / 2;
    int yy = button->y + (button->height - h) / 2;
    //显示文字
    outtextxy(xx, yy, button->text);

}

bool InButton(LPButton button, ExMessage msg)
{
    //判断点是否在矩形区域中，大于等于左上角，小于等于右下角
    if (msg.x >= button->x && msg.x <= button->x + button->width 
        && msg.y >= button->y && msg.y <= button->y + button->height) 
    {
        button->curcolor = button->inColor;
        //button->flag = true;
        return true;
    }
    button->curcolor = button->outColor;
    //button->flag = false;
    return false;
}
bool ClickButton(LPButton button, ExMessage msg)
{
    if (InButton(button, msg) && msg.message==WM_LBUTTONDOWN) 
    {
        return true;
    }
    return false;
}
