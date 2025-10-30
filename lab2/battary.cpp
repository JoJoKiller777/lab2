#include "battary.h"
#include "electrical_appliance.h"

int generate_sereal_num()								//Генератор случайных чисел для серийных номеров
{
	std::random_device rd;								
	std::mt19937 gen(rd());
	std::uniform_int_distribution<int> dist(1, 1000);
	return dist(gen);
}

battary::battary(int Capacity, int Voltage)
{
	std::cout << "Battary create\n";					//Сообщение о создании
	this->capacity = Capacity;							//Устанавливаем объем
	this->voltage = Voltage;							//Устанавливаем напряжение
	
	this->serial_n = generate_sereal_num();				//Генерируем серийный номер
}

battary::battary(const battary& obj)
{
	std::cout << "Battary create\n";					//Сообщение о создании
	this->capacity = obj.capacity;						//Устанавливаем объем
	this->voltage = obj.voltage;						//Устанавливаем напряжение

	this->serial_n = generate_sereal_num();				//Генерируем серийный номер
}

battary::~battary()
{
	std::cout << "Battary delete\n";					//Сообщение об удалении
}

void battary::PrintMe()
{														//Выводим объем, напряжение и серийный номер
	std::cout << "\tBattary stats:\tCapacity: " << this->capacity << "\t Voltage: " << this->voltage << "\t Serial number: " << this->serial_n << "\n";
}

int battary::get_capacity()
{
	return this->capacity;								//Возвращаем объем
}

int battary::get_voltage()
{
	return this->voltage;								//Возвращаем напряжение
}
