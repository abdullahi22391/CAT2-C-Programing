/*
name:Hassan Siyat Abdullahi 
regno:CT101/G/22391/23
description:program about files
*/

#include <stdio.h>
#include <stdlib.h>


void writeInputFile() {
    FILE *fp = fopen("input.txt", "w");
    if (fp == NULL) {
        printf("Error opening input.txt for writing.\n");
        exit(1);
    }

    int num;
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    fclose(fp);
    printf("Numbers successfully written to input.txt\n\n");
}

void processFile() {
    FILE *fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Error opening input.txt for reading.\n");
        exit(1);
    }

    int num, sum = 0, count = 0;

    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    fclose(fp);

    float avg = (count > 0) ? (float)sum / count : 0;

    FILE *out = fopen("output.txt", "w");
    if (out == NULL) {
        printf("Error opening output.txt for writing.\n");
        exit(1);
    }

    fprintf(out, "Sum: %d\nAverage: %.2f\n", sum, avg);

    fclose(out);

    printf("Sum and average written to output.txt\n\n");
}

void displayFiles() {
    char ch;

    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "r");

    if (in == NULL || out == NULL) {
        printf("Error opening files for reading.\n");
        exit(1);
    }

    printf("----- input.txt contents -----\n");
    while ((ch = fgetc(in)) != EOF) {
        putchar(ch);
    }
    printf("\n");

    printf("----- output.txt contents -----\n");
    while ((ch = fgetc(out)) != EOF) {
        putchar(ch);
    }
    printf("\n");

    fclose(in);
    fclose(out);
}

int main() {
    writeInputFile();     // Task 1
    processFile();        // Task 2
    displayFiles();       // Task 3

    return 0;
}