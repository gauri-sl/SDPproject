#include "FEHLCD.h"


void Menu();

void Menu(){
    float x, y;
    LCD.WriteLine("(1) Play");
    LCD.WriteLine("(2) View Stats");
    LCD.WriteLine("(3) View Instructions");
    LCD.WriteLine("(4) View Credits");

    while (LCD.Touch(&x, &y))
    {
        /* code */
    }
    
}
int main()
{
    LCD.SetBackgroundColor(BLACK);
    LCD.Clear();

    Menu();

    while (1) {
        LCD.Update();
        // Never end
    }
    return 0;
}