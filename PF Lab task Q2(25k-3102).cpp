#include <stdio.h>

int main() {
    int a[5][5], b[5][5], mul[5][5], temp[5][5];
    int r, c, i, j, k;
    int isZero=1, isIdentity=1, isDiagonal=1, isScalar=1;
    int isUpper=1, isLower=1, isSymmetric=1, isSkew=1;
    int isIdempotent=1, isNilpotent=1, isEqual=1;
    int scalarValue = -1;
    int det=0;

    printf("Enter rows and columns (max 5x5): ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }

    // Square or Rectangular
    if(r==c)
        printf("Square Matrix\n");
    else
        printf("Rectangular Matrix\n");

    if(r==1) printf("Row Matrix\n");
    if(c==1) printf("Column Matrix\n");

    // Check Zero / Null Matrix
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(a[i][j]!=0)
                isZero=0;
        }
    }
    if(isZero){
        printf("Zero Matrix\n");
        printf("Null Matrix\n");
    }

    // Only possible if square
    if(r==c){

        for(i=0;i<r;i++){
            for(j=0;j<c;j++){

                if(i!=j && a[i][j]!=0)
                    isDiagonal=0;

                if(i==j && a[i][j]==0)
                    isIdentity=0;

                if(i!=j && a[i][j]!=0)
                    isIdentity=0;

                if(i>j && a[i][j]!=0)
                    isUpper=0;

                if(i<j && a[i][j]!=0)
                    isLower=0;

                if(a[i][j] != -a[j][i])
                    isSkew=0;

                if(a[i][j] != a[j][i])
                    isSymmetric=0;
            }
        }

        // Scalar matrix check
        if(isDiagonal){
            scalarValue = a[0][0];
            for(i=0;i<r;i++){
                if(a[i][i]!=scalarValue)
                    isScalar=0;
            }
        } else {
            isScalar=0;
        }

        if(isIdentity) printf("Identity Matrix\n");
        if(isDiagonal) printf("Diagonal Matrix\n");
        if(isScalar) printf("Scalar Matrix\n");
        if(isUpper) printf("Upper Triangular Matrix\n");
        if(isLower) printf("Lower Triangular Matrix\n");
        if(isSymmetric) printf("Symmetric Matrix\n");
        if(isSkew) printf("Skew-Symmetric Matrix\n");

        // Determinant only for 2x2 or 3x3
        if(r==2){
            det = a[0][0]*a[1][1] - a[0][1]*a[1][0];
        }
        else if(r==3){
            det = a[0][0]*(a[1][1]*a[2][2]-a[1][2]*a[2][1])
                - a[0][1]*(a[1][0]*a[2][2]-a[1][2]*a[2][0])
                + a[0][2]*(a[1][0]*a[2][1]-a[1][1]*a[2][0]);
        }

        if(r==2 || r==3){
            if(det==0)
                printf("Singular Matrix\n");
            else
                printf("Non-Singular Matrix\n");
        }

        // Multiply A × A
        for(i=0;i<r;i++){
            for(j=0;j<c;j++){
                mul[i][j]=0;
                for(k=0;k<c;k++){
                    mul[i][j]+=a[i][k]*a[k][j];
                }
            }
        }

        // Idempotent check (A² = A)
        for(i=0;i<r;i++){
            for(j=0;j<c;j++){
                if(mul[i][j]!=a[i][j])
                    isIdempotent=0;
            }
        }
        if(isIdempotent)
            printf("Idempotent Matrix\n");

        // Nilpotent check (A² = 0)
        for(i=0;i<r;i++){
            for(j=0;j<c;j++){
                if(mul[i][j]!=0)
                    isNilpotent=0;
            }
        }
        if(isNilpotent)
            printf("Nilpotent Matrix\n");
    }

    // Equal Matrix Check
    printf("Do you want to compare with another matrix? (1=Yes, 0=No): ");
    int choice;
    scanf("%d",&choice);

    if(choice==1){
        printf("Enter second matrix elements:\n");
        for(i=0;i<r;i++){
            for(j=0;j<c;j++){
                scanf("%d",&b[i][j]);
            }
        }

        for(i=0;i<r;i++){
            for(j=0;j<c;j++){
                if(a[i][j]!=b[i][j])
                    isEqual=0;
            }
        }

        if(isEqual)
            printf("Equal Matrix\n");
        else
            printf("Not Equal Matrix\n");
    }

    return 0;
}