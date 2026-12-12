// Name: Kanishka Sawant
// Exercise 24: Memory Sequence

#include <stdio.h>
#include <string.h>
int main(void){
    printf("Name: Kanishka Sawant\n");
    char ans[20]; const char seq[]="5831";
    printf("Memorise: %s\nEnter sequence: ",seq); scanf("%19s",ans);
    puts(strcmp(ans,seq)==0?"Excellent memory!":"Sequence mismatch");
    return 0;
}
