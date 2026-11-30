
#include <iostream>
#include <string>
using namespace std;

class Book
{
public:
    int id;
    string title;
    string author;
    bool occupied;

    Book()
    {
        id = 0;
        title = "";
        author = "";
        occupied = false;
    }
};

class HashTable
{
private:
    Book table[10];

public:
    int hashFunction(int id)
    {
        return id % 10;
    }

    void insert(int id, string title, string author)
    {
        int index = hashFunction(id);

        while (table[index].occupied)
        {
            index = (index + 1) % 10;
        }

        table[index].id = id;
        table[index].title = title;
        table[index].author = author;
        table[index].occupied = true;

        cout << "Book inserted at index "
             << index << endl;
    }

    void display()
    {
        cout << "\nLibrary Book Records\n";

        for (int i = 0; i < 10; i++)
        {
            cout << "Index " << i << ": ";

            if (table[i].occupied)
            {
                cout << table[i].id << "  "
                     << table[i].title << "  "
                     << table[i].author;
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

    HashTable books;

    books.insert(301, "Data Structures", "Mark Allen");
    books.insert(311, "C++ Programming", "Bjarne");
    books.insert(321, "Database Systems", "Elmasri");
    books.insert(305, "Computer Networks", "Tanenbaum");
    books.insert(315, "Operating Systems", "Galvin");
    books.insert(308, "Artificial Intelligence", "Russell");

    books.display();

    return 0;
}

