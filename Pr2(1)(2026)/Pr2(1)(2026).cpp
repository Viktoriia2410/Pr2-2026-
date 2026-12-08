
#include <iostream>
#include <forward_list>
#include <string>

using namespace std;

int main()
{
    setlocale(LC_ALL, "");

    // Створення однозв'язного списку
    forward_list<string> objects = {
        "Паролі",
        "Шифрування",
        "Антивірус",
        "Брандмауер",
        "VPN"
    };

    // Виведення всіх елементів списку
    cout << "Елементи списку з кібербезпеки:" << endl;

    for (forward_list<string>::iterator it = objects.begin();
        it != objects.end(); ++it)
    {
        cout << *it << endl;
    }
    // Додавання двох елементів на початок списку
    objects.push_front("Антиспам");
    objects.push_front("Двофакторна автентифікація");

    // Виведення оновленого списку
    cout << "\nСписок після додавання елементів:" << endl;

    for (string item : objects)
    {
        cout << item << endl;
    }
    // Видалення першого елемента списку
    objects.pop_front();

    // Повторне виведення списку
    cout << "\nСписок після видалення першого елемента:" << endl;

    for (string item : objects)
    {
        cout << item << endl;
    }
    // Створення списку для пошуку
    forward_list<string> searchList = {
        "Паролі",
        "Шифрування",
        "Антивірус",
        "Брандмауер",
        "VPN"
    };

    // Пошук елемента
    string searchElement = "Шифрування";
    bool found = false;

    for (string item : searchList)
    {
        if (item == searchElement)
        {
            found = true;
            break;
        }
    }
    // Виведення результату пошуку
    if (found)
    {
        cout << "\nЕлемент знайдено: " << searchElement << endl;
    }
    else
    {
        cout << "\nЕлемент не знайдено!" << endl;
    }
    // Підрахунок кількості символів
    int totalChars = 0;

    for (forward_list<string>::iterator it = searchList.begin();
        it != searchList.end(); ++it)
    {
        totalChars += it->length();
    }
    // Виведення результату
    cout << "\nЗагальна кількість символів у списку: "
        << totalChars << endl;
    // Пошук елемента для вставки після нього
    auto it = searchList.begin();

    while (it != searchList.end() && *it != "Шифрування")
    {
        ++it;
    }

    // Вставка нового елемента після знайденого
    if (it != searchList.end())
    {
        searchList.insert_after(it, "Аутентифікація");
    }
    else
    {
        cout << "Елемент не знайдено!" << endl;
    }
    // Виведення оновленого списку
    cout << "\nСписок після вставки нового елемента:" << endl;

    for (string item : searchList)
    {
        cout << item << endl;
    }
    return 0;
}
