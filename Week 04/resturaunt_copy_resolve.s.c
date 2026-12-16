#include <stdio.h>

int main() {

    int num[23] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23};

    int price[23] = {
        25, 20, 35, 15, 30, 60, 90, 100, 110, 100, 80, 50,250, 320, 260, 205, 310, 200, 150,
        270, 330, 70, 70
    };

    const char *items[23] = {"Rice Plate", "Lentils", "Vegetables", "Paratha or Roti",
        "Fried Egg", "Chicken", "Pangas Fish", "Tilapia Fish",
        "Koi Fish", "Beef", "Chicken Roll", "Bhuna Khichuri with Egg",
        "Mutton Kacchi Biriyani", "Basmati Kacchi Biriyani", "Mutton Tehari",
        "Chicken Dum Biriyani", "Morog Polao", "Mutton Rezala",
        "Chicken Roast", "Beef Handi", "Heritage Biriyani", "Borhani", "Firni"};

    for (int i = 0; i < 23; i++)
    {
        printf("%d - %s - %d BDT\n", num[i], items[i], price[i]);
    }

    //int a;

    printf("How many items do you want to have? (e.g. 4)\n");

   // scanf("%d", &a);

    printf("nth of the item(s)--space--quantity of that item(s) (e.g. 3 5)\n");

    //int c = a*2;
    int a=23;//maximum product slot you can order at a time.
    int odr_itms[a+1];

    int odr_qty[a];
    int sum = 0;
    //for (int i = 0; i < a; i++)
    int i=0;
    do{
        scanf("%d", &odr_itms[i]);
        if(odr_itms[i]==0){
            break;
        }
        scanf("%d", &odr_qty[i]);
        //printf("%s - %d - %d",items[i],odr_itms[i-1],odr_qty[i-1]);
        sum = sum + (price[odr_itms[i]-1]*odr_qty[i]);
        i++;
    }while(i<sizeof(odr_qty));
    printf("%d\n",sum);


    /*for (int i = 0; i < a; i++)
    {
        printf("%s", odr_itms[i-1]);
    }

    







   /*int sum = 0;

    for(int i=0; i<a; i++)
    {
        sum = sum + (price[i-1] * odr_qty[i]);
    }

    printf("%d\n", sum);
*/



    

    return 0;
}