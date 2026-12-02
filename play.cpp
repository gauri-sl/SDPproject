#include "FEHLCD.h"



int main()
{
    LCD.SetBackgroundColor(BLACK);
    LCD.Clear();

    LCD.WriteLine("Play");

    while (1) {
        LCD.Update();
        // Never end
    }
    return 0;
}