#include <stdio.h>
void inputAndShow() {

    char name[20] = "Ton";

    int math = 12, physics = 16, chemistry = 8;

    printf("Enter Math: %d\n", math);

    printf("Enter Physics: %d\n", physics);

    printf("Enter Chemistry: %d\n", chemistry);


    printf("Name: %s\n", name);

    printf("Scores: Math = %d, Physics = %d, Chemistry = %d\n",

           math, physics, chemistry);

}

int main() {

    inputAndShow();

    return 0;

}
