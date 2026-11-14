

#include <msp430.h>
#include <stdio.h>
#include "Junior_Design.h"

static unsigned int ADC_Result;

void main(void)
{
    Init_HW();
    LCD_Initialize();

    P1DIR |= BIT3;
    P2DIR |= BIT0;

    while(1)
    {
        ADC_Result = ADC_Read();
        Duty = (int)((float)ADC_Result / (float)10.23);

        Delay_Timer(DELAYT_500ms);
    }
}
