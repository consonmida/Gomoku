#include "exMenu.h"
struct ExMenu* createMenu()
{
    struct ExMenu* p = (struct ExMenu*)calloc(1,sizeof(struct ExMenu));
    return p;
}

void addAction(ExMenu* pMenu, LPButton button)
{
    pMenu->buttons[pMenu->curSize++] = button;
}

void drawMenu(ExMenu* pMenu)
{
    for (int i = 0; i < pMenu->curSize; i++) 
    {
        ShowButton(pMenu->buttons[i]);
    }
}

int inMenu(PMenu pMenu, ExMessage msg)
{
    for (int i = 0; i < pMenu->curSize; i++)
    {
        if (InButton(pMenu->buttons[i], msg)) 
        {
            return i;
        }
        
    }
    return -1;
}

int clickMenu(PMenu pMenu, ExMessage msg)
{
    for (int i = 0; i < pMenu->curSize; i++)
    {
        if(ClickButton(pMenu->buttons[i], msg))
        {
            return i;
        }
    }
    return -1;
}
