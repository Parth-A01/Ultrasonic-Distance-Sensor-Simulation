#include <stdio.h>
int main() {
    int distance;
    printf("Enter distance in cm: ");
    scanf("%d", &distance);
    if(distance < 10) printf("Obstacle Very Close!\n");
    else if(distance < 30) printf("Obstacle Detected (Safe Zone)\n");
    else printf("No Obstacle\n");
    return 0;
}
