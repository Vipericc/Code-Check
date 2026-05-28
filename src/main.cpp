#include <Arduino.h>

int code[8] = {'A', 'A', 'B', 'B', 'C', 'C', 'A', 'A'};
int cnt = 0;

void setup()
{
    Serial.begin(115200);
    Serial.println("请输入密码：");
}

void loop()
{
    if (Serial.available() > 0)
    {
        char cmd = Serial.read();
        cnt += 1;
        
        if (cmd != code[cnt - 1])
        {
            Serial.println("密码错误,请重新输入");
            cnt = 0;
            if (Serial.available() > 0)
            {
              char ex = Serial.read();
            }
        }
        else if (cnt == 8)
        {
            Serial.println("密码正确");
            cnt = 0;
        }
    }
}