#include "gen.h"

#include <time.h>
#include <stdio.h>
#include <stdlib.h>

uint32_t gen_seed(void){
	uint32_t seed;
	do {
		seed = time(NULL);
	} while(seed == 0);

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


void gen_rand(uint8_t tab[], e_generator alg, size_t size, uint32_t* state){
    gen_generator_t gen;
	switch(alg) {
	    case GENERATOR_XORSHIFT:
            gen = gen_xorshift;
            break;
	    case GENERATOR_WICHMANN_HILL:
            gen = gen_wichmann_hill;
            break;
	    default:
            fprintf(stderr, "Reached unreachable: %s:%d\n", __FILE__, __LINE__);
            abort();
	}

	for(size_t i = 0; i < size; i++){
		tab[i] = gen(state);
	}
}




