#include <stdio.h>

void radixSort(char* str[], int n);
void printArray(char* str[], int n);
void countSort(char* str[], int n, int index);


void countSort(char* str[], int n, int index) {
    int output[n];
    int count[123] = {0};

    for(int i=0;i<n;i++) {
        char* oneRadix = str[i];
        count[oneRadix[index]]++;
    }


    for(int i=1;i<123;i++) {
        count[i] += count[i-1];
    }

    for(int i=0;i<n;i++) {
        char* oneRadix = str[i];
        output[--count[oneRadix[index]]] = str[i];
    }

    for(int i=0;i<n;i++) {
        str[i] = output[i];
    }
    
}

void radixSort(char* str[], int n) {
 for(int i=2;i>=0;i--) {
    countSort(str,n,i);
 }   
}

void printArray(char* str[], int n) {
    for(int i=0;i<n;i++) {
        printf("%s ",str[i]);
    }
}

int main() {

    char* str[] = {"CAT","BAT","ATE","EAT"};
    int n = sizeof(str)/sizeof(str[0]);

    printf("Original Array\n");
    printArray(str,n);

    radixSort(str,n);

    printf("\nSorted Array\n");
    printArray(str,n);

}