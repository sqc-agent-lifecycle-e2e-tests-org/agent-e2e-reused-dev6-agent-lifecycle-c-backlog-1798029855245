#include <stdio.h>

void greet(int mood, const char *name) {
    int visits = 0;
    int isFirstVisit = (visits == 0);
    visits++;
    if (name != NULL && isFirstVisit) {
        printf("First visit for %s\n", name);
    }
    switch (mood) {
    case 0:
        printf("Howdy, %s!\n", name);
        printf("Welcome, %s!\n", name);
        break;
    case 1:
        printf("Welcome, %s!\n", name);
        break;
    default:
        break;
    }
}
