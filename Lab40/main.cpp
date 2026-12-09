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


    return 0;
}