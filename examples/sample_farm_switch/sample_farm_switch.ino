#include<Grove_LED_Bar.h>

Grove_LED_Bar bar(9, 8, 0);  // Clock pin, Data pin, Orientation

const int SW1 = 2;
const int SW2 = 3;

void setup(){
    bar.begin();
    // 
    for(int i=0; i<=10; i++){
        bar.setLed(i, LOW);
    }
    delay(500);
    for(int i=0; i<=10; i++){
        bar.setLed(i, HIGH);
        delay(500);
    }
    for(int i=0; i<=10; i++){
        bar.setLed(i, LOW);
    }
}

void loop(){
    if( digitalRead(SW1)==HIGH ){
        bar.setLed(SW1, HIGH);
    }else{
        bar.setLed(SW1, LOW);
    }

    if( digitalRead(SW2)==LOW ){
        bar.setLed(SW2, HIGH);
    }else{
        bar.setLed(SW2, LOW);
    }
}