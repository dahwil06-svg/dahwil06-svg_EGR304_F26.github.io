 /*
 * MAIN Generated Driver File
 * 
 * @file main.c
 * 
 * @defgroup main MAIN
 * 
 * @brief This is the generated driver implementation file for the MAIN driver.
 *
 * @version MAIN Driver Version 1.0.2
 *
 * @version Package Version: 3.1.2
*/

/*
© [2026] Microchip Technology Inc. and its subsidiaries.

    Subject to your compliance with these terms, you may use Microchip 
    software and any derivatives exclusively with Microchip products. 
    You are responsible for complying with 3rd party license terms  
    applicable to your use of 3rd party software (including open source  
    software) that may accompany Microchip software. SOFTWARE IS ?AS IS.? 
    NO WARRANTIES, WHETHER EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS 
    SOFTWARE, INCLUDING ANY IMPLIED WARRANTIES OF NON-INFRINGEMENT,  
    MERCHANTABILITY, OR FITNESS FOR A PARTICULAR PURPOSE. IN NO EVENT 
    WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY 
    KIND WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF 
    MICROCHIP HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE 
    FORESEEABLE. TO THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP?S 
    TOTAL LIABILITY ON ALL CLAIMS RELATED TO THE SOFTWARE WILL NOT 
    EXCEED AMOUNT OF FEES, IF ANY, YOU PAID DIRECTLY TO MICROCHIP FOR 
    THIS SOFTWARE.
*/
#include "mcc_generated_files/system/system.h"

/*
    Main application
*/
  
#define BUFFER 3

int main(void)
{
    adc_result_t analog_in=0;
    uint8_t analog_out=0;
    uint16_t buffer[BUFFER];
    uint8_t jj=0;
    uint16_t sum=0;

    SYSTEM_Initialize();
    ADC_Initialize();
    while(1)
    {
        ADC_ChannelSelect(ADC_CHANNEL_ANA0);
        ADC_ConversionStart();
        while (!ADC_IsConversionDone());
        analog_in=ADC_ConversionResultGet();
        buffer[jj]=analog_in>>4;
        sum=0;
        for (int kk=0;kk<BUFFER;kk++){
            sum+=buffer[kk];
        }
        sum = sum/BUFFER;
        analog_out = sum;
        DAC1_SetOutput(analog_out);
        jj++;
        if (jj>BUFFER)jj=0;
    }    
    return 0;
}

//int main(void)
//{
//    SYSTEM_Initialize();
//    // If uint main(void)

//{
//    adc_result_t analog_in = 0;
//    uint8_t analog_out = 0;
//
//    SYSTEM_Initialize();
//    ADC_Initialize();
//
//    while(1)
//    {
//        ADC_ChannelSelect(ADC_CHANNEL_ANA0);
//
//        ADC_ConversionStart();
//
//        while (!ADC_IsConversionDone());
//
//        analog_in = ADC_ConversionResultGet();
//
//        analog_out = analog_in >> 4;
//
//        DAC1_SetOutput(analog_out);
//    }
//
//    return 0;
//}
//}
