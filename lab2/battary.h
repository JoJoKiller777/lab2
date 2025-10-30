#pragma once
#include <iostream>
#include <random>

int generate_sereal_num();					//Функция для генерации серийных номеров 
											//(может использоваться и в других объектах)

class battary
{
public:
	battary(int Capacity, int Voltage);		//Конструктор с параметрами
	battary(const battary& obj);			//Конструктор копирования
	~battary();								//Деструктор

	void PrintMe();							//Вывод параметров

	int get_capacity();						//Получить объем
	int get_voltage();						//Получить напряжение
private:
	int capacity;							//Объем
	int voltage;							//Напряжение
	int serial_n;							//Серийный номер
};

