#include <stdio.h>
int main(){
    int mynumber,reversenumber;
    scanf("%d",&mynumber);
    reversenumber =(mynumber%10*1000)+((mynumber/10)%10*100)+((mynumber/100)%10*10)+((mynumber/1000)%10*1);
    printf("%d\n",reversenumber);
    return 0;
}