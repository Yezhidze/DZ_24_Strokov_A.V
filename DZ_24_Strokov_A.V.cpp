#include <iostream>

using namespace std;

void dynamic_array();
void initializing(int* const ptr_size, int* ptr_arr);
void print(int* const ptr_size, int* ptr_arr);
void removal(int* const ptr_size, int* ptr_arr);
int* adding_an_element(int* const ptr_size, int*& ptr_arr);
void inserting_an_element(int* const ptr_size, int* ptr_arr);
void deleting_an_element(int* const ptr_size, int*& ptr_arr);

/*Задание 1. Написать следующие функции для работы с динамическим массивом:
■ Функция распределения динамической памяти. *
■ Функция инициализации динамического массива. *
■ Функция печати динамического массива. *
■ Функция удаления динамического массива. *
■ Функция добавления элемента в конец массива. *
■ Функция вставки элемента по указанному индексу. *
■ Функция удаления элемента по указанному индексу. * */
int main()
{
    setlocale(LC_ALL, "ru");
    
    dynamic_array();

    return 0;
}


/*■ Функция распределения динамической памяти.*/
void dynamic_array()
{
    int size = 10;
    int* const ptr_size = &size;
    int* ptr_arr = { new int[size] {} };

    cout << "Динамический массив: " << endl;
    initializing(ptr_size, ptr_arr);
    print(ptr_size, ptr_arr);

    ptr_arr = adding_an_element(ptr_size, ptr_arr);
    print(ptr_size, ptr_arr);

    inserting_an_element(ptr_size, ptr_arr);
    print(ptr_size, ptr_arr);
    
    deleting_an_element(ptr_size, ptr_arr);
    print(ptr_size, ptr_arr);

    removal(ptr_size, ptr_arr);
}

/*■ Функция инициализации динамического массива.*/
void initializing(int* const ptr_size, int* ptr_arr)
{
    for (int i = 0, k = 1; i < *ptr_size; i++, k++)
    {
        *(ptr_arr + i) = k;
    }
}

/*■ Функция печати динамического массива.*/
void print(int* const ptr_size, int* ptr_arr)
{
    for (int i = 0; i < *ptr_size; i++)
    {
        cout << ptr_arr[i] << '\t';
    }
    cout << endl;
}

/*■ Функция удаления динамического массива.*/
void removal(int* const ptr_size, int* ptr_arr)
{
    delete[] ptr_arr;
    ptr_arr = nullptr;
    cout << "Удаление массива..." << endl;
}

/*■ Функция добавления элемента в конец массива.*/
int* adding_an_element(int* const ptr_size, int*& ptr_arr)
{
    char enter{};
    
    int* ptr_new_arr = { new int [*ptr_size + 1] {} };
    
    do
    {
        int number{};
        cout << "Введите число, для добавления в конец массива: ";
        cin >> number;

        for (int i = 0; i < *ptr_size; i++)
        {
            *(ptr_new_arr + i) = *(ptr_arr + i);
        }
        
        ptr_new_arr[*ptr_size] = number;

        *ptr_size += 1;
        delete[] ptr_arr;
        ptr_arr = nullptr;
        ptr_arr = ptr_new_arr;

        cout << "Нажмите Enter для повтора операции или \"0\" для выхода : ";
        cin.ignore();
        enter = cin.get();
        
    } while (enter != '0');
    return ptr_arr;
}

/*■ Функция вставки элемента по указанному индексу.*/
void inserting_an_element(int* const ptr_size, int* ptr_arr)
{
    bool check{};
    char enter{};
    do
    {
        int index{}, number{};
        cout << "Введите индекс, куда хотите вставить число (от 0 - " << *(ptr_size) - 1 << "): ";
        cin >> index;
        if (index < *ptr_size)
        {
            cout << "Введите число, чтобы его вставить: ";
            cin >> number;

            for (int i = 0; i < *ptr_size; i++)
            {
                if (i == index)
                {
                    *(ptr_arr + i) = number;
                }
            }
            check = 1;
        }
        else
        {
            cout << "Введённный вами индекс неверный..." << endl;
            check = 0;
        }

        cout << "Нажмите Enter для повтора операции или \"0\" для выхода : ";
        cin.ignore();
        enter = cin.get();
    } while (enter != '0');

    if (check == 0)
        exit(1);
}

/*■ Функция удаления элемента по указанному индексу.*/
void deleting_an_element(int* const ptr_size, int*& ptr_arr)
{
    bool check{};
    char enter{};
    int* ptr_new_arr = { new int [*ptr_size - 1] {} };
    do
    {
        int index{};
        cout << "Введите индекс, который хотите удалить (от 0 - " << *(ptr_size) - 1 << "): ";
        cin >> index;

        if (index < *ptr_size)
        {
            /*int* ptr_between_arr = { new int[*ptr_size - 1] {} };

            for (int i = 0, j = 0; i < *ptr_size; i++, j++)
            {
                if (i != index)
                    *(ptr_between_arr + j) = *(ptr_arr + i);
            }
            delete[] ptr_arr;

            *ptr_size - 1;

            int* ptr_arr = { new int[*ptr_size] {} };
            for (int i = 0; i < *ptr_size; i++)
            {
                *(ptr_arr + i) = *(ptr_between_arr + i);
            }*/

            for (int i = 0, j = 1; i < *ptr_size; i++, j++)
            {
                if ( i < index)
                    *(ptr_new_arr + i) = *(ptr_arr + i);

                else if (i >= index)
                {
                    *(ptr_arr + i) = *(ptr_arr + j);
                    *(ptr_new_arr + i) = *(ptr_arr + i);
                }
            }

            *ptr_size -= 1;
            delete[] ptr_arr;
            ptr_arr = nullptr;
            ptr_arr = ptr_new_arr;

            check = 1;
        }
        else
        {
            cout << "Введённный вами индекс неверный..." << endl;
            check = 0;
        }

        cout << "Нажмите Enter для повтора операции или \"0\" для выхода : ";
        cin.ignore();
        enter = cin.get();
    } while (enter != '0');

    if (check == 0)
        exit(1);
}

