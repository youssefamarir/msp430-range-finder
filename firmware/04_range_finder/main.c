

#include <msp430.h>
#include <stdio.h>
#include "Junior_Design.h"

static unsigned int ADC_Result;
static unsigned long int d1;
int d_1, d_10;

void main(void)
{

    char Data[] = "Junior Design";
    char Data2[32] = "";
    char Data3[32] = "";


    Init_HW();
    LCD_Initialize();


    P1DIR |= BIT3;
    P1OUT |= BIT3;
    P2DIR |= BIT0;
    P2OUT |= BIT0;


    while (1)
    {
        LCD_CLRscreen();
        LCD_String(Data);


        ADC_Result = ADC_Read();
        Duty = (int)((float)ADC_Result / (float)10.23);
        sprintf(Data3, " %d%%", (int)Duty);


        Ultrasonic_Trigger();
        Delay_Timer(DELAYT_100ms);
        d1 = Ultrasonic_Echo_Read();


        d_1 = (int)((float)d1 * 0.066929);
        d_10 = (int)((float)d1 * 0.66929) - d_1 * 10;


        sprintf(Data2, "%dmm %d.%din",
            (int)((float)d1 * 3.4 / 2.0),
            d_1,
            d_10);


        LCD_Cursor_Postion(0x40);
        LCD_String(Data2);
        LCD_String(Data3);


        P2OUT ^= BIT0;

        Delay_Timer(DELAYT_500ms);
    }
}
