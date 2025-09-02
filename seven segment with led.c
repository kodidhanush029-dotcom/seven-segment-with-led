#include<reg51.h>
#define SEG_PORT P2

sbit led1=P1^0;
sbit led2=P1^1;
sbit led3=P1^2;
sbit led4=P1^3;
sbit led5=P1^4;
sbit led6=P1^5;
sbit led7=P1^6;
sbit led8=P1^7;
sbit led9=P3^2;

void delay(unsigned char count)
{
    unsigned int i,j;
    for(i=0;i<count;i++){
        for(j=0;j<1500;j++);
    }
}

void display(unsigned char num){
    switch (num){
        led1=led2=led3=led4=led5=led6=led7=led8=led9=0;

        case 0: SEG_PORT=0XC0; led1=0; led2=0; led3=0; led4=0; led5=0; led6=0; led7=0; led8=0; led9=0; break;
        case 1: SEG_PORT=0XF9; led1=1; delay(5000); led1=0; break;
        case 2: SEG_PORT=0xA4; led1=led2=1; delay(5000); led1=led2=0; break;
        case 3: SEG_PORT=0xB0; led1=led2=led3=1; delay(5000); led1=led2=led3=0; break;
        case 4: SEG_PORT=0x99; led1=led2=led3=led4=1; delay(5000); led1=led2=led3=led4=0; break;
        case 5: SEG_PORT=0x92; led1=led2=led3=led4=led5=1; delay(5000); led1=led2=led3=led4=led5=0; break;
        case 6: SEG_PORT=0x82; led1=led2=led3=led4=led5=led6=1; delay(5000); led1=led2=led3=led4=led5=led6=0; break;
        case 7: SEG_PORT=0xF8; led1=led2=led3=led4=led5=led6=led7=1; delay(5000); led1=led2=led3=led4=led5=led6=led7=0; break;
        case 8: SEG_PORT=0x80; led1=led2=led3=led4=led5=led6=led7=led8=1; delay(5000); led1=led2=led3=led4=led5=led6=led7=led8=0; break;
        case 9: SEG_PORT=0x98; led1=led2=led3=led4=led5=led6=led7=led8=led9=1; delay(5000); led1=led2=led3=led4=led5=led6=led7=led8=led9=0; break;

        default: SEG_PORT=0xFF; break;
    }
}

void main(){
    unsigned char i;
    while(1){
        for(i=0;i<=9;i++){
            display(i);
            delay(5000);
        }
    }
}
