#include<stdio.h>
int main() {
FILE*fptr;
fptr = fopen("string.c", "r");

if(fptr == NULL) {
    printf("file doesn't exist\n");
}
 else fclose(fptr);



    return 0;
}