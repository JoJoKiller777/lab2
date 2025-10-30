#include "microwave.h"

microwave::microwave()
{
	std::cout << "Microwave create\n";				//Сообщение о создании микроволновки
}

microwave::microwave(int Consumption, int Sereal_num) : electrical_appliance (Consumption, Sereal_num)
{
	std::cout << "Microwave create\n";				//Сообщение о создании микроволновки
}

microwave::microwave(microwave& obj) : electrical_appliance(obj)
{
	std::cout << "Microwave create\n";				//Сообщение о создании микроволновки
}

microwave::~microwave()
{
	std::cout << "Microwave delete\n";				//Сообщение об удалении микроволновки
}

void microwave::say()
{
	std::cout << "Microwave: \"mmm-mmm-mmm\"\n";	//Микроволновка: "ммм-ммм-ммм"
}

void microwave::PrintMe()
{
	std::cout << "I'm a Microwave\n\t";				//"Я микроволновка"
	electrical_appliance::PrintMe();				//Вызов PrintMe родителя
}
