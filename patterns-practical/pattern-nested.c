#include<stdio.h>
int main (){

    // pattern-1

    // for (int i = 41; i <= 45; i++) {
    //     for (int j = 41; j<= i; j++) {
    //         printf("%d ", j );
    //     }
    //     printf("\n");
    // }

   
    // patterns- 3

    for (int i = 5; i >= 1; i--){

        for( int s =5; s>=1; s--){
            printf(" ");
        }
        for(int j = 5; j>= i; j--) {
            printf("%d ", j);
        }
        printf("\n");
    }

    // pattern- 7

    // for (int i = 1; i <= 5; i++) {
    //     for(int j = 1; j <= 5; j++) {
           
    //         if (
    //             (i <= 5 && j == 1) ||
    //             (i == 1 && j <= 5)||
    //             (i <=3 && j == 5)||
    //             (i == 3 && j <=5)

    //         ) {
    //             printf("* ");
    //         } else {
    //             printf("  ");
    //         }
    //     }
    //     printf("\n");
    // }
    return 0;
}