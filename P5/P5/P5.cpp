#include "pch.h"

using namespace System;
using namespace System::Text;

int main()
{
    Console::OutputEncoding = Encoding::UTF8;
    Console::InputEncoding = Encoding::UTF8;

    int M;

    Console::Write(L"Введіть кількість робітників: ");
    M = Convert::ToInt32(Console::ReadLine());

    array<int>^ number = gcnew array<int>(M);
    array<double>^ price = gcnew array<double>(M);
    array<int>^ quantity = gcnew array<int>(M);
    array<double>^ salary = gcnew array<double>(M);

    for (int i = 0; i < M; i++)
    {
        Console::Write(L"\nТабельний номер робітника {0}: ", i + 1);
        number[i] = Convert::ToInt32(Console::ReadLine());
        Console::Write(L"Вартість одиниці виробу (грн): ");
        price[i] = Convert::ToDouble(Console::ReadLine());
        Console::Write(L"Кількість виробів за місяць: ");
        quantity[i] = Convert::ToInt32(Console::ReadLine());

        salary[i] = price[i] * quantity[i];
    }

    Console::WriteLine(L"\n----------------------------------------------");
    Console::WriteLine(L" Табельний № |  Вартість  | Кількість | Зарплата ");
    Console::WriteLine(L"----------------------------------------------");

    for (int i = 0; i < M; i++)
    {
        Console::WriteLine(L" {0,10} | {1,9:F2} | {2,9} | {3,9:F2}",
            number[i], price[i], quantity[i], salary[i]);
    }

    Console::WriteLine(L"----------------------------------------------");
    Console::ReadLine();
    return 0;
}

