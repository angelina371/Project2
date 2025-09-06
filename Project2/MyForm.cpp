#include "MyForm.h"
// Practichna1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>   
#include <windows.h>    

using namespace System;
using namespace System::Windows::Forms;
[STAThreadAttribute]
void Main(array<String^>^ args) {
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    Project2::MyForm form;
    Application::Run(% form);
}
using namespace std;
int main()
{
    system("color E1");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // Прізвище
    string last_name;
    cout << "Введіть прізвище: ";
    getline(cin, last_name);

    // Ім'я
    string first_name;
    cout << "Введіть ім'я: ";
    getline(cin, first_name);

    //Вік

    int age;
    cout << "Введіть вік: ";
    cin >> age;

    // Очищення буфера після введення числа

    cin.ignore();

    // Улюблений колір
    string Favor_Color;
    cout << "Введіть улюблений колір: ";
    getline(cin, Favor_Color);

    // У якому місті ви живете  
    string Like_Contry;
    cout << "Введіть у якому місті ви живете: ";
    getline(cin, Like_Contry);

    // Вивід введених даних

    cout << "\nВаші дані:" << endl;
    cout << "Прізвище: " << last_name << endl;
    cout << "Ім'я: " << first_name << endl;
    cout << "Вік: " << age << endl;
    cout << "Улюблений колір: " << Favor_Color << endl;
    cout << "Місто проживання: " << Like_Contry << endl;
    return 0;
}
