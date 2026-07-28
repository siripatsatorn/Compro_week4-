#include <stdio.h> 

int main() {  
    
    char name_first, favorite_drink, size; 
    int age;      
    float height , price;

    printf("Enter the first character of your name: ");


    scanf("%c", &name_first);

    printf("Enter your age and height: ");
    scanf("%d %f", &age, &height);

   
    printf("Enter the first character of your favorite drink: ");
    scanf(" %c", &favorite_drink); 

    printf("How much  and What size: ");
    scanf("%f %c", &price, &size);

   
    printf("Hi %c. You are %d years old. Your height is %.1f cm tall.\n", name_first, age, height);
    printf("Favorite drink: %c. %.2f baht, and has Size: %c\n", favorite_drink, price, size);

    return 0;
}