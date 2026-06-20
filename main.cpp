#include <iostream>

int main() {
    printf("Simple calc\n");
    while (1) {
        printf("Enter the first number \n");
        int number1 = 0;
        int number2 = 0;
        scanf("%d", &number1);
        printf("Enter the second number \n");
        scanf("%d", &number2);
        printf("What operation would you like to conduct? Type '1' for sum, '2' for subtraction, '3' for multiplication, '4' for division, '0' if you want the program to stop:\n");
        int user_choice = 0;
        scanf("%d", &user_choice);
        if (user_choice == 1) {
            printf("%d + %d = %d\n", number1, number2, number1 + number2);
        }
        else if (user_choice == 2) {
            printf("%d - %d = %d\n", number1, number2, number1 - number2);
        }
        else if (user_choice == 3) {
            printf("%d * %d = %d\n", number1, number2, number1 * number2);
        }
        else if (user_choice == 4) {
            if (number2 != 0) {
                printf("%d / %d = %d\n", number1, number2, number1 / number2);
            }
            else {
                printf("You can't divide by 0!\n");
            }
        }
        else if (user_choice == 0) {
            break;
        }
    }

    return 0;
    }


