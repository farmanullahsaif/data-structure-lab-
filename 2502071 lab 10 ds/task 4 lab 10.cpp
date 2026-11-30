
#include <iostream>
#include <string>
using namespace std;

class Order
{
public:
    int id;
    string customerName;
    string productName;
    bool occupied;

    Order()
    {
        id = 0;
        customerName = "";
        productName = "";
        occupied = false;
    }
};

class HashTable
{
private:
    Order table[10];

public:
    int hashFunction(int id)
    {
        return id % 10;
    }

    void insert(int id, string customer, string product)
    {
        int index = hashFunction(id);

        while (table[index].occupied)
        {
            index = (index + 1) % 10;
        }

        table[index].id = id;
        table[index].customerName = customer;
        table[index].productName = product;
        table[index].occupied = true;

        cout << "Order inserted at index "
             << index << endl;
    }

    void display()
    {
        cout << "\nOnline Shopping Order Records\n";

        for (int i = 0; i < 10; i++)
        {
            cout << "Index " << i << ": ";

            if (table[i].occupied)
            {
                cout << table[i].id << "  "
                     << table[i].customerName << "  "
                     << table[i].productName;
            }
            else
            {
                cout << "EMPTY";
            }

            cout << endl;
        }
    }
};

int main()
{
    cout << "Ahmed Farman Ullah\n";
    cout << "Roll No: 2502071\n\n";

    HashTable orders;

    orders.insert(501, "Ali", "Laptop");
    orders.insert(511, "Ahmed", "Mobile");
    orders.insert(521, "Sara", "Headphones");
    orders.insert(506, "Bilal", "Keyboard");
    orders.insert(516, "Ayesha", "Mouse");
    orders.insert(526, "Hassan", "Monitor");
    orders.insert(508, "Fatima", "Printer");
    orders.insert(518, "Usman", "Tablet");

    orders.display();

    return 0;
}

