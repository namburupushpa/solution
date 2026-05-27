#include <stdio.h>

int main() {
    int n, i;
    float mass, volume, concentration;

    // Input number of samples
    printf("Enter the number of samples: ");
    scanf("%d", &n);

    // Loop for multiple samples
    for(i = 1; i <= n; i++) {

        printf("\nSample %d\n", i);

        // Input mass and volume
        printf("Enter mass (m): ");
        scanf("%f", &mass);

        printf("Enter volume (V): ");
        scanf("%f", &volume);

        // Check for zero volume
        if(volume != 0) {
            concentration = mass / volume;

            printf("Concentration (C) = %.2f\n", concentration);
        } else {
            printf("Volume cannot be zero.\n");
        }
    }

    return 0;
}
out put:
Enter the number of samples: 2

Sample 1
Enter mass (m): 10
Enter volume (V): 2
Concentration (C) = 5.00

Sample 2
Enter mass (m): 15
Enter volume (V): 3
Concentration (C) = 5.00
