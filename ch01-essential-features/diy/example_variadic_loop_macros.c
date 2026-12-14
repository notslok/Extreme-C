#include <stdio.h>

// expands to -> printf("%s\n", "xyz");
#define LOOP_3(X, ...) \
    printf("%s\n", #X);

#define LOOP_2(X, ...)  \
    printf("%s\n", #X); \
    LOOP_3(__VA_ARGS__)

#define LOOP_1(X, ...)  \
    printf("%s\n", #X); \
    LOOP_2(__VA_ARGS__)

#define LOOP(...) \
    LOOP_1(__VA_ARGS__)

int main(int argx, char** argv) {

    LOOP(copy paste cut)    // entire arg is treated as one string
    LOOP(copy, paste, cut) 
    LOOP(copy, paste, cut, select)

    return 0;
}

