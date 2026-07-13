#include<stdio.h>
//1- string input
//2- write a function named slice, which take a string and returns a sliced string from index n to m.
//3- write a function to count the occurance of vowels in a string

void  printstring(char arr[]);
void slice(char str[], int n, int m);
int countvowels(char str[]);


int main () {

char name[50];
scanf("%s", name);
printf("your name is %s", name);
printf("\n");
char str[] = "helloworld";
slice(str, 3, 6);
printf("vowels are : %d", countvowels(str));

return 0;
}

void printstring(char arr[]) {
    for(int i = 0; arr[i] != '\0'; i++) {
        printf("%c", arr[i]);
    }
    printf("\n");
}
void slice(char str[], int n, int m) {
    char newstr[100];
    int j = 0;
    for(int i = n; i<=m; i++, j++) {
        newstr[j] = str[i];
    }
    newstr[j] = '\0';
    puts(newstr);
}
int countvowels(char str[]) {
    int count = 0;

    for(int i = 0; str[i] != '\0';  i++) {
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u') 
        count ++;
    }
    return count;
}
