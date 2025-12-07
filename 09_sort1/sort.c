#include <stdio.h>
#include "sort.h"

void PrintArray(int a[],int n, int prechod){
	int j;

	for( j=1; j<=n; j++){
        printf("%2d ",a[j]);
	}

	printf("\n");
}

void bubbleSort(int a[], int n, int dir){
    int i, j, temp;

    for(i = 1; i <= n; i++){
        for(j = n; j >= i + 1; j--){
            if((dir == ASC && a[j - 1] > a[j]) || (dir == DSC && a[j - 1] < a[j])){
                temp = a[j - 1];
                a[j - 1] = a[j];
                a[j] = temp;
            }
        }

        PrintArray(a, n, i);
    }
}

void insertSort(int *a, int n, int dir){
    int i, j, value;

    for(i = 1; i <= n; i++){
        value = a[i];
        j = i - 1;

        while(j >= 1 && ((dir == ASC && a[j] > value) || (dir == DSC && a[j] < value))){
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = value;

        PrintArray(a, n, i - 1);
    }
}

void selectionSort(int a[], int n, int dir){
    int i, j, minidx, temp;

    for(i = 0; i <= n - 1; i++){
        minidx = i;

        for(j = i + 1; j <= n; j++){
            if((dir == ASC && a[j] < a[minidx]) || (dir == DSC && a[j] > a[minidx])){
                minidx = j;
            }
        }

        temp = a[i];
        a[i] = a[minidx];
        a[minidx] = temp;

        PrintArray(a, n, i);
    }
}
