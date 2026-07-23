/* Пробуйте изменять код как хотите (но чтобы был рабочим), выкладывайте свои версии main.cpp! */
#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <ctime>

int addNumbers(int a, int b) {
    return a + b;
}

int maxOfTwo(int n1, int n2) {
    if (n1 > n2) {
        return n1;
    } else {
        return n2;
    }
}

// TODO (для практики): Попробуйте вынести этот класс в отдельный заголовочный файл Character.h,
// а его реализацию - в Character.cpp. Незабудьте подключить #include "Character.h" в main.cpp!
class Character {
    public:
        const char* name;
        int health;

        void introduce()
        {
            std::cout << "Character " << name << " has " << health << " HP.\n";
        }
};

int main()
{
    // Инициализируем генератор случайных чисел текущем временем
    srand(time(0));

    // 1. ВЗАИМОДЕЙСТВИЕ С ПОЛЬЗОВАТЕЛЕМ (Стиль С++)
    std::string userName;
    std::cout << "Enter your profile name: ";
    std::cin >> userName;
    std::cout << "Welcome back, " << userName << "!\n\n";

    // 2. ИСПОЛЬЗОВАНИЕ СЛУЧАЙНЫХ ЧИСЕЛ (Стиль С)
    // Генерируем два случайных числа от 1 до 100
    int num1 = rand() % 100 + 1;
    int num2 = rand() % 100 + 1;

    int max_val = maxOfTwo(num1, num2);
    printf("Random numbers generated: %d and %d. Max is: %d\n\n", num1, num2, max_val);

    // 3. ДИНАМИЧЕСКОЕ СОЗДАНИЕ ПЕРСОНАЖА
    Character userHero;
    userHero.name = userName.c_str();
    userHero.health = rand() % 50 + 50; // Случайное здоровье от 50 до 100
    userHero.introduce();

    return 0;
}

