/*
Name:Edwin Mbugua
Reg No:CT100/G/26173/25
*/
#include <stdio.h>

int main() {
	int i;
	int j;
    int scores[2][4] = {
        {65, 92, 35, 70},
        {84, 72, 59, 67}
    };

    // Print array elements
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 4; j++) {
            printf("%d ", scores[i][j]);
        }
        printf("\n");
    }

    return 0;
}