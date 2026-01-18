#include <stdio.h>
#include <stdlib.h>
#define MAX_DAYS 7
// Structure to represent a day
struct Day
{
char* dayName;
int date;
char* activityDescription;
};

void create(struct Day* calendar ) {
for (int i = 0; i < MAX_DAYS; i++) {
calendar[i].dayName = (char *)malloc(20 * sizeof(char)); // Allocate memory for name
calendar[i].activityDescription = (char *)malloc(100 * sizeof(char)); // Allocate memory for

}
}
void read(struct Day* calendar)
{
for (int i = 0; i < MAX_DAYS; ++i)
{
printf("\nEnter details for day %d:\n", i + 1);
//create(&calendar[i]);
printf("Enter day name: ");
scanf("%s", calendar[i].dayName);

printf("Enter date: ");
scanf("%d", &calendar[i].date);
getchar();
printf("Enter activity description: ");
scanf("%[^\n]", calendar[i].activityDescription);
}
}
// Function to display the calendar
void display(struct Day* calendar)
{
printf("\nWeek's Activity Details Report:\n");
printf("%-10s %-10s %-30s\n", "Day", "Date", "Activity Description");
for(int i = 0; i < MAX_DAYS; ++i)
{
printf("%-10s %-10d %-30s\n",calendar[i].dayName,calendar[i].date,calendar[i].activityDescription);
}
}
void freeMemory(struct Day* calendar)
{
for (int i = 0; i < MAX_DAYS; ++i)
{
free(calendar[i].dayName);
free(calendar[i].activityDescription);
}
}
int main()
{
// Dynamically allocate memory for the calendar
struct Day*calendar=(struct Day*)malloc(sizeof(struct Day)*MAX_DAYS);
// Check if memory allocation was successful
if (calendar == NULL)

{
printf("Memory allocation failed.\n");
return 1;
}
//call the create function to create the calendar
create(calendar);
// Call the read function to get data from the keyboard
read(calendar);
// Call the display function to print the week's activity details report
display(calendar);
// Free the allocated memory
freeMemory(calendar);
free(calendar);
return 0;
}