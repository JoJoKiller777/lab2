#pragma once
#include "electrical_appliance.h"

class alarm :
    public electrical_appliance
{
public:                         //По условию без конструкторов и деструкторов
    void I_have_alarm();        //Уникальная функция
    void PrintMe();             //Пишет что за объект и вызывает PrintMe электроприбора

private:

};

