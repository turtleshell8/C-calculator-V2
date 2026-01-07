#include <stdio.h>
#include <math.h>

int main() {
    restart:
    int operation_choice = 0;
    printf("hello world welcome to my calculator \n");
    printf("DO NOT enter the name of the operation to select it \n");
    printf("1. add \n");
    printf("2. sub \n");
    printf("3. mul \n");
    printf("4. div \n");
    printf("5. power \n");
    printf("6. square root \n");
    printf("enter your equation: ");
    scanf("%d", &operation_choice); 

    if(operation_choice == 1) {
        double add_a = 0;
        double add_b = 0;
        printf("a + b = x \n");
        printf("enter the first number: ");
        scanf("%lf", &add_a);
        printf("enter the second number: ");
        scanf("%lf", &add_b); 
        double add_answer = add_a + add_b;
        printf("the answer you're looking for is %lf\n", add_answer); 
    }

    if(operation_choice == 2) {
        double sub_a = 0;
        double sub_b = 0;
        printf("a - b = x \n");
        printf("enter the first number: ");
        scanf("%lf", &sub_a);
        printf("enter the second number: ");
        scanf("%lf", &sub_b); 
        double sub_answer = sub_a - sub_b;
        printf("the answer you're looking for is %lf \n", sub_answer); 
    }

    if(operation_choice == 3) {
    double mul_a = 0;
    double mul_b = 0;
    printf("a * b = x \n");
    printf("enter the first number: ");
    scanf("%lf", &mul_a);
    printf("enter the second number: ");
    scanf("%lf", &mul_b); 
    double mul_answer = mul_a * mul_b;
    printf("the answer you're looking for is %lf \n", mul_answer); 

    }

    if(operation_choice == 4) {
        double div_a = 0;
        double div_b = 0;
        printf("a / b = x \n");
        printf("enter the first number: ");
        scanf("%lf", &div_a);
        printf("enter the second number: ");
        scanf("%lf", &div_b); 
        double div_answer = div_a / div_b;
        printf("the answer you're looking for is %lf\n", div_answer); 
    }

    if(operation_choice == 5) {
        double pow_a = 0;
        double pow_b = 0;
        printf("a^b = x \n");
        printf("enter the first number: ");
        scanf("%lf", &pow_a);
        printf("enter the second number: ");
        scanf("%lf", &pow_b); 
        double pow_answer = pow(pow_a, pow_b);
        printf("the answer you're looking for is %lf\n", pow_answer); 
    }

    if(operation_choice == 6) {
        double sqr_a = 0;
        double sqr_b = 0;
        printf("a√ = x \n");
        printf("enter the first number: ");
        scanf("%lf", &sqr_a);
        double sqr_answer = sqrt(sqr_a);
        printf("the answer you're looking for is %lf\n", sqr_answer); 
    }
    goto restart;
    return 0;
}
