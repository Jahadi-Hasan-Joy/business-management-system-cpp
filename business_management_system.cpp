#include <bits/stdc++.h>
using namespace std;

class BusinessManagementSystem
{
public:
    string name[100];
    int buy_price[100], sell_price[100];
    int total = 0;

    void load_from_file();
    void save_all_to_file();

    void main_menu();
    void add_product();
    void show_product();
    void search_product();
    void edit_product();
    void delete_product();
};

int main()
{
    cout << "\t\tWelcome to Business Management System\n";
    cout << "\t\tEnter password: ";

    int pass;
    cin >> pass;

    if (pass != 123)
    {
        cout << "Wrong password\n";
        return 0;
    }

    BusinessManagementSystem ob;
    ob.load_from_file();
    ob.main_menu();

    return 0;
}

void BusinessManagementSystem::load_from_file()
{
    ifstream file("data.txt");
    if (!file.is_open()) return;

    total = 0;
    while (file >> name[total] >> buy_price[total] >> sell_price[total])
    {
        total++;
    }
    file.close();
}

void BusinessManagementSystem::save_all_to_file()
{
    ofstream file("data.txt");
    for (int i = 0; i < total; i++)
    {
        file << name[i] << " "
             << buy_price[i] << " "
             << sell_price[i] << endl;
    }
    file.close();
}

void BusinessManagementSystem::main_menu()
{
    while (1)
    {
        cout << "\n\n1. Add product";
        cout << "\n2. Show all products";
        cout << "\n3. Search product";
        cout << "\n4. Edit product";
        cout << "\n5. Delete product";
        cout << "\n6. Exit";
        cout << "\n\nEnter choice: ";

        int choice;
        cin >> choice;

        if (choice == 6) break;

        if (choice == 1) add_product();
        else if (choice == 2) show_product();
        else if (choice == 3) search_product();
        else if (choice == 4) edit_product();
        else if (choice == 5) delete_product();
    }
}

void BusinessManagementSystem::add_product()
{
    int n;
    cout << "How many products to add: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout << "\nProduct name: ";
        cin >> name[total];
        cout << "Buy price: ";
        cin >> buy_price[total];
        cout << "Sell price: ";
        cin >> sell_price[total];
        total++;
    }
    save_all_to_file();
}

void BusinessManagementSystem::show_product()
{
    if (total == 0)
    {
        cout << "No data found\n";
        return;
    }

    for (int i = 0; i < total; i++)
    {
        cout << "\nProduct " << i + 1 << endl;
        cout << "Name: " << name[i] << endl;
        cout << "Buy Price: " << buy_price[i] << endl;
        cout << "Sell Price: " << sell_price[i] << endl;
    }
}

void BusinessManagementSystem::search_product()
{
    string key;
    cout << "Enter product name: ";
    cin >> key;

    for (int i = 0; i < total; i++)
    {
        if (name[i] == key)
        {
            cout << "\nName: " << name[i];
            cout << "\nBuy Price: " << buy_price[i];
            cout << "\nSell Price: " << sell_price[i] << endl;
            return;
        }
    }
    cout << "Product not found\n";
}

void BusinessManagementSystem::edit_product()
{
    string key;
    cout << "Enter product name to edit: ";
    cin >> key;

    for (int i = 0; i < total; i++)
    {
        if (name[i] == key)
        {
            cout << "New name: ";
            cin >> name[i];
            cout << "New buy price: ";
            cin >> buy_price[i];
            cout << "New sell price: ";
            cin >> sell_price[i];

            save_all_to_file();
            cout << "Product updated\n";
            return;
        }
    }
    cout << "Product not found\n";
}

void BusinessManagementSystem::delete_product()
{
    string key;
    cout << "Enter product name to delete: ";
    cin >> key;

    for (int i = 0; i < total; i++)
    {
        if (name[i] == key)
        {
            for (int j = i; j < total - 1; j++)
            {
                name[j] = name[j + 1];
                buy_price[j] = buy_price[j + 1];
                sell_price[j] = sell_price[j + 1];
            }
            total--;
            save_all_to_file();
            cout << "Product deleted\n";
            return;
        }
    }
    cout << "Product not found\n";
}
