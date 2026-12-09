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
void showInventory(vector<Item>);
void dropItem(vector<Item>&);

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
        {
            case 1: // TODO, will use a crafting QUEUE to add items over time.
            case 2: 

                break;
            case 3:

                break;
            case 4: // TODO, when i set up the hash ID i can do this.
            case 5: // UNDO, will do later when i make the stack.
        }
        
    }

/*
        TO DO
    - HASH ID, and then a func to display them.
    - QUEUE, for Crafting/adding items
    - STACK, to undo
    - clean up the inventory display and or combine it with the ID display
*/
    return 0;
}

int Menu()
{
    int choice;
    cout << "----- MENU -----"
         << "[1] Craft an Item"     << endl
         << "[2] Drop an Item"      << endl
         << "[3] Show Inventory"    << endl
         << "[4] Show Item ID's"    << endl
         << "[5] Undo"              << endl
         << "[0] EXIT"              << endl;
    cout << "Your choice: ";
    cin >> choice;
    return choice;
}

void showInventory(vector<Item> inventory)
{
    for (int i = 0; i < inventory.size(); i++)
    {
        cout << "Name: " << inventory[i].getName() << endl
             << "Rarity: " << inventory[i].getRarity() << endl
             << "Quantity: " << inventory[i].getQuantity() << endl;
    }
}

void dropItem(vector<Item>& inven)
{

}