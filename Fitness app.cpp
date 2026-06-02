#include <iostream>
using namespace std;

struct Fitness
{
    int id;
    string name;
    string goal;
};

// Predefined data
Fitness users[] =
{
    {1, "Rahul", "Weight Loss"},
    {2, "Anjali", "Muscle Gain"},
    {3, "Kiran", "Fitness"},
    {4, "Sneha", "Endurance"},
    {5, "Arjun", "Fat Loss"}
};

int total = sizeof(users) / sizeof(users[0]);

void displayUsers();
void searchUser();

int main()
{
    int choice;

    while (true)
    {
        cout << "\n--- Fitness Tracking System ---\n";
        cout << "1. View Users\n";
        cout << "2. Search User\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                displayUsers();
                break;
            case 2:
                searchUser();
                break;
            case 3:
                cout << "Exiting...\n";
                return 0;
            default:
                cout << "Invalid choice\n";
        }
    }
}

void displayUsers()
{
    cout << "\nID\tName\t\tGoal\n";

    for (int i = 0; i < total; i++)
    {
        cout << users[i].id << "\t"
             << users[i].name << "\t\t"
             << users[i].goal << endl;
    }
}

void searchUser()
{
    int key;
    bool found = false;

    cout << "Enter User ID: ";
    cin >> key;

    for (int i = 0; i < total; i++)
    {
        if (users[i].id == key)
        {
            cout << "\nUser Found\n";
            cout << "ID: " << users[i].id << endl;
            cout << "Name: " << users[i].name << endl;
            cout << "Goal: " << users[i].goal << endl;
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "User not found\n";
    }
}