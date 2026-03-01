#include <stdio.h>

int main() {

    int n;
    scanf("%d",&n);

    int chiacho2 = n % 2;
    int chiacho3 = n % 3;
    int chiacho5 = n % 5;
    
    printf("n %% 2 = %d\n",chiacho2);
    printf("n %% 3 = %d\n",chiacho3);
    printf("n %% 5 = %d\n",chiacho5);

    return 0;

}