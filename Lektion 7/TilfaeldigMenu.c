#include <stdio.h>
#include <stdlib.h> 
#include <time.h>
enum Forret {
    guacamole,      // 0
    tarteletter,    // 1
    lakserulle,     // 2
    graeskarsuppe,   // 3
};
enum Hovedret {
    gyldenkaal,      // 0
    hakkeboef,       // 1
    gullash ,       // 2
    forloren_hare,  // 3
};
enum dessert {
    pandekager_med_is,     // 0
    gulerodskage,    // 1
    choklademousse,  // 2
    citronfromage,   // 3
};
void maaltid ();
const char *forret_navn[] = { "Guacamole", "Tarteletter", "Lakserulle", "Graeskarsuppe" };
const char *hovedret_navn[] = { "Gyldenkaal", "Hakkeboef", "Gullash", "Forloren hare" };
const char *dessert_navn[] = { "Pandekager med is", "Gulerodskage", "Chokolademousse", "Citronfromage" };

int main() {
    srand(time(NULL));
    for (int i = 0; i < 25;i++){
        maaltid();
    }
    return 0;
}

void maaltid (){
    int x,y,z;
    x = rand() % 4;
    y = rand() % 4;
    z = rand() % 4;
    printf("Menu:\nForret: %s\nHovedret: %s\nDessert: %s\n",forret_navn[x],hovedret_navn[y],dessert_navn[z]);
}