#ifndef ENUMS_H
#define ENUMS_H

typedef enum{
	WINNER_USER,
	WINNER_COMPUTER
} e_winner;

typedef enum {
    RESULT_OK,
    RESULT_BAD_PLACE,
    RESULT_APSENT
} e_result;

typedef enum {
    GENERATOR_XORSHIFT,
    GENERATOR_WICHMANN_HILL,
} e_generator;

#endif //ENUMS_H
