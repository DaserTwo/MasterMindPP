#ifndef TUI_H
#define TUI_H

#include <stdint.h>
#include <stddef.h>

#include "enums.h"

/*
 * tui_welcome_rules
 * 
 * Następująca funkcja wyświetla komunikat przywitania się z użytkownikiem oraz przedstawia mu
 * zasady gry
 */
void tui_welcome_rules(size_t sz);
/*
 * tui_ask
 *
 * Funkcja ma za zadanie zapytanie użytkownika o liczby
 *
 * Parameters:
 *  - code - parametr wyjsciowy z kodem pobranym od uzytkownika
 *  - sz - dlugosc oczekiwanego kodu
 *
 * Returns:
 * Zwraca przed code.
 *  Whatever
 */
void tui_ask(uint8_t code[], size_t sz);

/*
 * tui_answer
 *
 * Funkcja wyswietla wynik sprawdzenia kodu , który użytkownik podał
 *
 * Parameters:
 * 
 * code - tablica zawiera cyfry wpisane przez gracza
 * result - tablica okreslająca status poprawnosci dla kazdej cyfry:
 *		RESULT_APSENT - cyfry nie wystepuje w kodzie
 *		RESULT_BAD_PLACE - cyfra wystepuje w kodzie ale nie na podanej pozycji
 *		RESULT_OK - cyfra znajduje się na dobrej pozycji
 * sz - liczba elementów
 */
void tui_answer(uint8_t code[], uint8_t result[], size_t sz);

/*
 * tui_finish
 *
 * Funkcja informuje uzytkownika o zakonczeniu gry, oraz wyświetla informacje kto wygrał.
 * 
 * Parameters:
 * 
 * winner - okresla zwyciezce:
 *		WINNER_USER - wygral uzytkownik		
 *		WINNER_COMPUTER - wygral komputer	
 */
void tui_finish(e_winner winner);

#endif //TUI_H
