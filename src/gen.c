#include "gen.h"

#include <stdlib.h>
#include <time.h>

void gen_rand(uint8_t tab[], size_t size){

	static uint8_t state;
	while(state == 0){
		state = (uint8_t)(time(NULL) & 0xFFu);
	}

	for(size_t i = 0; i < size; i++){
		uint8_t temp = state;
		temp ^= (uint8_t)(temp << 3);
		temp ^= (uint8_t)(temp >> 5);
		temp ^= (uint8_t)(temp << 1);
		state = temp;
		tab[i] = (uint8_t)(temp % 10);	
	
	}
}
