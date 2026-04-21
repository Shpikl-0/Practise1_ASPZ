#include <stdio.h>

int main() {
    int input;
	printf("Введіть кількість секунд: ");
    scanf("%d", &input);

    int sign = 1;
    if (input < 0) {
        sign = -1;
        input = -input; 
    }

    int hours = input / 3600;
    int min = (input % 3600) / 60;
    int sec = input % 60;

    if (sign == -1) {
        printf("-%d секунд - було %d годин %d хвилин і %d секунд назад\n",
               input, hours, min, sec);
    } else {
        printf("%d секунд - еквівалентне %d годинам %d хвилинам і %d секундам\n",
               input, hours, min, sec);
    }

    return 0;
}