#include "pch.h"

using namespace System;
using namespace System::Text;

int main(array<System::String ^> ^args)
{
    Console::OutputEncoding = Encoding::UTF8;
    Console::InputEncoding = Encoding::UTF8;

    Console::WriteLine(L"Лабораторна робота #1");
    Console::WriteLine(L"Завдання Р-4 (Вар. 9): Отримати рядок у зворотному порядку.\n");

    Console::Write(L"Введіть рядок: ");
    String^ input = Console::ReadLine();

    String^ reversed = L"";
    for (int i = input->Length - 1; i >= 0; i--)
    {
        reversed += input[i];
    }

    Console::WriteLine(L"\nПочатковий рядок: {0}", input);
    Console::WriteLine(L"Зворотний рядок: {0}", reversed);

    Console::WriteLine(L"\nНатисніть будь-яку клавішу для завершення...");
    Console::ReadKey();
    return 0;
}
