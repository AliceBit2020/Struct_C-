#include <iostream>   
#include "Header.h"

using namespace std;


// Структура - это составной тип данных, построенный с использованием других типов.

//Структура — это множество, состоящее из одной
//и более переменных, возможно имеющих различные
//типы, объединенных под одним именем, располагающихся в памяти последовательно

/* глобальное объявление структуры "date"
 Все данные, касающиеся одного объекта собраны
 вместе.

 Обьявлеие структуры date - это обьявление нового типа "date", который в дальнейшем будет использоваться  для создание обьектов (как чертеж, указание для компиляятора какой именно обьект создавать, под что выделять память)

*/

//Функція що скопіює  дату sours в dest  
void CopyDate(int& d_dest, int& m_dest, int& y_dest, int& wd_dest, const char* mn_dest, int d_sours, int m_sours, int y_sours, int wd_sours, const char* mn_sours);

void PrintDate(int d, int m, int y, int wd,const char* mn);

void PrintDate(const date& d);////передача за посиланням

void PrintDateCopy(date d);///// передача за копією ----- створюється локальна структура date d  в  яку скопіюється те що ви передасте в функцію

void DateYearPlus(date& d)
{
    d.year++;
}
void DateWeekDayPlus(date* d)
{////  1 ...  7
    d->weekday++;
}



int main() {

    ///0. Проблема - передача великої кілкості параметрів у функцію 

    //int day1 = 14;
    //int month1 = 1;
    //int year1 = 2025;

    //int weekday1 = 4;
    //char mon_name1[15] = "Jan";
   


    //int day2 = 15;
    //int month2 = 1;
    //int year2 = 2025;

    //int weekday2 =5; 
    //char mon_name2[15] = "Jan";

    //const int years_day = 300;
    //int days[years_day] =   { day1 ,day2};
    //int months[years_day] = { month1,month2 };
    //int years[years_day]=   { year1,year2};
    //int weekdays[years_day] = { weekday1 , weekday2 };
    //char** month_name = new char* [years_day] { mon_name1, mon_name2};
    //// 
    //for (int i = 0; i < 2; i++)
    //{
    //    PrintDate(days[i], months[i], years[i], weekdays[i], month_name[i]);
    //    cout << "____________________________" << endl;
    //}
    
     ///////////////////////////////////////////////////////////////////////////////////////////////////
     
    //1.Параметри пов'язані логічно між собою можуть бути об'єднані в одну структуру
    // Cоздание объекта с типом date и инициализация
    // его при создании
     
    //int a;
    //int a_ = 1;

       date date1;////   мусорне значення неіеніціалізованного об'єкту
       date myBirthday = { 20,7,1981,1,"July hjvbhjg" };///////   виділяеться пам'ять під об'єкт

       //PrintDate(myBirthday);////передача за посиланням, посилання отримуэ доступ  date myBirthday
      // PrintDateCopy(myBirthday);////  передача за копією date d 


        cout << sizeof(date1) << endl;
        cout << sizeof(date) << endl;
        cout << sizeof(myBirthday) << endl;


 //  myBirthday = {20,7,1990,1,"April" };/////все перевизначити 

 //  myBirthday.weekday= 5;
 //  strcpy_s(myBirthday.mon_name, 15, "April");///////змінюємо тільки назву місяця

 ////  cin >> myBirthday.month;/////ввод з клавіатури


 //  myBirthday.mon_name[0] = 'a';


    // Обращение к отдельному члену структуры
    // производится через оператор точка (.)


    //cout << "________MY BIRTHDAY __________" << endl;
    //cout << "DAY " << myBirthday.day << endl;
    //cout << "MONTH " << myBirthday.month << endl;
    //cout << "YEAR " << myBirthday.year << endl;
    //cout << "WEEK DAY " << myBirthday.weekday << endl;
    //cout << "MONTH NAME ";
    //cout << myBirthday.mon_name << endl;


    //2. Создание пустого объекта и заполнение его
    // с клавиатуры date your_birthday;

    //date your_birthday;

   /* cout << "DAY ? ";
    cin >> your_birthday.day;
    cout << "MONTH ?";
    cin >> your_birthday.month;
    cout << "YEAR ?";
    cin >> your_birthday.year;
    cout << "WEEK DAY ?";
    cin >> your_birthday.weekday;
    cout << "MONTH NAME ?";
    cin >> your_birthday.mon_name;*/
    //cout << "______YOUR BIRTHDAY_____" << endl;
    //cout << "DAY " << your_birthday.day << endl;
    //cout << "MONTH " << your_birthday.month << endl;
    //cout << "YEAR " << your_birthday.year << endl;
    //cout << "WEEK DAY " << your_birthday.weekday << endl;
    //cout << "MONTH NAME ";
    //cout << your_birthday.mon_name << endl;

    /////// Структура в стеку
  /*  {
        date my_date1;

        my_date1.day = 15;
        my_date1.month = 1;
        my_date1.year = 2025;

        my_date1.weekday = 5;
    }*/
    
    ///////// Структура в кучі
    {
        date* my_date = new date{ 20,11,1981,1,"July hjvbhjg" };

        PrintDate(*my_date);///// * - операція розименування вказівника  - звернення до області пам'яті об'єкта
                             //// посилання const date& приліпляється до об'єкту в кучі

        DateYearPlus(*my_date);

        PrintDate(*my_date);


        DateWeekDayPlus(my_date);
        PrintDate(*my_date);


        date* my_date2 = new date;

        my_date->day= 5;
        my_date->month = 1;
        my_date->weekday = 2;

        my_date2->month = 2;

        delete my_date;
        delete my_date2;
    }




    /////////Масив структур статичний

    //date  arr_date[5];

    //arr_date[0].day = 1;
    //arr_date[1].day = 2;
    //arr_date[2].day = 2;


    //////////  Динамічний масив структур

    //date* arr_dateH = new date[5];
  
    //arr_dateH[0].month=3;
    //delete[] arr_dateH;


    //date myBirthday1 = { 20,7,1981,1,"July" };///stack

    //date* myBirthday2= new date{ 20,7,1981,1,"July" };///heap
    //
    //delete myBirthday2;

    //return 0;
}

void PrintDate(int d, int m, int y, int wd,const char* mn)
{
    cout << "______YOUR DATE_____" << endl;
    cout << "day " <<d << endl;
    cout << "month " << m << endl;
    cout << "year " << y  << endl;
    cout << "week day " << wd << endl;
    cout << "month name ";
    cout << mn << endl;

}

void PrintDate(const date& d)
{
    cout << "______YOUR DATE_____" << endl;
    cout << "day " << d.day << endl;
    cout << "month " << d.month << endl;
    cout << "year " << d.year << endl;
    cout << "week day " << d.weekday << endl;
    cout << "month name ";
    cout << d.mon_name << endl;
}
