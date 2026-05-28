#ifndef ROSE_INCLUDED
#define ROSE_INCLUDED

typedef struct
{
    char *name;
    int sellIn;
    int quality;
} Item;

Item* init_item(Item* item, const char *name, int sellIn, int quality);
void update_quality(Item items[], int x);
void print_item(int n, Item* item);

#endif
