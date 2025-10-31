#include <iostream>
#include <iomanip>
#include <Windows.h>

using namespace std;

// Функція створення масиву випадкових дійсних чисел
void create(double* arr, int SIZE, double MIN, double MAX)
{
    for (int i = 0; i < SIZE; i++)
    {
        arr[i] = (MAX - MIN) * rand() / RAND_MAX + MIN;
    }
}
// Функція виведення масиву
void print(double* arr, int SIZE)
{
    for (int i = 0; i < SIZE; i++)
    {
        cout << fixed<< setprecision(2) << arr[i] << "  ";
    }
    cout << endl;
}
// Функція підрахунку кількості додатних елементів масиву
int count(double* arr, int SIZE)
{
    int nCount = 0;
    for (int i = 0; i < SIZE; i++)
    {
        if (arr[i] > 0)
            nCount++;
    }
    return nCount;
}
// Функція для знаходження суми елементів після останнього нуля
double sum(double* arr, int SIZE)
{
    int lastZeroIndex = -1;

    for (int i = 0; i < SIZE; i++)
    {
        if (arr[i] == 0)
            lastZeroIndex = i;
    }

    double total = 0;
    for (int i = lastZeroIndex + 1; i < SIZE; i++)
    {
        total += arr[i];
    }

    return total;
}
// Функція перестановки елементів за умовою
void sort(double* arr, int SIZE)
{
    double* temp = new double[SIZE];
    int index = 0;
    // Спочатку елементи, ціла частина яких не перевищує 1
    for (int i = 0; i < SIZE; i++)
    {
        if ((int)arr[i] <= 1)
            temp[index++] = arr[i];
    }
    // Потім інші елементи
    for (int i = 0; i < SIZE; i++)
    {
        if ((int)arr[i] > 1)
            temp[index++] = arr[i];
    }
    // Перезапис у початковий масив
    for (int i = 0; i < SIZE; i++)
        arr[i] = temp[i];

    delete[] temp;
}

int main()
{
    srand((unsigned)time(NULL));

    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    wcout.imbue(locale(".UTF8"));

    int SIZE;
    double MIN, MAX;

    wcout << L"Введіть розмір масиву (SIZE): ";
    wcin >> SIZE;
    wcout << L"Введіть діапазон елементів масиву (MIN): ";
    wcin >> MIN;
    wcout << L"Введіть діапазон елементів масиву (MAX): ";
    wcin >> MAX;
    wcout << endl;

    double* arr = new double[SIZE];
    create(arr, SIZE, MIN, MAX);

    wcout << L"Початковий масив:" << endl;
    print(arr, SIZE);
    wcout << endl;

    wcout << L"Кількість додатних елементів масиву: " << count(arr, SIZE) << endl;
    wcout << L"Сума елементів після останнього нуля: " << sum(arr, SIZE) << endl;

    sort(arr, SIZE);

    wcout << endl << L"Масив після перестановки:" << endl;
    print(arr, SIZE);

    delete[] arr;

    return 0;
}