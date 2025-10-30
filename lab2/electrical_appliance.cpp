#include "electrical_appliance.h"

electrical_appliance::electrical_appliance()
{
	std::cout << "electrical applicance create\n";			//Сообщение о создании
	this->consumption = 0;									//Устанавливаем потрбление на 0
	this->sereal_num = 0;									//Устанавливаем серийный номер на 0
	this->bat = NULL;										//Устанавливаем указатель на батарею NULL
}

electrical_appliance::electrical_appliance(int Consumption, int Sereal_num, int Capacity, int Voltage)
{
	std::cout << "electrical applicance create\n";			//Сообщение о создании
	this->consumption = Consumption;						//Устанавливаем потрбление
	this->sereal_num = Sereal_num;							//Устанавливаем серийный номер
	if (Voltage != NULL)									//Проверяем данные для создания батареи
		this->bat = new battary(Capacity, Voltage);			//Создаем батарею
	else
		this->bat = NULL;									//Устанавливаем указатель на батарею NULL
}

electrical_appliance::electrical_appliance(const electrical_appliance& obj)
{
	std::cout << "electrical applicance create\n";			//Сообщение о создании
	this->consumption = obj.consumption;					//Устанавливаем потрбление
	if (obj.bat != NULL)									//Проверяем наличие батареи
		this->bat = new battary(*obj.bat);					//Создаем батарею
	else this->bat = NULL;									//Устанавливаем указатель на батарею NULL
	this->sereal_num = obj.sereal_num;						//Устанавливаем серийный номер
}

electrical_appliance::~electrical_appliance()
{
	std::cout << "electrical applicance delete\n";			//Сообщение об удалении
	if (this->bat != NULL)									//Проверяем наличие батареи
		delete bat;											//Удаляем батарею
}

void electrical_appliance::PrintMe()
{															//Выводим потребление, серийный номер и наличие батареи
	std::cout << "Consumption: " << this->consumption << "\t Sereal number: " << this->sereal_num << "\tBattary: ";
	if (this->bat != NULL)									//Проверяем наличие батареи
	{
		std::cout << "yes\n";
		this->bat->PrintMe();								//Выводим параметры батареи
	}
	else std::cout << "no\n";
}

int electrical_appliance::get_consumption()
{
	return this->consumption;								//Возвращаем потребление
}

battary* electrical_appliance::get_battary()
{
	return this->bat;										//Возвращаем указатель на батарею
}

int electrical_appliance::get_serial_num()
{
	return this->sereal_num;								//Возвращаем серийный номер
}

