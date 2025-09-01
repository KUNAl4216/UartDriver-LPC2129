#include<LPC21XX.H>
#define thre ((U0LSR>>5)&1)
#define rbr (U0LSR & 1)
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char u8;
void uart0_init(u32 baud);
void uart0_tx(u8 data);
u8 uart0_rx(void);
void uart0_string(char *);
