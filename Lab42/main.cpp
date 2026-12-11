// Anthony Huey - 12/9/2026 - COSMC 210 - Lab 40 Practical
// item inventory
#include <vector>
#include <map>
#include <iostream>
#include <string>
#include <map>
#include <queue>
#include <stack>
#include <iomanip>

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
int hashItem(string);
void showItem(vector<Item>);
void showHash(map<int, vector<string>>);
Item craftItem(map<int, vector<string>>, int);
void displayQueue(queue<int>, map<int, vector<string>> items);
void dropItem(vector<Item>&, stack<Item>& floor);
void showFloor(stack<Item>);
Item pickItem(stack<Item>);

const int N_MAX = 20, R_MAX = 4, Q_MAX = 50, SLOTS = 25;
const vector <string> names = {"Assembler", "Constructor", "Foundry", "Drill", 
    "Smelter", "Centrifuge", "Boiler", "Furnace", "Pumpjack", "Refinery", 
    "Pump", "Accumulator", "Substation", "Radar", "Turret", "Lab", "Roboport",
    "Inserter", "Tank", "Turbine"};
const vector <string> rare = {"Common", "Uncommon", "Rare", "Legendary"};

int main()
{
    srand(time(0));
    vector <Item> inventory; // this currently stores Items, might change this to the hash ID's later, works for now.
    for (int i = 0; i < SLOTS; i++ ) // fill the inventory with "SLOTS" amount of items
        inventory.push_back(Item(names[rand() % N_MAX], rare[rand() % R_MAX], 
                                                     rand() % Q_MAX + 1));

    map <int, vector<string>> item_hash; // gen the item hash, we'll use this for adding/removing items later
    for (int i = 0; i < names.size(); i++)
    {
        int ID = hashItem(names[i]);
        item_hash[ID].push_back(names[i]);
    }
    queue <int> craft; // takes item id,
    stack <Item> floor; // tracks items left on the floor.
    int choice = 1;
    while (choice != 0)
    {
        if (!craft.empty()) // if items are in queue, create one then pop.
        {
            inventory.push_back(craftItem(item_hash, craft.front()));
            craft.pop();
        }
 
        choice =  Menu();
        switch (choice)
        {
            case 1: // Add to crafting QUEUE
            {
                int total;
                cout << "How Many items do you want to craft: ";
                cin >> total;
                showHash(item_hash);
                cout << "Enter the ID of the items you want to craft";
                for (int i = 0; i < total; i++)
                {
                    int ID = 0;
                    cout << endl << "Item " << i + 1 << ": ";
                    cin >> ID;
                    auto it = item_hash.find(ID);
                    if (it != item_hash.end())
                    {
                        craft.push(ID);
                        cout << "Added " << item_hash.at(ID)[0] << " to queue";
                    }
                    else
                    {
                        cout << "Invalid ID!" << endl;
                        i--;
                    }
                }
                break;
            }
            case 2: // DROP/DELETE 
                if (!inventory.empty())
                    dropItem(inventory, floor);
                else
                    cout << "Nothing to drop!" << endl;
                break;
            case 3: // Pick up an item you dropped
                if (!floor.empty())
                {
                    inventory.push_back(pickItem(floor));
                    floor.pop();  
                }
                else
                    cout << "Nothing on the floor!" << endl;
                break;
            case 4: // Display ITEMS
            if (!inventory.empty())
                showItem(inventory);
            else
                cout << "Inventory empty!" << endl;
                break;
            case 5: // Display Queue
                if (!craft.empty())
                    displayQueue(craft, item_hash);
                else
                    cout << "Nothing in queue!" << endl;
                break;
            case 6: // check floor
                if (!floor.empty())
                    showFloor(floor);
                else 
                    cout << "Floor is empty!" << endl;
                break;
            case 0: // EXIT
                cout << "Goodbye!";
                break;
            default:
                cout << "Invalid" << endl;
        }
    }
    return 0;
}

int Menu()
{
    int choice;
    cout << "----- MENU -----"              << endl
         << "[1] Add Item to crafting queue"<< endl
         << "[2] Drop an Item"              << endl
         << "[3] Pick up Item"              << endl
         << "[4] Show Inventory"            << endl
         << "[5] Display crafting queue"    << endl
         << "[6] Display Items on floor"    << endl
         << "[0] EXIT"                      << endl;
    cout << "Your choice: ";
    cin >> choice;
    return choice;
}
// generates a hash ID for the Items.
int hashItem(string value)
{
        int total = 0;
    for (int i = 0; i < value.size(); i++)
    {
        total += (int) value[i] % 27;
    }
    return total;
}
// shows all the items, their quantity and rarity
void showItem(vector<Item> inventory)
{
    cout << left; 
    cout << setw(12) << "Name" << setw(12) << "Rarity"<< setw(12) << "Quantity" << endl;
    for (int i = 0; i < inventory.size(); i++)
    {
        cout << setw(12) << inventory[i].getName() 
             << setw(12) << inventory[i].getRarity()  
             << setw(12) << inventory[i].getQuantity() << endl;
    }
}
// for showing the item ID's before the crafting queue ask for them
void showHash(map<int, vector<string>> items)
{
    cout << "[ID] ITEM " << endl;
    for (const auto& i : items)
    {
        cout << "[" << i.first << "] ";
        for (const auto& name : i.second)
            cout << name << endl;

    }

}
// Asks how many to craft, generates a rarity, then checks the name at that ID
// i know all my ID's are unique so this works for now.
Item craftItem(map<int, vector<string>> items, int ID) 
{
    int total;
    cout << endl << "How many " << items.at(ID)[0] << "'s do you want to craft: ";
    cin >> total;
    string rarity = rare[rand() % R_MAX];
    Item cItem = {items.at(ID)[0], rarity, total};
    cout << "Crafted " << total << " " << rarity << " " << items.at(ID)[0] << endl;
    return cItem;
}
// prints out the crafting queue, ID and item name.
void displayQueue(queue<int> craft, map<int, vector<string>> items)
{
    cout << "Crafting Queue" << endl;
    int total = craft.size();
    for (int i = 0; i < total; i++)
    {
        cout << " [" << craft.front() << "] "
             << items.at(craft.front())[0] << endl;
        craft.pop();
    }
}
// delete/Place an item on the floor
void dropItem(vector<Item>& inventory, stack<Item>& floor)
{
    floor.push(inventory.back());
    cout << "Placed " << inventory.back().getName() << " on the ground" << endl;
    inventory.pop_back();
}
// show the items on the floor
void showFloor(stack<Item> floor)
{
    cout << "Placed Items" << endl;
    int size = floor.size();
    for (int i = 0; i < size; i++)
    {
        cout << floor.top().getName() << " ";
        floor.pop();
    }
    cout << endl;
}

Item pickItem(stack<Item> floor)
{
    cout << "Picked up " << floor.top().getName() << " from the floor" << endl;
    Item fItem = {floor.top()};
    return fItem;
}


