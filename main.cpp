#include "FEHLCD.h"




void Menu();

void Menu(){
    float x, y;
    LCD.WriteLine("(1) Play");
    LCD.WriteLine("(2) View Stats");
    LCD.WriteLine("(3) View Instructions");
    LCD.WriteLine("(4) View Credits");

    while (!LCD.Touch(&x, &y))
    {
        /* code */
    }
    while (LCD.Touch(&x, &y))
    {
        if(y>0 &&y<50){
            play();
        }
        else if(y>50 && y<100){
            stats();
        }
        else if(y>100 && y<150){
            instr();
        }        
        else if(y>150 && y<200){
            credits();
        }
    }
    
}

void play(){
    LCD.SetBackgroundColor(BLACK);
    LCD.Clear();

    LCD.WriteLine("Play game here");
    LCD.WriteLine("Back To Menu");
    
}

void stats(){

}

void instr(){
    LCD.SetBackgroundColor(BLACK);
    LCD.Clear();

    LCD.WriteLine("Instructions");
    LCD.WriteLine("Back To Menu");
    
}

void credits(){
    LCD.SetBackgroundColor(BLACK);
    LCD.Clear();

    LCD.WriteLine("Credits");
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