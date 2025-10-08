#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_CITIES 100
#define NAME_LENGTH 50
#define CODE_LENGTH 10
typedef struct {
    char name[NAME_LENGTH];
    char std_code[CODE_LENGTH];
} City;
int main() 
{
    FILE *file = fopen("cities.txt", "r");
    City cities[MAX_CITIES];
    int count = 0;
    while (fscanf(file, "%49[^,],%9s\n", cities[count].name, cities[count].std_code) != EOF) 
        count++;
    fclose(file);
    char search_name[NAME_LENGTH];
    printf("Enter city name: ");
    fgets(search_name, sizeof(search_name), stdin);
    search_name[strcspn(search_name, "\n")] = 0;
    strcpy(cities[count].name, search_name);
    int i = 0;
    while (strcmp(cities[i].name, search_name) != 0) 
        i++;
    if (i < count)
        printf("STD code for %s: %s\n", search_name, cities[i].std_code);
    else
        printf("City not in the list\n");
    return 0;
}
