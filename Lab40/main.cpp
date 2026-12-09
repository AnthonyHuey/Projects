// Anthony Huey - 12/9/2026 - COSMC 210 - Lab 40 Practical
// item inventory
//  - hold items in a vector
//  - items class will have string name, int quantity, string rarity
#include <vector>
#include <map>
#include <iostream>
#include <string>

using namespace std;

class Item
{
    private:
        string name;
        string rarity;
        int quantity;
    public:
        Item(string n, string r, int q) //construct
        {
            name = n;
            rarity = r;
            quantity = q;
        }
    // set/get
    string getName() const { return name; }
    string getRarity() const { return rarity; }
    int getQuantity() const { return quantity; }

    void setName(string n) { name = n;  }
    void setRarity(string r) { rarity = r; }
    void setQuantity(int q) { quantity = q; }    
};

int Menu(); // display for the menu
const int N_MAX = 20, R_MAX = 4, Q_MAX = 50, SLOTS = 25;

int main()
{
    srand(time(0));
    vector <string> names = {"Assembler", "Constructor", "Foundry", "Drill", 
    "Smelter", "Centrifuge", "Boiler", "Furnace", "Pumpjack", "Refinery", 
    "Pump", "Accumulator", "Substation", "Radar", "Turret", "Lab", "Roboport",
    "Inserter", "Tank", "Turbine"};
    vector <string> rare = {"Common", "Uncommon", "Rare", "Legendary"};
    
    vector <Item> inventory;

    for (int i = 0; i < SLOTS; i++ ) // fill the inventory with "SLOTS" amount of items
        inventory.push_back(Item(names[rand() % N_MAX], rare[rand() % R_MAX], 
                                                        rand() % Q_MAX + 1));
    for (int i = 0; i < inventory.size(); i++)
    {
        cout << "Name: " << inventory[i].getName() << endl
             << "Rarity: " << inventory[i].getRarity() << endl
             << "Quantity: " << inventory[i].getQuantity() << endl;
    }

    int choice = 1;
    while (choice != 0)
    {
        choice =  Menu();
        switch (choice)

            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
        


    }


    return 0;
}

int Menu()
{
    int choice;
    cout << "----- MENU -----"
         << "[1] Craft an Item"  << endl
         << "[2] Drop an Item"   << endl
         << "[3] something"      << endl
         << "[4] something"      << endl
         << "[5] Undo"           << endl
         << "[0] EXIT"           << endl;
    cout << "Your choice: ";
    cin >> choice;
    return choice;
}