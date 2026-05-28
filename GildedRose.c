#include <string.h>
#include "GildedRose.h"
#include <stdio.h>

Item* init_item(Item* item, const char *name, int sellIn, int quality)
{
    item->sellIn = sellIn;
    item->quality = quality;
    item->name = strdup(name);

    return item;
}

void print_item(int n, Item* item){
    printf("%s %d %d\n", item[n].name, item[n].sellIn, item[n].quality);
}

void update_quality(Item items[], int x)
{
    int i, c;

    for(i = 0; i < x; i++){
        if (strcmp(items[i].name, "Aged Brie") || strcmp(items[i].name, "Backstage passes to a TAFKAL80ETC concert")){
            if(items[i].sellIn < 0){
                items[i].quality = items[i].quality - 2;
                items[i].sellIn = items[i].sellIn - 1;
            }else{
                items[i].quality = items[i].quality - 1;
                items[i].sellIn = items[i].sellIn - 1;
        }}else{
            if(strcmp(items[i].name, "Aged Brie") == 0){
                   c = 1;
                   }else{
                   c = 2;
                   }

                switch (c){
                    case 1:
                        items[i].quality = items[i].quality + 1;
                        items[i].sellIn = items[i].sellIn - 1;
                        break;
                    case 2:
                        if(items[i].sellIn <= 0){
                            items[i].quality = 0;
                        }else if(items[i].sellIn <= 5){
                            items[i].quality = items[i].quality + 3;
                        }else if(items[i].sellIn <= 10){
                            items[i].quality = items[i].quality + 2;
                        }else{
                            items[i].quality = items[i].quality + 1;
                        }
                        items[i].sellIn = items[i].sellIn - 1;
                        break;
                }
        }if(strcmp(items[i].name, "Sulfuras, Hand of Ragnaros")){
            return;
        }else if(strcmp(items[i].name, "Conjured Mana Cake")){
            items[i].quality = items[i].quality - 2;
            items[i].sellIn = items[i].sellIn - 1;
            }
    }
}
