#include <stdio.h>

int main() {
    int x,y,z;

    for ( x = 0;x<=200;x++) {
        for (y = 0; y <=100;y++){
            for(z = 0;z <=40;z++){
                if (1000*x + 2000*y +5000*z == 200000) {
                    printf("x=%d y=%d z=%d\n",x,y,z);
                }
            }
        }
    }
}