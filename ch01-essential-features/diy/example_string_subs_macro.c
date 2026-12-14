#include <stdio.h>
#include <string.h>

#define CMD(NAME) \
    char NAME ## _cmd[256] = ""; \
    strcpy(NAME ## _cmd, #NAME);

int main(int arc, char** argv) {

    CMD(copy);  //  copies "copy"   ---> copy_cmd array
    CMD(paste); //  copies "paste"  ---> paste_cmd array
    CMD(cut);   //  copies "cut"    ---> cut_cmd array
    
    char cmd[256];
    scanf("%s", cmd);

    if(strcmp(cmd, copy_cmd) == 0){
        printf("equal to copy_cmd string\n");
    }
    if(strcmp(cmd, paste_cmd) == 0){
        printf("equal to paste_cmd string\n");
    }
    if(strcmp(cmd, cut_cmd) == 0){
        printf("equal to cut_cmd string\n");
    }
    return 0;
}
