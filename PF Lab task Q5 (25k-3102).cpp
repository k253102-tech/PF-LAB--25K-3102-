#include <stdio.h>

int main() {
    int arr[3][3][3];
    int i, j, k;
    int layer1, layer2;
    int identical;

    printf("Enter 27 elements for 3x3x3 matrix set:\n");

    // Input
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            for(k=0;k<3;k++){
                scanf("%d",&arr[i][j][k]);
            }
        }
    }

    // Display Layers
    for(i=0;i<3;i++){
        printf("\nLayer %d:\n", i+1);
        for(j=0;j<3;j++){
            for(k=0;k<3;k++){
                printf("%d ", arr[i][j][k]);
            }
            printf("\n");
        }
    }

    // Compare Layers
    printf("\nLayer Comparison Results:\n");

    for(layer1=0; layer1<3; layer1++){
        for(layer2=layer1+1; layer2<3; layer2++){

            identical = 1;

            for(i=0;i<3;i++){
                for(j=0;j<3;j++){
                    if(arr[layer1][i][j] != arr[layer2][i][j]){
                        identical = 0;
                    }
                }
            }

            if(identical)
                printf("Layer %d and Layer %d are IDENTICAL.\n", layer1+1, layer2+1);
            else
                printf("Layer %d and Layer %d are DISTINCT.\n", layer1+1, layer2+1);
        }
    }

    return 0;
}