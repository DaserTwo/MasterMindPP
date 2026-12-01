#include <stdio.h>

#include "tui.h"

int main(void){
    tui_welcome_rules();
    tui_ask();
    tui_answer();
    tui_finish();
	return 0;
}
