/**
 * @file sample_farm_switch.ino
 * @author kentaro.kameyama@gmail.com
 * @brief 
 * @version 0.1
 * @date 2021-12-06
 * 
 * @copyright Copyright (c) 2021
 * 
 */
#include<ros.h>
#include <std_msgs/Int16MultiArray.h>

// Procedure for rosserial node: declear node handle, message type, publisher
ros::NodeHandle nh;
std_msgs::Int16MultiArray sw_msg;
ros::Publisher sw_info("sw_info", &sw_msg);

// 処理周期
unsigned long time_past = 0;
const int     INTERVAL  = 1000;

// variables for individual node
const int SW1 = 2;
const int SW2 = 3;

void setup(){
    // Procedure for rosserial node
    nh.getHardware()->setBaud(9600);
    nh.initNode();
    nh.advertise(sw_info);

    // MultiArray を rosserial で使う際には配列の大きさを指定しなければならない
    // sw_msg.data = (int*)malloc(sizeof(int) * 2);
    sw_msg.data_length = 2;
    // 値の初期化
    sw_msg.data[0] = 0;
    sw_msg.data[1] = 0;

    // variables for individual node
    pinMode(SW1, INPUT);
    pinMode(SW2, INPUT);

    // 処理周期
    time_past = millis();
}

void loop(){
    sw_msg.data[0] = digitalRead(SW1);
    sw_msg.data[1] = digitalRead(SW2);

    if(millis() >= time_past + INTERVAL){
        // -------------------------
        // ROS publish
        sw_info.publish( &sw_msg );
        // -------------------------
        time_past = millis();
    }
    nh.spinOnce();
}