#include <stdio.h>

int main(){

    for(int i = 0; i<=100; i++){

        if(i%5 == 0){

        }else{
            printf("%d\n", i);
            if(i == 73){
                break;
            }
            
        }
        
    }

    return 0;

}