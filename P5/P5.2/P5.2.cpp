#include "pch.h"

using namespace System;
using namespace System::Text;

int main()
{
    Console::OutputEncoding = Encoding::UTF8;
    Console::InputEncoding = Encoding::UTF8;

    Random^ rnd = gcnew Random();
    int N, M;

    Console::Write(L"Введіть кількість рядків N: ");
    N = Convert::ToInt32(Console::ReadLine());
    Console::Write(L"Введіть кількість стовпців M: ");
    M = Convert::ToInt32(Console::ReadLine());

    array<int, 2>^ A = gcnew array<int, 2>(N, M);

    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            A[i, j] = rnd->Next(1, 100);

    Console::WriteLine(L"\nПочаткова матриця:");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++)
            Console::Write(L"{0,5}", A[i, j]);
        Console::WriteLine();
    }

    for (int i = 0; i < N; i++) {
        array<int>^ row = gcnew array<int>(M);
        for (int j = 0; j < M; j++)
            row[j] = A[i, j];

        Array::Sort(row);
        Array::Reverse(row);

        for (int j = 0; j < M; j++)
            A[i, j] = row[j];
    }

    Console::WriteLine(L"\nМатриця після сортування рядків за зменшенням:");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++)
            Console::Write(L"{0,5}", A[i, j]);
        Console::WriteLine();
    }

    Console::ReadLine();
    return 0;
}

