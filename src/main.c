#include <stdio.h>

#include "tui.h"

int main(void){
    uint8_t code[5];
    tui_welcome_rules(5);
    tui_ask(code,5);
    printf("%u,%u,%u,%u,%u\n",code[0],code[1],code[2],code[3],code[4]);
    tui_answer();
    tui_finish();
	return 0;
}
