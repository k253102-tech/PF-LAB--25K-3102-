#include <stdio.h>

int main() {
    int a[3][3], transpose[3][3], cofactor[3][3], adjoint[3][3];
    float inverse[3][3];
    int i, j;
    int det;

    // Input Matrix
    printf("Enter elements of 3x3 matrix:\n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            scanf("%d", &a[i][j]);
        }
    }

    // Display Original Matrix
    printf("\nOriginal Matrix:\n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    // Transpose
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            transpose[j][i] = a[i][j];
        }
    }

    printf("\nTranspose Matrix:\n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("%d ", transpose[i][j]);
        }
        printf("\n");
    }

    // Determinant
    det = a[0][0]*(a[1][1]*a[2][2] - a[1][2]*a[2][1])
        - a[0][1]*(a[1][0]*a[2][2] - a[1][2]*a[2][0])
        + a[0][2]*(a[1][0]*a[2][1] - a[1][1]*a[2][0]);

    printf("\nDeterminant: %d\n", det);

    // Cofactor Matrix
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            int sub[2][2], r=0, c=0;

            for(int row=0; row<3; row++){
                for(int col=0; col<3; col++){
                    if(row!=i && col!=j){
                        sub[r][c] = a[row][col];
                        c++;
                        if(c==2){
                            c=0;
                            r++;
                        }
                    }
                }
            }

            cofactor[i][j] = ((sub[0][0]*sub[1][1] - sub[0][1]*sub[1][0]));
            if((i+j)%2!=0)
                cofactor[i][j] = -cofactor[i][j];
        }
    }

    printf("\nCofactor Matrix:\n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("%d ", cofactor[i][j]);
        }
        printf("\n");
    }

    // Adjoint (Transpose of Cofactor)
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            adjoint[j][i] = cofactor[i][j];
        }
    }

    printf("\nAdjoint Matrix:\n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("%d ", adjoint[i][j]);
        }
        printf("\n");
    }

    // Inverse
    if(det == 0){
        printf("\nInverse does not exist (Determinant is 0).\n");
    }
    else{
        printf("\nInverse Matrix:\n");
        for(i=0; i<3; i++){
            for(j=0; j<3; j++){
                inverse[i][j] = adjoint[i][j] / (float)det;
                printf("%.2f ", inverse[i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}