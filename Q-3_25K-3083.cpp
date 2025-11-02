#include <stdio.h>
// Function declarations
void updateSector(int grid[10][10], int rows, int cols);
void querySector(int grid[10][10], int rows, int cols);
void runDiagnostic(int grid[10][10], int rows, int cols);
void displayMenu();

int main()
{
    int grid[10][10] = {0};
    int rows, cols;
    int choice;

    printf("===== IESCO Power Grid Monitoring System =====\n");
    printf("Enter number of rows (max 10): ");
    scanf("%d", &rows);
    printf("Enter number of columns (max 10): ");
    scanf("%d", &cols);

    while (1)
    {
        displayMenu();
        scanf("%d", &choice);

        if (choice == 1)
        {
            updateSector(grid, rows, cols);
        }
        else if (choice == 2)
        {
            querySector(grid, rows, cols);
        }
        else if (choice == 3)
        {
            runDiagnostic(grid, rows, cols);
        }
        else if (choice == 4)
        {
            printf("\nExiting system. Goodbye!\n");
            break;
        }
        else
        {
            printf("Invalid option! Try again.\n");
        }
    }

    return 0;
}

// show the main menu
void displayMenu()
{
    printf("\n===== Operator Menu =====\n");
    printf("1. Update Sector Status\n");
    printf("2. Query Sector Status\n");
    printf("3. Run System Diagnostic\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
}

// update a sector's bit value
void updateSector(int grid[10][10], int rows, int cols)
{
    int r, c, bit, value;

    printf("\nEnter sector row (0-%d): ", rows - 1);
    scanf("%d", &r);
    printf("Enter sector column (0-%d): ", cols - 1);
    scanf("%d", &c);

    if (r >= rows || c >= cols)
    {
        printf("Invalid sector coordinates!\n");
        return;
    }

    printf("\nSelect status to update:\n");
    printf("0. Power (1=ON, 0=OFF)\n");
    printf("1. Overload Warning (1=Overloaded, 0=Normal)\n");
    printf("2. Maintenance Required (1=Yes, 0=No)\n");
    printf("Enter bit number (0-2): ");
    scanf("%d", &bit);

    printf("Enter value (1=Set, 0=Clear): ");
    scanf("%d", &value);

    if (value == 1)
        grid[r][c] = grid[r][c] | (1 << bit);
    else
        grid[r][c] = grid[r][c] & (~(1 << bit));

    printf("Sector status updated successfully!\n");
}

//view a single sector’s status
void querySector(int grid[10][10], int rows, int cols)
{
    int r, c;
    printf("\nEnter sector row (0-%d): ", rows - 1);
    scanf("%d", &r);
    printf("Enter sector column (0-%d): ", cols - 1);
    scanf("%d", &c);

    if (r >= rows || c >= cols)
    {
        printf("Invalid sector coordinates!\n");
        return;
    }

    int status = grid[r][c];
    int power = (status >> 0) & 1;
    int overload = (status >> 1) & 1;
    int maintenance = (status >> 2) & 1;

    printf("\n===== Sector Status Report =====\n");
    printf("Sector (%d, %d):\n", r, c);
    printf("Power Status       : %s\n", power ? "ON" : "OFF");
    printf("Overload Warning   : %s\n", overload ? "OVERLOADED" : "Normal");
    printf("Maintenance Needed : %s\n", maintenance ? "YES" : "NO");
}

// check the entire grid and show summary
void runDiagnostic(int grid[10][10], int rows, int cols)
{
    int overloadedCount = 0;
    int maintenanceCount = 0;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (((grid[i][j] >> 1) & 1) == 1)
                overloadedCount++;

            if (((grid[i][j] >> 2) & 1) == 1)
                maintenanceCount++;
        }
    }

    printf("\n===== System Diagnostic Report =====\n");
    printf("Total sectors: %d\n", rows * cols);
    printf("Overloaded sectors: %d\n", overloadedCount);
    printf("Sectors requiring maintenance: %d\n", maintenanceCount);
}

