#include <stdio.h>
#include <stdbool.h>
#include <string.h>

//Variables
char filename[100] = "InventoryList.csv";
//char endName[] = ".csv";
int num;
struct date{
    int day;
    int month;
};
struct inv_items{
    int id;
    char name[20];
    int price;
    int quantity;
    struct date day;
};

struct inv_items item[20];

void check_in(char filename[]){ 
    FILE *fptr = fopen(filename, "r"); // A/N: not write, needs to read first
    
    if (fptr == NULL){
        printf("File not detected. What would you like to name your inventory? Enter 1 for yes or 2 for no: \n");
        scanf("%d", &num);
        switch(num){
            case 1: 
                printf("Please type out a name: ");
                scanf("%s", filename);
                strncat(filename, ".csv", 5);
                break; //A/N: needs break after the cases
            case 2:
                printf("Very well. The default name is 'InventoryList.csv'.");
                break;
        }
        fptr = fopen(filename, "w");
        fprintf(fptr, "Product Name, Number of Items, Price\n");
        fclose(fptr);
    } else{
        printf("File detected.");
        fclose(fptr);
    }

}

int main(){
    printf("Hello, welcome to the Inventory System. This program can be used for anything you wish to catalog.\n");
    printf("Before we get started, do you have a file?\n");
    check_in(filename);
    return 0;
}