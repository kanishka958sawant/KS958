// Name: Kanishka Sawant
// Exercise 13: Reaction Key Test

#include <stdio.h>
int main(void){
    printf("Name: Kanishka Sawant\n");
    char key; puts("REACTION TEST: Type G and press Enter.");
    scanf(" %c",&key);
    puts((key=='G'||key=='g')?"Good response!":"Wrong key. Try again.");
    return 0;
}
