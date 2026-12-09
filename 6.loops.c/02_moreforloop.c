#include <stdio.h>

int main(){
    //int i = 1;
    // for(;;){ //no start, no condition, and no update, so it never ends by itself. An empty condition means “always true”.
    //     if(i<10){
    //         printf("%d", i);
    //         i++;
    //     }
    // }
    for(int i=1;i<10;){           
        printf("%d", i);
    }
    return 0;
}