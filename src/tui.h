#ifndef TUI_H
#define TUI_H
#include <stdint.h>
#include <stddef.h>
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
 *		0 - cyfry nie wystepuje w kodzie
 *		1 - cyfra wystepuje w kodzie ale nie na podanej pozycji
 *		2 - cyfra znajduje się na dobrej pozycji
 * sz - liczba elementów
 */
void tui_answer(uint8_t code[], uint8_t result[], size_t sz);

/*
 * tui_finish
 *
 * DUMMY.
 */
void tui_finish(void);

#endif //TUI_H
