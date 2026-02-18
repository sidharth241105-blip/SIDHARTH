/* calculator_switch.c - Simple switch-case calculator
 * Demonstrates a menu and uses a single switch for all operations.
 * Compile (Windows with GCC/MinGW):
 *   gcc calculator_switch.c -o calculator_switch.exe
 * Run:
 *   calculator_switch.exe
 */

#include <stdio.h>
#include <stdlib.h>

static void flush_stdin(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) { }
}

int main(void) {
    int option;

    while (1) {
        puts("\n=== Switch-Case Calculator ===");
        puts("1) Add (a + b)");
        puts("2) Subtract (a - b)");
        puts("3) Multiply (a * b)");
        puts("4) Divide (a / b)");
        puts("5) Modulus (a % b) [integers]");
        puts("6) Exit");
        printf("Select option: ");

        if (scanf("%d", &option) != 1) {
            printf("Invalid selection. Try again.\n");
            flush_stdin();
            continue;
        }

        if (option == 6) {
            puts("Goodbye!");
            break;
        }

        switch (option) {
            case 1: {
                double a, b;
                printf("Enter two numbers (a b): ");
                if (scanf("%lf %lf", &a, &b) != 2) { printf("Invalid input.\n"); flush_stdin(); break; }
                printf("Result: %.6g + %.6g = %.6g\n", a, b, a + b);
                break;
            }
            case 2: {
                double a, b;
                printf("Enter two numbers (a b): ");
                if (scanf("%lf %lf", &a, &b) != 2) { printf("Invalid input.\n"); flush_stdin(); break; }
                printf("Result: %.6g - %.6g = %.6g\n", a, b, a - b);
                break;
            }
            case 3: {
                double a, b;
                printf("Enter two numbers (a b): ");
                if (scanf("%lf %lf", &a, &b) != 2) { printf("Invalid input.\n"); flush_stdin(); break; }
                printf("Result: %.6g * %.6g = %.6g\n", a, b, a * b);
                break;
            }
            case 4: {
                double a, b;
                printf("Enter two numbers (a b): ");
                if (scanf("%lf %lf", &a, &b) != 2) { printf("Invalid input.\n"); flush_stdin(); break; }
                if (b == 0.0) { printf("Error: division by zero.\n"); break; }
                printf("Result: %.6g / %.6g = %.6g\n", a, b, a / b);
                break;
            }
            case 5: {
                long long a, b;
                printf("Enter two integers (a b): ");
                if (scanf("%lld %lld", &a, &b) != 2) { printf("Invalid input.\n"); flush_stdin(); break; }
                if (b == 0) { printf("Error: modulus by zero.\n"); break; }
                printf("Result: %lld %% %lld = %lld\n", a, b, a % b);
                break;
            }
            default:
                printf("Unknown option: choose 1-6.\n");
                break;
        }
    }

    return 0;
}
