
#include<stdio.h>
#include<string.h>
#include<ctype.h>
struct Item {
char name [30];
int stock;
float price;
};
int main()
{
struct Item items[] = {
{"pen",50.0,10},
{"Pencil", 60.0, 5},
{"Eraser", 40.0, 3},
{"Notebook", 30.0, 50},
{"Marker", 25.0, 25},
{"Geometry_box", 20.0, 80},
{"Duct_tape", 20.0, 40},
{"FileFolder", 20.0, 40}
};
int n = sizeof(items) / sizeof(items[0]);
    char choice[30], more, next;
    int quantity[20];
    int i;
printf("Welcome to BMSCE Stationery Shop!\n");
do {
for(i=0; i<n; i++)
quantity[i]= 0;
printf("\nAvailable Items:\n");
printf("--------------------------------------------------\n");
printf("%-15s %-10s %-10s\n", "Item", "Price(Rs.)", "Stock");
printf("--------------------------------------------------\n");
for (i = 0; i < n; i++) {
printf("%-15s %-10.2f %-10d\n", items[i].name, items[i].price, items[i].stock);
}
printf("--------------------------------------------------\n");
do {
 printf("\nEnter the name of the item you want to buy: ");
scanf("%s", choice);
int found = 0;
for (i = 0; i < n; i++) {
if (strcasecmp(choice, items[i].name) == 0) {
 found = 1;
if (items[i].stock == 0) {
 printf("Sorry, %s is out of stock.\n", items[i].name);
 break;
}
int qty;
 printf("How many %s(s) would you like to buy? ", items[i].name);
scanf("%d", &qty);
if (qty > items[i].stock) {
printf("Only %d left in stock. Adjusting quantity.\n", items[i].stock);
qty = items[i].stock;
}
quantity[i] += qty;
                    items[i].stock -= qty;
                    break;
                }
            }

            if (!found)
                printf("Item not found! Please choose from the list above.\n");

            printf("Would you like to buy anything else? (y/n): ");
            scanf(" %c", &more);

        } while (tolower(more) == 'y');
        float subtotal = 0, gst, grand_total, GST_RATE;
        printf("\nFinal Bill:\n");
        printf("------------------------------------------------------------\n");
        printf("%-15s %-10s %-10s %-10s\n", "Item", "Qty", "Price(Rs.)", "Total(Rs.)");
        printf("------------------------------------------------------------\n");

        for (i = 0; i < n; i++) {
            if (quantity[i] > 0) {
                float total = items[i].price * quantity[i];
                subtotal += total;
                printf("%-15s %-10d %-10.2f %-10.2f\n", items[i].name, quantity[i], items[i].price, total);
            }
        }
        GST_RATE = 0.18;
        gst = subtotal * GST_RATE;
        grand_total = subtotal + gst;

        printf("------------------------------------------------------------\n");
        printf("%-25s : Rs.%.2f\n", "Subtotal", subtotal);
        printf("%-25s : Rs.%.2f\n", "GST (18%)", gst);
        printf("%-25s : Rs.%.2f\n", "Grand Total", grand_total);
        printf("------------------------------------------------------------\n");
        printf("\nThank you for shopping with us!\n");
        printf("\nNext customer? (y/n): ");
        scanf(" %c", &next);

    } while (tolower(next) == 'y');

    printf("\nShop closed for the day. Remaining stock:\n");
    printf("--------------------------------------------------\n");
    printf("%-15s %-10s\n", "Item", "Stock");
    printf("--------------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-15s %-10d\n", items[i].name, items[i].stock);
    }
    printf("--------------------------------------------------\n");

    printf("Thank you for using the Stationery Shop System!\n");
    return 0;
}

