#include <stdio.h>
#include <stdlib.h>
#include "bmi.h"

int main(int argc, char *argv[]) {
    CLIENT *clnt;
    bmi_input input;
    char *result;

    if (argc != 2) {
        printf("Usage: %s <server_ip>\n", argv[0]);
        exit(1);
    }

    clnt = clnt_create(argv[1], BMI_PROG, BMI_VERS, "tcp");
    if (clnt == NULL) {
        clnt_pcreateerror(argv[1]);
        exit(1);
    }

    printf("Enter weight (kg): ");
    scanf("%f", &input.weight);

    printf("Enter height (m): ");
    scanf("%f", &input.height);

    // Call remote function, pass pointer to struct
    result = calculate_bmi_1(&input, clnt);

    if (result == NULL) {
        clnt_perror(clnt, "call failed");
        exit(1);
    }

    // Calculate BMI locally just for display
    printf("BMI: %.2f, Category: %c\n",
           input.weight / (input.height * input.height),
           *result);

    clnt_destroy(clnt);  // Close connection
    return 0;
}
