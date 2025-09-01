#include<LPC21XX.H>
#include"header.h"
u8 m[]={15,60,30,15,15};
void uart0_init(u32 baud)
{
        u32 temp,pclk=0;

        pclk=m[VPBDIV]*1000000;

        /*if(VPBDIV!=3) */
                temp=pclk/(16*baud);
        PINSEL0|=0X5;
        U0LCR=0X83;
        U0DLL=temp&0XFF;
        U0DLM=(temp>>8)&0XFF;
        U0LCR=0X03;

}

void uart0_tx(u8 data)
{
        U0THR=data;
        while(thre==0);

}

u8 uart0_rx(void)
{
        while(rbr==0);
        return U0RBR;

}
void uart0_string(char *p)
{
   while(*p)
   {
       U0THR=*p;
       while(thre==0);
       p++;
   
   }

}
