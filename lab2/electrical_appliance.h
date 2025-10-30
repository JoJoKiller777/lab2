#pragma once
#include "battary.h"

class electrical_appliance
{
public:	
	//Constr & Destr
	electrical_appliance();																				//Конструктор без параметров
	electrical_appliance(int Consumption, int Sereal_num, int Capacity = NULL, int Voltage = NULL);		//Конструктор с параметрами
	electrical_appliance(const electrical_appliance& obj);												//Конструктор копирования

	~electrical_appliance();																			//Деструктор

	//functions
	virtual void PrintMe();																				//Виртуальный PrintMe

	int get_consumption();																				//Получить потребление
	battary* get_battary();																				//Получить указатель на батарею
	int get_serial_num();																				//Получить серийный номер
protected:
	int consumption;																					//потребление
	battary* bat;																						//аккумулятор
	int sereal_num;																						//Серийный номер
};

