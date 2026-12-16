#include <stdio.h>

int main() {
    char menu = {
        "Rice Plate", "Lentils", "Vegetables", "Paratha or Roti",
        "Fried Egg", "Chicken", "Pangas Fish", "Tilapia Fish",
        "Koi Fish", "Beef", "Chicken Roll", "Bhuna Khichuri with Egg",
        "Mutton Kacchi Biriyani", "Basmati Kacchi Biriyani", "Mutton Tehari",
        "Chicken Dum Biriyani", "Morog Polao", "Mutton Rezala",
        "Chicken Roast", "Beef Handi", "Heritage Biriyani", "Borhani", "Firni"
    };
    int price = {
        25, 20, 35, 15, 30, 60, 90, 100, 110, 100, 80, 50,250, 320, 260, 205, 310, 200, 150, 270, 330, 70, 70
    };
    int choice, qty, total = 0;

    for (int i = 0; i < 23; i++)
        printf("%2d. %-24s - %d BDT\n", i + 1, menu[i], price[i]);

    while (1) {
        printf("\nEnter item no (1-23) or 0 for bill: ");
        scanf("%d", &choice);
        if (choice == 0) break;
        if (choice < 1 || choice > 23) continue;

        printf("Quantity: ");
        scanf("%d", &qty);
        if (qty > 0) total += price[choice - 1] * qty;
    }
printf("\nTotal Bill: %d BDT\n", total);
    return 0;
}