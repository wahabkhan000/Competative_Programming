#include <stdio.h>
 
int main(){
    int number = 0;
    scanf("%i",&number);
    int count = 0;
    while(number>0){
        int rem = number%2;
        if(rem == 1){
            ++count;
        }
        number/=2;
    }
    printf("%i",count);
}
