#include <stdio.h>

int main(){
    int age, viplevel;
    float amount, discount=0;
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter VIP level (1-5): ");
    scanf("%d", &viplevel);
    printf("Enter purchase amount: ");
    scanf("%f", &amount);

    if (age > 60 || viplevel >= 3 && viplevel < 5){ 
        discount = 20;
    }else if (age >= 30 && age <= 40 && amount > 2000 && amount < 50000){
        discount = 15;
    }else if (age >= 18 && age <= 25 && amount > 1000 && amount < 50000){
        discount = 10;
    }else if (viplevel == 5 || amount > 50000){
        discount = 25;
    }
    printf("----- Customer Info -----\n");
    printf("Age: %d | VIP level: %d | Amount: %.2f THB\n", age, viplevel, amount);
    if (discount > 0){
        printf("Discount received: %.0f%%\n", discount);
    }else{
        printf("No discount applied\n");
    }
    printf("Thank you for shopping with us!\n");
    return 0;
}