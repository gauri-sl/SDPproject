#include "FEHLCD.h"



int main()
{
    LCD.SetBackgroundColor(BLACK);
    LCD.Clear();

    int health = 100;

    LCD.WriteLine("Stats:");
    LCD.WriteLine("High Score:");
    LCD.WriteLine("Health:");
    LCD.WriteLine(health);
    
    while (1) {
        LCD.Update();
        // Never end
    }
    return 0;
}