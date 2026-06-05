#include <iostream>
#include <cstdarg>
#include <Windows.h>

#define IS_EVEN(val) (((val) % 2 == 0) ? 1 : 0)
#define IS_POSITIVE(val) (((val) > 0) ? 1 : 0)

#define PRINT_MSG(msg) std::cout << msg << std::endl;
#define PRINT_DIAG(num, status) std::cout << "×èñëî " << (num) << " -> " << (status) << std::endl;

#define CHECK_MODE 1

void process_numbers(int first, ...) {
    va_list marker;
    va_start(marker, first);

    int current = first;
    while (current != -1) {
#if CHECK_MODE == 1
        if (IS_EVEN(current)) {
            PRINT_DIAG(current, "ÏÀÐÍÅ");
        }
        else {
            PRINT_DIAG(current, "ÍÅÏÀÐÍÅ");
        }
#elif CHECK_MODE == 2
        if (IS_POSITIVE(current)) {
            PRINT_DIAG(current, "ÄÎÄÀÒÍª");
        }
        else {
            PRINT_DIAG(current, "ÍÅ ª ÄÎÄÀÒÍ²Ì");
        }
#endif
        current = va_arg(marker, int);
    }

    va_end(marker);
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

#if CHECK_MODE == 1
    PRINT_MSG("[Ðåæèì óìîâíî¿ êîìï³ëÿö³¿: Ïåðåâ³ðêà íà ÏÀÐÍ²ÑÒÜ]");
#elif CHECK_MODE == 2
    PRINT_MSG("[Ðåæèì óìîâíî¿ êîìï³ëÿö³¿: Ïåðåâ³ðêà íà ÄÎÄÀÒÍ²ÑÒÜ]");
#endif

    process_numbers(5, 12, -4, 0, 7, -1);

    return 0;
}