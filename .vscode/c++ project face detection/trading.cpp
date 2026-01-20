#include <iostream>
#include <vector>
#include <ctime>
#include <fstream>

using namespace std;

template <typename T>
class Product
{
protected:
    string name;
    T price;

public:
    Product(string n, T p) : name(n), price(p) {}
    virtual T getprice() { return price; } // Virtual for flexibility
    string getname() { return name; }
};

// Derived class for Appliances (inherits Product)
template <typename T>
class Appliance : public Product<T>
{
public:
    Appliance(string n, T p) : Product<T>(n, p) {}
    T getprice() override { return this->price * 0.90; } // 10% discount
};

// Shopping Cart Class
template <typename T>
class ShoppingCart
{
private:
    vector<Product<T> *> cart;

public:
    void addProduct(Product<T> *p)
    {
        cart.push_back(p);
        cout << p->getname() << " added to cart.\n";
    }

    T calculateTotal()
    {
        T total = 0;
        for (Product<T> *p : cart)
        {
            total += p->getprice(); // Uses overridden getprice()
        }
        return total;
    }

    // Destructor to free allocated memory
    ~ShoppingCart()
    {
        for (Product<T> *p : cart)
        {
            delete p;
        }
    }

    void generateBill()
    {
        T total = calculateTotal();
        total = applyDiscount(total); // Apply final discount
        time_t t = time(nullptr);
        tm *tptr = localtime(&t);

        cout << "\n========= BILL =========\n";
        cout << "Date: " << tptr->tm_mday << "/" << 1 + tptr->tm_mon << "/" << 1900 + tptr->tm_year << endl;
        cout << "Total Bill: $" << total << endl;

        ofstream file("shopping_bill.txt", ios::app);
        file << "Date: " << tptr->tm_mday << "/" << 1 + tptr->tm_mon << "/" << 1900 + tptr->tm_year << "\n";
        file << "Total Bill: $" << total << "\n";
        file.close();

        cout << "Bill saved to file.\n";
    }

    // Apply discount based on total amount
    T applyDiscount(T total)
    {
        if (total > 50000 && total <= 100000)
            return total * 0.95;
        else if (total > 100000 && total <= 125000)
            return total * 0.90;
        else if (total > 125000 && total <= 150000)
            return total * 0.75;
        else if (total > 150000)
            return total * 0.50;
        return total;
    }
};

int main()
{
    ShoppingCart<float> cart;
    int choice;

    while (true)
    {
        cout << "\n======= SHOPPING MENU =======\n";
        cout << "1. Buy Refrigerator ($50000 before discount)\n";
        cout << "2. Buy Washing Machine ($30000 before discount)\n";
        cout << "3. Buy TV ($40000 before discount)\n";
        cout << "4. Buy Mobile Phone ($20000 before discount)\n";
        cout << "5. Checkout\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cart.addProduct(new Appliance<float>("Refrigerator", 50000));
            break;
        case 2:
            cart.addProduct(new Appliance<float>("Washing Machine", 30000));
            break;
        case 3:
            cart.addProduct(new Appliance<float>("TV", 40000));
            break;
        case 4:
            cart.addProduct(new Appliance<float>("Mobile Phone", 20000));
            break;
        case 5:
            cart.generateBill();
            return 0;
        default:
            cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}