// Anthony Huey - 12/9/2026 - COSMC 210 - Lab 40 Practical
// item inventory
//  - hold items in a vector
//  - items class will have string name, int quantity, string rarity

using namespace std;

class Item
{
    private:
        string name;
        string rarity;
        int quantity;
    public:
        item(string n, string r, int q) //construct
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
    void setQuantity(int q) { quantity = q }    

}

int main()
{

    return 0;
}