
#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
#include <vector>
using namespace std;

struct Ingredient
{
    string name;
    double price;
    int calories;
};

int main()
{
    vector<Ingredient> ingredients;
    vector<Ingredient> burrito;

    // Getting the ingredients from the file
    ifstream fin;
    fin.open("ingredients.txt");

    if (!fin)
    {
        cout << "Could not open ingredients.txt" << endl;
        return 1;
    }

    Ingredient temp;

    while (getline(fin, temp.name, ','))
    {
        fin >> temp.price;
        fin.ignore();

        fin >> temp.calories;
        fin.ignore();

        ingredients.push_back(temp);
    }

    fin.close();

    int choice;
    double totalPrice = 0;
    int totalCalories = 0;

    cout << "Welcome to Burrito Brothers!" << endl;

    // Keep asking until they are done adding stuff
    do
    {
        cout << "\nAvailable Ingredients:" << endl;

        for (int i = 0; i < ingredients.size(); i++)
        {
            cout << i + 1 << ". " << ingredients[i].name
                 << " - $" << fixed << setprecision(2) << ingredients[i].price
                 << " - " << ingredients[i].calories << " calories" << endl;
        }

        cout << "\nYour Current Burrito:" << endl;

        for (int i = 0; i < burrito.size(); i++)
        {
            cout << burrito[i].name << endl;
        }

        cout << "Current Price: $" << fixed << setprecision(2) << totalPrice << endl;
        cout << "Current Calories: " << totalCalories << endl;

        cout << "\nEnter the number of an ingredient to add." << endl;
        cout << "Enter 0 when you are finished: ";
        cin >> choice;

        // Add the choice to the burrito and update the totals
        if (choice > 0 && choice <= ingredients.size())
        {
            burrito.push_back(ingredients[choice - 1]);

            totalPrice += ingredients[choice - 1].price;
            totalCalories += ingredients[choice - 1].calories;

            cout << ingredients[choice - 1].name << " added!" << endl;
        }
        else if (choice != 0)
        {
            cout << "Invalid choice. Try again." << endl;
        }

    } while (choice != 0);

    // Show the finished burrito
    cout << "\n========== YOUR BURRITO ==========" << endl;

    cout << left << setw(25) << "Ingredient"
         << setw(12) << "Calories"
         << "Price" << endl;

    cout << "----------------------------------------------" << endl;

    for (int i = 0; i < burrito.size(); i++)
    {
        cout << left << setw(25) << burrito[i].name
             << setw(12) << burrito[i].calories
             << "$" << fixed << setprecision(2) << burrito[i].price << endl;
    }

    cout << "----------------------------------------------" << endl;
    cout << "Total Calories: " << totalCalories << endl;
    cout << "Total Price: $" << fixed << setprecision(2) << totalPrice << endl;

    char saveChoice;

    cout << "\nWould you like to save your burrito? (y/n): ";
    cin >> saveChoice;

    if (saveChoice == 'y' || saveChoice == 'Y')
    {
        string burritoName;

        cin.ignore();

        cout << "Enter a name for your burrito: ";
        getline(cin, burritoName);

        // Save the burrito without deleting the old ones
        ofstream fout;
        fout.open("savedBurritos.txt", ios::app);

        fout << "\nBurrito Name: " << burritoName << endl;
        fout << "Total Price: $" << fixed << setprecision(2) << totalPrice << endl;
        fout << "Total Calories: " << totalCalories << endl;
        fout << "Ingredients:" << endl;

        for (int i = 0; i < burrito.size(); i++)
        {
            fout << burrito[i].name << endl;
        }

        fout << "--------------------------------" << endl;

        fout.close();

        cout << "Your burrito has been saved!" << endl;
    }

    cout << "\nThank you for visiting Burrito Brothers!" << endl;

    return 0;
}
