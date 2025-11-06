/*
Name:JEFF MURITHI.
Reg.No:CT101/G/26553/25.
Date:6th November,2025.
*/

#include <stdio.h>
#include <stdlib.h>

void writeInputFile() {
    FILE *f = fopen("input.txt", "w");
    if (f == NULL) {
        printf("Error opening input.txt for writing.\n");
        return;
    }

    int num;
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(f, "%d\n", num);
    }

    fclose(f);
}

void processInputFile() {
    FILE *fin = fopen("input.txt", "r");
    FILE *fout = fopen("output.txt", "w");
    if (fin == NULL || fout == NULL) {
        printf("Error opening file.\n");
        return;
    }

    int num, sum = 0, count = 0;
    while (fscanf(fin, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    float avg = (count > 0) ? (float)sum / count : 0;
    fprintf(fout, "Sum = %d\nAverage = %.2f\n", sum, avg);

    fclose(fin);
    fclose(fout);
}

void displayFiles() {
    char ch;
    FILE *fin = fopen("input.txt", "r");
    FILE *fout = fopen("output.txt", "r");

    if (fin == NULL || fout == NULL) {
        printf("Error opening file for reading.\n");
        return;
    }

    printf("\nContents of input.txt:\n");
    while ((ch = fgetc(fin)) != EOF)
        putchar(ch);

    printf("\nContents of output.txt:\n");
    while ((ch = fgetc(fout)) != EOF)
        putchar(ch);

    fclose(fin);
    fclose(fout);
}

int main() {
    writeInputFile();
    processInputFile();
    displayFiles();
    return 0;
}
