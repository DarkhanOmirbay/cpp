#include <stdio.h>

int main(){
    // char fullName[50]; // an array 

    // printf("Enter your full name: ");
    // fgets(fullName,sizeof(fullName),stdin); // reads a full line of input, includeing spaces
    // // fgets(size,length,stdin)
    // printf("You entered: %s",fullName);

    // char carName[50];
    // printf("Enter your car model name: ");
    // scanf("%s",carName); // only one word 

    // printf("Car name %s",carName);

    //scanset scanf("%[set],str")
    char someStr[50];
    printf("Enter some string: ");
    scanf("%[a-zA-Z]",someStr);
    printf("Some string entered: %s",someStr);
    return 0;
}