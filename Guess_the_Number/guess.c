#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    int guess, random;
    int no_of_guess = 0;
    srand(time(NULL));

    random = rand()%100 +1;
    printf("Welcome to the world of guessing a number!\n");
    do
    {
        printf("\nguess a number(1-100):");
        scanf("%d",&guess);
        no_of_guess++;
        if(guess>random){
            printf("\nguess smaller number.\n");
        }else if(guess<random){
            printf("\nguess a larger number.\n");
        }else{
            printf("\nCongrats! Finally you guess the number.\n You take %d attempts to guess number.\n",no_of_guess);
        }
    } while (guess!=random);
    
}