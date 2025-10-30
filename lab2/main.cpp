#include "microwave.h"
#include "alarm.h"

void line()
{
	for (int i = 0; i < 30; i++)
		std::cout << "-";
	std::cout << "\n";
}

void task1()
{
	std::cout << "Situation #1\t";
	line();
	alarm a;									//Создаем будильник (Т.к. не созданы конструкторы нет сообщения о создании будильника)

	std::cout << "\n";
	a.PrintMe();								//Вызываем PrintMe что бы убедиться что будильник создан
	a.I_have_alarm();							//Вызываем I_have_alarm что бы убедиться что будильник создан
	std::cout << "\n";
}												//Удаляется будильник (Т.к. не создан деструктор нет сообщения)

void task2()
{
	std::cout << "Situation #2\t";
	line();
	microwave a(5, 24928149);					//Создаем микроволновки
	microwave b(a);								//двумя разными конструкторами
		
	std::cout << "\n";
	a.PrintMe();								//PrintMe 1-й микроволновки
	b.PrintMe();								//PrintMe 2-й микроволновки
	std::cout << "\n";
}												//Удаляем микроволновки

void task3()
{
	std::cout << "Situation #3\t";
	line();
	electrical_appliance* a = new microwave(5, 24928149);	//Создаем микроволновку в указателе электроприбора
	a->PrintMe();											//Вызываем PrintMe (Микроволновки т.к. PrintMe виртуальная ф.)
	std::cout << "I can only get: "							//Вызываем доступные функции
		<< a->get_consumption() << "\t"						//Получить потребление
		//<<a->say()<<"\t"									//нерабочая функция
		<< a->get_serial_num() << "\t";						//Получить серийный номер
	if (a->get_battary() == NULL)							//Получить указатель на батарею
		std::cout << "no battary\n\n";						//Нет баттареи 
	else std::cout << "have battary\n\n";					//Есть баттарея

	delete a;												//Удаляем объект (только родитель)
}

int main()
{
	task1();
	std::cout << "\n";
	task2();
	std::cout << "\n";
	task3();
}