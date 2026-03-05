#include <stdio.h>

int main(void) {
    float rawNums[12] = {
        23458.01,
        40112.00,
        56011.85,
        37820.88, 
        37904.67, 
        60200.22, 
        72400.31, 
        56210.89, 
        67230.84, 
        68233.12, 
        80950.34, 
        95225.22
    };
    char *months[] = {
        "January",
        "February",
        "March",
        "April",
        "May",
        "June",
        "July",
        "August",
        "September",
        "October",
        "November",
        "December"
    };



    printf("Monthly Sales Report for 2024\n");
    printf("\nMonth\t\tSales\n");
    // Printing all values with corresponding month
    for (int i = 0; i < 12; i++) {
        printf("%-9s\t%.2f\n", months[i], rawNums[i]);
    }

    //Finding max and min vals
    float min = rawNums[0], max = rawNums[0], sum = 0;
    int minIdx = 0, maxIdx = 0;

    for (int i = 0; i < 12; i++) {
        if (rawNums[i] < min) {
            min = rawNums[i];
            minIdx = i;
        }
        if (rawNums[i] > max) {
            max = rawNums[i];
            maxIdx = i;
        }
        sum += rawNums[i];
    }
    float average = sum / 12;

    printf("\nSales summary report:\n\n");
    printf("Minimum sales: %.2f (%s)\n", min, months[minIdx]);
    printf("Maximum sales: %.2f (%s)\n", max, months[maxIdx]);
    printf("Average sales: %.2f\n", average);

    //Moving avgs
    printf("\nSix-Month moving average report:\n\n");
    for (int i = 0; i <= 6; i++) {
        float movingSum = 0;
        for (int j = i; j < i + 6; j++) {
            movingSum += rawNums[j];
        }
        //create the first part of the string
        char firstPart[20];
        sprintf(firstPart, "%s-%s", months[i], months[i+5]);
        //now we can align easier
        printf("%-17s $%.2f\n", firstPart, movingSum / 6);
    }

    //Printing by highest to lowest sales
    printf("\nSales report (highest to lowest):\n\n");
    printf("%-13sSales\n", "Month" );

    float nextMax = 0;
    int currentMaxIndex = -1;
    float tmp = 0;
    for (int i = 0; i < 12; i++) {
        if (rawNums[i] > nextMax) {
            nextMax = rawNums[i];
            currentMaxIndex = i;
        }
    }
    printf("%-12s $%.2f\n", months[currentMaxIndex], rawNums[currentMaxIndex]);

    float prevMax = nextMax;
    for (int i = 0; i < 11; i++) {
        nextMax = 0;
        for (int j = 0; j < 12; j++) {
            if (rawNums[j] >= prevMax) {
                continue;
            }
            if (rawNums[j] > nextMax) {
                nextMax = rawNums[j];
                currentMaxIndex = j;
            }
        }
        prevMax = nextMax;
        printf("%-12s $%.2f\n", months[currentMaxIndex], rawNums[currentMaxIndex]);

        
    }

    return 0;

}