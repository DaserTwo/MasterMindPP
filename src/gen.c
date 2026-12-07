#include "gen.h"

#include <stdlib.h>
#include <time.h>

void gen_rand(uint8_t tab[], size_t size){
	srand(time(NULL));
	
	for(size_t i = 0; i < size; i++){
		tab[i] = rand() % 10;
	}
}
