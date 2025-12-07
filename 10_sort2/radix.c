#include <stdio.h>
#include "lqueue.h"

void RadixSort(char* A[],int n,int k){
     char* B[10][n];
     int pocB[10];
     int x,y;
     int i,j;
     for(i=0;i<10;i++)pocB[i]=0;
     for(j=k-1;j>=0;j--){
          for(i=0;i<n;i++){
             x=A[i][j]-'0';
             B[x][pocB[x]++]=A[i];
             }
          for(y=0,x=0;x<10;x++){
              for(i=0;i<pocB[x];i++)
                  A[y++]=B[x][i];
              pocB[x]=0;
              }
     }
}

/*void RadixSortQueue(char* A[], int n, int k){
    int x, y, z;
    LQueue B[10];
    TElem temp;

    for(y = 0; y < 10; y++){
        B[y] = CreateQueue();
    }

    for (z = k - 1; z >= 0; z--){
        for(y = 0; y < n; y++){
            x = A[y][z] - '0';
            Enqueue(A[y], B[x]);
        }

        y = 0;

        for (x = 0; x < 10; x++){
            while(!IsEmptyQueue(B[x])){
                temp = FrontAndDequeue(B[x]);
                A[y++] = temp;
            }
        }

        for(y = 0; y < n; y++){
            printf("%s ", A[y]);
        }

        printf("\n");
    }

    for(y = 0; y < 10; y++){
        RemoveQueue(&B[y]);
    }
}*/

void RadixSortQueue(char *A[], int n, int k){
    LQueue B[10];

    for(int i = 0; i < 10; i++){
        B[i] = CreateQueue();
    }

    for(int j = k - 1; j >= 0; j--){
        for(int i = 0; i < n; i++){
            Enqueue(A[i], B[A[i][j] - '0']);
        }

        int idx = 0;

        for(int x = 0; x < 10; x++){
            while (!IsEmptyQueue(B[x])){
                A[idx++] = FrontAndDequeue(B[x]);
            }
        }

        for(int i = 0; i < n; i++){
            printf("%s ", A[i]);
        }

        printf("\n");
    }

    for(int i = 0; i < 10; i++){
        RemoveQueue(&B[i]);
    }
}
