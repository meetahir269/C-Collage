#include <stdio.h>

int main(){
    /*Programm to convet hours to minites*/

    int h,m;
    printf("Enter hours: ");
    scanf("%d", &h);

    m = h*60;
    printf("%d hours = %d\n minites", h,m);
}
