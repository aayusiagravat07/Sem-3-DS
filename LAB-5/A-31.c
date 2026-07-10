#include"stdio.h"
void main(){
    int a[2][2];
    int b[2][2];
    int c[2][2];
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            printf("enter the 2D array element of a:");
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            printf("enter the 2D array element of b:");
            scanf("%d",&b[i][j]);
        }
    }

    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            c[i][j]=a[i][j]+b[i][j];
        }
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }
}