// Name: Kanishka Sawant
// Exercise 25: Three-Player Scoreboard

#include <stdio.h>
int main(void){
    printf("Name: Kanishka Sawant\n");
    int s[3],i,best=0;
    for(i=0;i<3;i++){printf("Player %d score: ",i+1);scanf("%d",&s[i]);if(s[i]>s[best])best=i;}
    printf("Winner: Player %d with %d points\n",best+1,s[best]);
    return 0;
}
