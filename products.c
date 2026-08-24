#include <stdio.h>

struct product
{
    int prod_id;
    char prod_name[30];
    float prod_price;
    char prod_category[20];
};

char main()
{
    struct product prod[5];
    int i;
    

    printf("Enter details of 5 products:\n");
    for(i = 0; i < 5; i++)
    {
        printf("\nProduct %d:\n", i + 1);
        printf("Product ID       : "); scanf("%d", &prod[i].prod_id);
        printf("Product Name     : "); scanf("%s", prod[i].prod_name);
        printf("Product Price    : "); scanf("%f", &prod[i].prod_price);
        printf("Product Category : "); scanf("%s", prod[i].prod_category);
    }

    printf("\n\n--- Product Records ---\n");
    printf("%-5s %-20s %-12s %-15s\n", "ID", "Name", "Price", "Category");
    printf("----------------------------------------------------------\n");
    for(i = 0; i < 5; i++)
    {
        printf("%-5d %-20s %-12.2f %-15s\n", 
            prod[i].prod_id, prod[i].prod_name, 
            prod[i].prod_price, prod[i].prod_category);
    }

    
}