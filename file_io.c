#include <stdio.h>

int main() {
    FILE *file;

    file = fopen("data.txt","w");

    fprintf(file,"Hello, this is file handling in C.");

    fclose(file);

    printf("Data written successfully");

    return 0;
}