// Name: Kanishka Sawant
// Exercise 06: Multiplication Table Race

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void){
    printf("Name: Kanishka Sawant\n");
    int n,m,ans; srand((unsigned)time(NULL));
    printf("Choose table: "); scanf("%d",&n);
    m=rand()%10+1; printf("%d x %d = ",n,m); scanf("%d",&ans);
    if(ans==n*m) puts("Correct!");
    else printf("Answer: %d\n",n*m);
    return 0;
}
