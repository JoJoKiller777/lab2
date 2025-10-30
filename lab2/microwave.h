#pragma once
#include "electrical_appliance.h"
class microwave :
    public electrical_appliance
{
public:
    microwave();                                    //Конструктор без параметров
    microwave(int Consumption, int Sereal_num);     //Контсруктор с параметрами
    microwave(microwave& obj);                      //Конструктор копирования

    ~microwave();                                   //Деструктор

    void say();                                     //Уникальная функция
    void PrintMe();                                 //Пишет что за объект и вызывает PrintMe электроприбора
private:

};

