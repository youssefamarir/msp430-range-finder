

#include <msp430.h>
#include <stdio.h>
#include "Junior_Design.h"

static unsigned int ADC_Result;

void main(void)
{
    char Data[] = "Junior Design";
    char Data3[32] = "";

    Init_HW();
    LCD_Initialize();

    while(1)
    {
        LCD_CLRscreen();
        LCD_String(Data);

        ADC_Result = ADC_Read();
        Duty = (int)((float)ADC_Result / (float)10.23);
        sprintf(Data3, " %d%%", (int)Duty);

        LCD_Cursor_Postion(0x40);
        LCD_String(Data3);

        Delay_Timer(DELAYT_500ms);
    }
}
