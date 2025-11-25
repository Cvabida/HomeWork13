#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>

int countLettersBetweenFirstAndLast(const char* str) {
    int len = strlen(str);
    if (len == 0) return 0;

    // Находим начало первого слова
    int firstStart = 0;
    while (firstStart < len && isspace(str[firstStart])) {
        firstStart++;
    }

    // Находим конец первого слова
    int firstEnd = firstStart;
    while (firstEnd < len && !isspace(str[firstEnd])) {
        firstEnd++;
    }

    // Находим начало последнего слова
    int lastEnd = len - 1;
    while (lastEnd >= 0 && isspace(str[lastEnd])) {
        lastEnd--;
    }

    // Находим конец последнего слова (начало с конца)
    int lastStart = lastEnd;
    while (lastStart >= 0 && !isspace(str[lastStart])) {
        lastStart--;
    }
    lastStart++; // Корректируем позицию

    // Если есть только одно слово или строка пустая
    if (firstStart >= lastStart || firstEnd >= lastStart) {
        return 0;
    }

    // Подсчет букв между первым и последним словом
    int count = 0;
    for (int i = firstEnd; i < lastStart; i++) {
        if (!isspace(str[i])) {
            count++;
        }
    }

    return count;
}

int main() {
    setlocale(LC_CTYPE, "RUS");
    char input[1000];

    printf("Введите строку: ");
    fgets(input, sizeof(input), stdin);

    // Убираем символ новой строки, если есть
    size_t len = strlen(input);
    if (len > 0 && input[len - 1] == '\n') {
        input[len - 1] = '\0';
    }

    int result = countLettersBetweenFirstAndLast(input);

    printf("Количество букв между первым и последним словом: %d\n", result);

    return 0;
}