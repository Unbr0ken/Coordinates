/* Breanna Weitenbeck
 * Program 1 9/25/2025
 * Ask user for input of coordinates then outputs different infomation regarding the points.
 */

#include <stdio.h>
#include <math.h>

#define PI 3.1415926
#define meterToFT 3.2808399

int main(void) {

    float x1, y1, x2, y2;

    /* Asks user for input */
    printf("Please enter the coordinates of Point 1 (meters)> ");
    scanf("%f %f", &x1, &y1);
    printf("Please enter the coordinates of Point 2 (meters)> ");
    scanf("%f %f", &x2, &y2);

    printf("Points are: (x1, y1)=(%4.2f,%4.2f), (x2, y2)=(%4.2f,%4.2f)\n", x1 , y1, x2, y2);

    /* Calculations of equations */
    double dX = (x2-x1);
    double dY = (y2-y1);
    double deg = (180 / PI);

    // Distance
    double distanceM = sqrt(pow(dX, 2) + pow(dY, 2));
    double distanceF = distanceM * meterToFT;

    // Bearing
    double bearingR = atan2(dX, dY);
    double bearingD = bearingR * deg;

    // Sweep
    double sweepR = atan2(x2,y2) - atan2(x1,y1);
    double sweepD = sweepR * deg;

    /* Builds tables */
    char table[] = "+-----------------------------------------------------------------------------+";

    // Table 1
    puts(table);
    printf("| Distance (meters)| Bearing Angle (radians)| Sweep Angle (radians)|\n");
    puts(table);
    printf("|             %5.0f|                  %6.3f|                  %6.3f|\n", distanceM, bearingR, sweepR);
    puts(table);

    // Table 2
    printf("\n");
    puts(table);
    printf("| Distance (meters)| Bearing Angle (degrees)| Sweep Angle (degrees)|\n");
    puts(table);
    printf("|            %10.5f|                   %8.3f|                 %6.2f|\n", distanceM, bearingD, sweepD);
    puts(table);

    // Table 3
    printf("\n");
    puts(table);
    printf("| Distance (feet)| Bearing Angle (degrees)| Sweep Angle (degrees)|\n");
    puts(table);
    printf("|           %9.2f|                   %4.0f|                 %5.1f|\n", distanceF, bearingD, sweepD);
    puts(table);

    return 0;
}