//Ввести символ CH
//Вывести на экран 20 символов с кодами от CH до CH + 19
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <Windows.h>
//изменения 1
//изменения 2
int main() {
    SetConsoleCP(1251);        
    SetConsoleOutputCP(1251);  

    printf("Введите символ =");
    int ch = getchar();        // читаем один символ, getchar() возвращает его код (int)

    // Печатаем 20 символов: от ch до ch+19 включительно
    for (int c = ch; c <= ch + 19; c++) {
        printf("%c' (%d)\n", c, c);  // %c  сам символ, %d его числовой код
    }

    getchar(); getchar();          // съедаем оставшийся \n и ждём Enter
    return 0;
}

