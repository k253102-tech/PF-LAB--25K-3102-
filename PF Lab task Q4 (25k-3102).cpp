#include <stdio.h>

int main() {
    int arr[3][3][3];
    int i, j, k;
    int layerTotal, overallTotal = 0;

    printf("Enter 27 elements for 3x3x3 array:\n");

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            for(k=0;k<3;k++){
                scanf("%d",&arr[i][j][k]);
            }
        }
    }

    // Display and Analysis
    for(i=0;i<3;i++){
        layerTotal = 0;

        printf("\nLayer %d:\n", i+1);

        for(j=0;j<3;j++){
            for(k=0;k<3;k++){
                printf("%d ", arr[i][j][k]);
                layerTotal += arr[i][j][k];
                overallTotal += arr[i][j][k];
            }
            printf("\n");
        }

        printf("Total of Layer %d = %d\n", i+1, layerTotal);
    }

    printf("\nOverall Total of 3D Array = %d\n", overallTotal);

    return 0;
}