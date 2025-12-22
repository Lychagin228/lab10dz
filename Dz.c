#include <stdio.h>

#include <math.h>

#include<locale.h>

// Функция для вычисления площади треугольника
float area_triangle(float a, float b, float c) {
    float p = (a + b + c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

// Функция для вывода названия фигуры
int name() {
    printf("треугольник");

    return 0;
}

// Функция для рисования треугольника
int draw_triangle(int a, int b, int c) {
    printf("\n");
    // Упрощенное рисование треугольника (равнобедренного)
    int height = a;
    for (int i = 1; i <= height; i++) {
        for (int j = 0; j < height - i; j++) {
            printf(" ");
        }
        for (int j = 0; j < 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }
    printf("\n");

    return 0;
}

int main() {
    setlocale(LC_CTYPE, "RUS");
    int operation;
    float a, b, c;

    printf("Введите сторону A треугольника: ");
    scanf("%f", &a);
    printf("Введите сторону B треугольника: ");
    scanf("%f", &b);
    printf("Введите сторону C треугольника: ");
    scanf("%f", &c);

    do {
        printf("\nМеню операций для треугольника:\n");
        printf("1. Рассчитать площадь\n");
        printf("2. Вывести определение фигуры\n");
        printf("3. Нарисовать фигуру\n");
        printf("4. Выйти\n");
        printf("Ваш выбор: ");
        scanf("%d", &operation);

        switch (operation) {
        case 1:
            printf("Площадь треугольника: %.2f\n", area_triangle(a, b, c));
            break;
        case 2:
            printf("Определение: ");
            name(3);
            printf(" - геометрическая фигура, образованная тремя отрезками,\n");
            printf("которые соединяют три точки, не лежащие на одной прямой.\n");
            break;
        case 3:
            draw_triangle((int)a, (int)b, (int)c);
            break;
        case 4:
            printf("Выход из программы.\n");
            break;
        default:
            printf("Неверный выбор!\n");
        }
    } while (operation != 4);

    return 0;
}
