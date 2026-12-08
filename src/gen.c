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

uint8_t gen_xorshift(uint32_t* seed){	
		uint8_t temp = *seed;
		temp ^= (uint8_t)(temp << 3);
		temp ^= (uint8_t)(temp >> 5);
		temp ^= (uint8_t)(temp << 1);
		*seed = temp;
		return (uint8_t)(temp % 10);	
}

uint8_t gen_wichmann_hill(uint32_t* seed){
	// Not enough data to split by 12 bits, so we do 11.
	uint16_t s1 = *seed & 0x7FF;
	uint16_t s2 = (*seed >> 11) & 0x7FF;
	uint16_t s3 = (*seed >> 22) & 0x7FF;
	s1 = 171 * (s1 % 177) - 2 * s1 / 177;
	s2 = 172 * (s2 % 176) - 35 * s2 / 176;
	s3 = 170 * (s3 % 178) - 63 * s3 / 178;
	
	uint8_t ret = (uint8_t)(s1 / 30269.0 + s2 / 30307.0 + s3 / 30323.0);
	*seed = (s1 & 0x7FF) | ((s2 & 0x7FF) << 11) | ((s3 & 0x7FF) << 22);
	return ret;
}


void gen_rand(uint8_t tab[], uint8_t alg, size_t size, uint32_t* state){
	
	switch (alg){

	case 1:
	for(size_t i = 0; i < size; i++){
		tab[i] = gen_xorshift(state);
	}
        break;

	case 2:
	for(size_t i = 0; i < size; i++){
		tab[i] = gen_wichmann_hill(state);
	}
	break;

	default:
	return;
	}
	
}




