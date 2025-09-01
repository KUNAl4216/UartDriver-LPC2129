#include<LPC21XX.H>
#include"header.h"
int main()
{
//      u32 i;
        u8 temp;
        uart0_init(9600);
        while(1)
        {

                   temp=uart0_rx();
                   uart0_tx(temp);

                //      uart0_tx('A');

        }



}

