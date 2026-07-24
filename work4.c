#include <stdio.h> //
  
int main  (){  
char name_first; 
int age;
float height;

printf("Enter the first character of your name: ");
scanf("%c", &name_first);

printf("Enter your age :");
scanf("%d %f" , &age, &height);

printf("Hi %c. You are %d year old.Your height %f\n", name_first, age,height);

  return 0 ;
  
}
