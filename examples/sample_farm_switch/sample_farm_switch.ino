#include<Grove_LED_Bar.h>

Grove_LED_Bar bar(9, 8, 0);  // Clock pin, Data pin, Orientation

const int SW1 = 2;
const int SW2 = 3;

void setup(){
    bar.begin();
    // 
    for(int i=0; i<=10; i++){
        bar.setLed(i, 0);
    }
    delay(500);
    for(int i=0; i<=10; i++){
        bar.setLed(i, 1);
        delay(500);
    }
    for(int i=0; i<=10; i++){
        bar.setLed(i, 0);
    }
}

void loop(){
    // if( digitalRead(SW1)==ON ){


    }

}