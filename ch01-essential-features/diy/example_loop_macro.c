#include <stdio.h>

#define PRINT(a) printf("%d\n", a);
#define LOOP(variable, start, end) for (int variable = start; variable <= end; variable++) {
#define ENDLOOP }

int main(int argc, char** argv){
    LOOP(counter, 0, 10) // in LOOP macro counter is being defined as int type
        PRINT(counter)
    ENDLOOP
    return 0;
}
