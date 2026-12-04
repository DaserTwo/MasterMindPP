#include <stdio.h>

#include "tui.h"
#include "gen.h"

int main(void){

	uint8_t size = 10;
    	uint8_t tab[10] = {0};
	
	gen_rand(tab, size);

	for(int i = 0; i < size; i++){
		printf("%u  ", tab[i]);
	}

	return 0;
}
