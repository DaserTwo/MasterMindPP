#include "gen.h"

#include <stdlib.h>
#include <time.h>


uint8_t gen_seed(void){
	
	uint8_t seed;
	while(seed == 0){
		seed = (uint8_t)(time(NULL) & 0xFFu);
	}

	return seed;
}

uint8_t alg_1(uint32_t* seed){	
		uint8_t temp = *seed;
		temp ^= (uint8_t)(temp << 3);
		temp ^= (uint8_t)(temp >> 5);
		temp ^= (uint8_t)(temp << 1);
		*seed = temp;
		return (uint8_t)(temp % 10);	
}

void gen_rand(uint8_t tab[], size_t size, uint32_t* state){
	
	for(size_t i = 0; i < size; i++){
		tab[i] = alg_1(state);
	
	}
}




