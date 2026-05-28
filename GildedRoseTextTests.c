#include <stdio.h>
#include "GildedRose.h"

int main()
{
    Item items[9];
    int last = 0;
    int day;
    int index;

    init_item(&items[last], "+5 Dexterity Vest", 10, 20);
    last++;
    init_item(&items[last], "Aged Brie", 2, 0);
    last++;
    init_item(&items[last], "Elixir of the Mongoose", 5, 7);
    last++;
    init_item(&items[last], "Sulfuras, Hand of Ragnaros", 0, 80);
    last++;
    init_item(&items[last], "Sulfuras, Hand of Ragnaros", -1, 80);
    last++;
    init_item(&items[last], "Backstage passes to a TAFKAL80ETC concert", 15, 20);
    last++;
    init_item(&items[last], "Backstage passes to a TAFKAL80ETC concert", 10, 49);
    last++;
    init_item(&items[last], "Backstage passes to a TAFKAL80ETC concert", 5, 49);
    last++;
    // this Conjured item doesn't yet work properly
    init_item(&items[last], "Conjured Mana Cake", 3, 6);
    last++;

    printf("OMGHAI!");

    for (day = 0; day <= 30; day++){
        printf("-------- day %d --------\n", day);
        printf("name, sellIn, quality\n");
        for(index = 0; index < last; index++) {
            print_item(index, items);
        }
        printf("\n");

        update_quality(items, last);
    }
    return 0;
}
