#include <stdio.h>
#include <string.h>

struct Product
{
    char name[30];
    int mrp;
    int discount;
    int price;
    int stock;
};

int main()
{
    struct Product p[20] = {
        {"Rice", 60, 10, 50, 10},
        {"Sugar", 50, 5, 45, 0},
        {"Oil", 140, 20, 120, 5},
        {"Milk", 35, 5, 30, 8},
        {"Biscuit", 15, 5, 10, 0},
        {"Soap", 30, 5, 25, 12}
    };

    int n = 6;
    int bill[20] = {0};
    int role, ch, item, qty;
    int total = 0;

    while (1)
    {
        printf("\n1. Owner");
        printf("\n2. Customer");
        printf("\n3. Exit");
        printf("\nEnter your role: ");
        scanf("%d", &role);

        if (role == 1)
        {
            printf("\n--- OWNER SECTION ---");
            printf("\n1. Add Product");
            printf("\n2. Delete Product");
            printf("\n3. Change MRP and Discount");
            printf("\n4. Modify Stock");
            printf("\n5. View Products");
            printf("\nEnter choice: ");
            scanf("%d", &ch);

            if (ch == 1)
            {
                printf("Enter product name: ");
                scanf("%s", p[n].name);

                printf("Enter MRP: ");
                scanf("%d", &p[n].mrp);

                printf("Enter discount: ");
                scanf("%d", &p[n].discount);

                p[n].price = p[n].mrp - p[n].discount;

                printf("Enter stock: ");
                scanf("%d", &p[n].stock);

                n++;
                printf("Product added successfully.\n");
            }

            else if (ch == 2)
            {
                printf("Enter product number: ");
                scanf("%d", &item);

                if (item < 1 || item > n)
                    printf("Wrong product number.\n");
                else
                {
                    for (int i = item - 1; i < n - 1; i++)
                    {
                        p[i] = p[i + 1];
                    }

                    n--;
                    printf("Product deleted.\n");
                }
            }

            else if (ch == 3)
            {
                printf("Enter product number: ");
                scanf("%d", &item);

                if (item < 1 || item > n)
                    printf("Invalid product number.\n");
                else
                {
                    item--;

                    printf("Enter new MRP: ");
                    scanf("%d", &p[item].mrp);

                    printf("Enter new discount: ");
                    scanf("%d", &p[item].discount);

                    p[item].price = p[item].mrp - p[item].discount;

                    printf("Product price changed.\n");
                }
            }

            else if (ch == 4)
            {
                printf("Enter product number: ");
                scanf("%d", &item);

                if (item < 1 || item > n)
                    printf("Invalid product number.\n");
                else
                {
                    printf("Enter new stock: ");
                    scanf("%d", &p[item - 1].stock);

                    printf("Stock updated.\n");
                }
            }

            else if (ch == 5)
            {
                printf("\nNo\tName\tMRP\tDisc\tPrice\tStock\n");

                for (int i = 0; i < n; i++)
                {
                    printf("%d\t%s\t%d\t%d\t%d\t%d\n",
                           i + 1,
                           p[i].name,
                           p[i].mrp,
                           p[i].discount,
                           p[i].price,
                           p[i].stock);
                }
            }
        }

        else if (role == 2)
        {
            printf("\n--- CUSTOMER SECTION ---");
            printf("\n1. Check Quantity");
            printf("\n2. Select Product");
            printf("\n3. Payment");
            printf("\nEnter choice: ");
            scanf("%d", &ch);

            if (ch == 1)
            {
                printf("\nNo\tName\tPrice\tStock\n");

                for (int i = 0; i < n; i++)
                {
                    printf("%d\t%s\t%d\t%d\n",
                           i + 1,
                           p[i].name,
                           p[i].price,
                           p[i].stock);
                }
            }

            else if (ch == 2)
            {
                printf("Enter product number: ");
                scanf("%d", &item);

                if (item < 1 || item > n)
                    printf("Invalid product number.\n");
                else
                {
                    item--;

                    if (p[item].stock == 0)
                    {
                        printf("Product not available.\n");
                    }
                    else
                    {
                        printf("Enter quantity: ");
                        scanf("%d", &qty);

                        if (qty <= p[item].stock)
                        {
                            bill[item] = bill[item] + qty;
                            p[item].stock = p[item].stock - qty;
                            total = total + qty * p[item].price;

                            printf("Product selected.\n");
                        }
                        else
                        {
                            printf("Only %d quantity available.\n", p[item].stock);
                        }
                    }
                }
            }

            else if (ch == 3)
            {
                printf("\n------ FINAL BILL ------\n");
                printf("Name\tQty\tPrice\tAmount\n");

                for (int i = 0; i < n; i++)
                {
                    if (bill[i] > 0)
                    {
                        printf("%s\t%d\t%d\t%d\n",
                               p[i].name,
                               bill[i],
                               p[i].price,
                               bill[i] * p[i].price);
                    }
                }

                printf("------------------------\n");
                printf("Total Bill = Rs. %d\n", total);
                printf("Payment Done\n");
            }
        }

        else if (role == 3)
        {
            printf("Thank you.\n");
            break;
        }

        else
        {
            printf("Wrong choice.\n");
        }
    }

    return 0;
}