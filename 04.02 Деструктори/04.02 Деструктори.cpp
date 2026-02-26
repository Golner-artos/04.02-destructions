//Завдання 1
//Вивести на екран один куплет улюбленого вірша або пісні із зазначенням автора або виконавця.Використовуйте escape - послідовності для форматування.
#include <iostream>
using namespace std;

int main()
{
    cout << "I see trees of green,\n";
    cout << "Red roses too,\n";
    cout << "I see them bloom\n";
    cout << "For me and you.\n\n";

    cout << "\t\"What a Wonderful World\"\n";
    cout << "\tLouis Armstrong\n";

    return 0;
}
//Завдання 2
//Вивести на екран вірш "Every hunter wants..." так, щоб кожний "колір" починався з нового рядка і відповідною кількістю табуляцій.
#include <iostream>
using namespace std;

int main()
{
    cout << "Every hunter wants\n";
    cout << "\tto know\n";
    cout << "\t\twhere\n";
    cout << "\t\t\tpheasant\n";
    cout << "\t\t\t\tsits\n";

    return 0;
}
//Завдання 3
//Напишіть оголошення про продаж чого - небудь і виведіть його на екран, у тому вигляді, в якому воно мало б бути надруковано.
#include <iostream>
using namespace std;

class Adv
{
private:
    string text;

public:
    Adv()
    {
        text =
            "Продам щенят.\n"
            "Порода: ротвейлер.\n"
            "...\n\n"
            "Тел.: 222-22-22\n"
            "222\t|\t222\t|\n"
            "22\t|\t22\t|\n"
            "22\t|\t22\t|\n"
            "і т.д.\n";
    }

    void print() const
    {
        cout << text;
    }

    ~Adv()
    {
        cout << "\nОб'єкт Adv знищено.\n";
    }
};

int main()
{
    Adv ad;
    ad.print();        

    return 0;          
}
