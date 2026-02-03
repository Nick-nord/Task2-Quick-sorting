// Задача 2. Быстрая сортировка.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

void quick_sort(int* arr, size_t, size_t);
void swap(int[], size_t, size_t);

int main()
{
    int nums[]{ 88, 91, 87, 59, 53, 49, 29, 16, 4, 27, 28, 89, 2, 25, 74 };
    int size = std::size(nums);
    std::cout << "Original array: ";
    for (int i = 0; i < size; i++)
    {
        std::cout << nums[i] << " ";
    }
    quick_sort(nums, 0, std::size(nums) - 1);
    std::cout << std::endl;
    std::cout << "Sorted array  : ";
    for (auto num : nums)
    {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    return EXIT_SUCCESS;
}


void quick_sort(int* arr, size_t start, size_t end)
{
    // начальный индекс должен быть меньше конечного индекса для массива из 2 и более элементов
    if (start >= end)
        return;
    // проверяем все элементы относительно элемента с индексом start
    size_t current{ start };
    for (size_t i{ start + 1 }; i <= end; i++)
    {
        // если i-ый элемент меньше начального
        if (arr[i] < arr[start])
        {
            swap(arr, ++current, i); // меняем его с левым
        }
    }
    swap(arr, start, current); // Меняем выбранный (start) и последний обмененный элементы
    if (current > start)
    {
        quick_sort(arr, start, current - 1); // Сортируем элементы слева
    }
    if (end > current + 1)
    {
        quick_sort(arr, current + 1, end); // Сортируем элементы справа
    }
}

void swap(int numbers[], size_t first, size_t second)
{
    auto temp{ numbers[first] };
    numbers[first] = numbers[second];
    numbers[second] = temp;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
