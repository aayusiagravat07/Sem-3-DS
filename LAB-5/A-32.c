#include"stdio.h"
void main(){

    int m,n;
    printf("enter the size of raw :");
    scanf("%d",&m);
    printf("enter the size of column:");
    scanf("%d",&n);
    int a[m][n];
     int b[n][m],c[m][m];
    for(int i =0 ; i<m; i++){
        for(int j=0; j<n; j++){
            printf("enter the first matrix:");
            scanf("%d",&a[i][j]);
        }
    }
    for(int i =0 ; i<m;i++){
        for(int j=0;j<n;j++){
            printf("%d ",a[i][j]);
        
        }
        printf("\n");
    }

    for(int i =0 ; i<n;i++){
        for(int j=0;j<m;j++){
            printf("enter the second matrix:");
            scanf("%d",&b[i][j]);
        }
    }
    for(int i =0 ; i<n;i++){
        for(int j=0;j<m;j++){
            printf("%d ",b[i][j]);
        
        }
        printf("\n");
    }
    printf("\n");

    for(int i =0 ; i<m;i++){
        for(int j=0;j<m;j++){
             c[i][j]=0;
                for( int k=0;k<n;k++){
                    c[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
    for(int i =0 ; i<m;i++){
        for(int j=0;j<m;j++){ 
            printf("final array:%d ",c[i][j]);
        }
        printf("\n");
    }
}
