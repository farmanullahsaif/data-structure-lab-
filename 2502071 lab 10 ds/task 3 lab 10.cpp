
#include <iostream>
#include <string>
using namespace std;

class Registration
{
public:
    int id;
    string studentName;
    string courseCode;
    bool occupied;

    Registration()
    {
        id = 0;
        studentName = "";
        courseCode = "";
        occupied = false;
    }
};

class HashTable
{
private:
    Registration table[10];

public:
    int hashFunction(int id)
    {
        return id % 10;
    }

    void insert(int id, string name, string course)
    {
        int index = hashFunction(id);

        while (table[index].occupied)
        {
            index = (index + 1) % 10;
        }

        table[index].id = id;
        table[index].studentName = name;
        table[index].courseCode = course;
        table[index].occupied = true;

        cout << "Registration inserted at index "
             << index << endl;
    }

    void display()
    {
        cout << "\nUniversity Registration Records\n";

        for (int i = 0; i < 10; i++)
        {
            cout << "Index " << i << ": ";

            if (table[i].occupied)
            {
                cout << table[i].id << "  "
                     << table[i].studentName << "  "
                     << table[i].courseCode;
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

    HashTable registrations;

    registrations.insert(401, "Usman", "CS101");
    registrations.insert(411, "Fatima", "AI201");
    registrations.insert(421, "Hamza", "SE301");
    registrations.insert(406, "Zain", "CS102");
    registrations.insert(416, "Maryam", "AI202");
    registrations.insert(426, "Hassan", "SE302");
    registrations.insert(408, "Ayesha", "CS103");

    registrations.display();

    return 0;
}

