#include <stdio.h>
int main(){
    int firstangle,secondangle,thirdangle;
    scanf("%d %d",&firstangle,&secondangle);
    thirdangle = 180-(firstangle+secondangle);
    printf("%d",thirdangle);
    return 0;
}