#include "alarm.h"

void alarm::I_have_alarm()
{
    std::cout << "You have alarm in 8 am\n";    //Сообщение будильника
}

void alarm::PrintMe()
{
    std::cout << "I'm a alarm\n\t";             //"Я будильник"
    electrical_appliance::PrintMe();            //Вызов PrintMe электроприбора
}
