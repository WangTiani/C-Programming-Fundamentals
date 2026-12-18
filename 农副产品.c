#include <stdio.h>

#define FRUIT_COUNT 6

struct fruitinfo {
    int id;
    char name[21];
    double quantity;
    double price;
};

void set(struct fruitinfo *t)
{
    scanf("%d %20s %lf %lf", &t->id, t->name,
          &t->quantity, &t->price);
}

void print(struct fruitinfo *t)
{
    printf("%d %s %.2f %.2f\n", t->id, t->name,
           t->quantity, t->price);
}

void sortfruit(struct fruitinfo *t)
{
	int end; 
    for (end = FRUIT_COUNT - 1; end > 0; --end)
	{
    	int j;
        for (j = 0; j < end; ++j) {
            double left = t[j].quantity * t[j].price;
            double right = t[j + 1].quantity * t[j + 1].price;

            if (left > right) {
                struct fruitinfo temp = t[j];
                t[j] = t[j + 1];
                t[j + 1] = temp;
            }
        }
    }
}

int main(void)
{
    struct fruitinfo fruits[FRUIT_COUNT];
	int i;
    for (i = 0; i < FRUIT_COUNT; ++i) {
        set(&fruits[i]);
    }
    sortfruit(fruits);
    for (i = 0; i < FRUIT_COUNT; ++i) {
        print(&fruits[i]);
    }

    return 0;
}
