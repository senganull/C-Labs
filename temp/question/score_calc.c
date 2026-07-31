#include <stdio.h>

int main() {
    int score[5] = {90, 85, 78, 92, 88};

    int sum = 0;
    int max = 0;

    for(int i=0; i<5; i++){
        sum += score[i];
        if(score[i] > max){
            max = score[i];
        }
    }
    printf("Sum: %d\n", sum);
    printf("Max: %d\n", max);
    return 0;
}