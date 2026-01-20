#include <iostream>
#include <vector>
#include <ctime>
#include <fstream>
#include <memory>

using namespace std;

// user class for login & registration

class user
{
private:
    string Username;
    string password;

public:
    user(string u, string p) : Username(u), password(p) {}

    string getUsername() { return Username; }

    // check if entered password is correct
    bool authenticate(string enteredpassword) //
    {
        return enteredpassword == password;
    }

    // save user to file
    void saveToFile()
    {
        ofstream file("users.txt", ios::app); //
        file << Username << "  " << password << endl;
        file.close();
    }

    // static function to check if user exists in file
    static user *loginUser(string u, string p)
    {
        ifstream file("users.txt");
        string fileUsername, filepassword;

        while (file >> fileUsername >> filepassword)
        {
            if (fileUsername == u && filepassword == p)
            {
                file.close();
                return new user(u, p); // return logged in user
            }
        }

        file.close();
        return nullptr; // user not found
    }
};

// function to register new user

user *registeruser()
{
    string username, password;
    cout << "enter new username :";
    cin >> username;
    cout << "enter new password:";
    cin >> password;

    user *newuser = new user(username, password);
    newuser->saveToFile();
    cout << "registration successful ! you can now login .\n";
    return newuser;
}

// function to login existing user
user *loginUser()
{
    string username, password;
    cout << "enter username:";
    cin >> username;
    cout << "enter password:";
    cin >> password;

    user *LoggedInUser = user::loginUser(username, password);
    if (LoggedInUser)
    {
        cout << "login successful! Welcome," << username << endl;
        return LoggedInUser;
    }
    else
    {
        cout << "invalid credentials! try again" << endl;
        return nullptr;
    }
}

// Shopping Cart Class
template <typename T>
class ShoppingCart {
    private:
        vector<string> cart;
        string username;
    
    public:
        ShoppingCart(string user) : username(user) { loadCartFromFile(); }
    
        void addProduct(string product) {
            cart.push_back(product);
            cout << product << " added to cart.";
            saveCartToFile();
        }
    
        void removeProduct(string product) {
            for (auto it = cart.begin(); it != cart.end(); ++it) {
                if (*it == product) {
                    cart.erase(it);
                    cout << product << " removed from cart. ";
                    saveCartToFile();
                    return;
                }
            }
            cout << "Product not found in cart!";
        }
    
        void viewCart() {
            cout << "\n=== " << username << "'s Shopping Cart ===\n";
            if (cart.empty())
                cout << "Cart is empty! ";
            else {
                for (string item : cart)
                    cout << "- " << item << endl;
            }
        }
    
        void checkout() {
            if (cart.empty()) {
                cout << "Cart is empty! Nothing to checkout.";
                return;
            }
    
            cout << "\n=== CHECKOUT ===\n";
            viewCart();
            cout << "Total Items: " << cart.size() << endl;
            cout << "Order Placed Successfully!";
    
            cart.clear();
            saveCartToFile();
        }
    
        void saveCartToFile() {
            ofstream file(username + "_cart.txt", ios::trunc);
            for (string item : cart)
                file << item << endl;
            file.close();
        }
    
        void loadCartFromFile() {
            ifstream file(username + "_cart.txt");
            string product;
            while (getline(file, product))
                cart.push_back(product);
            file.close();
        }
    };

template <typename T>
class Product
{
protected:
    string name;
    string brand;
    T price;

public:
    Product(string b, string n, T p) : name(n), price(p), brand(b) {}
    virtual T getprice() { return price; } // Virtual for flexibility
    string getname() { return brand + "   " + name; }
};

// Derived class for Appliances (inherits Product)
template <typename T>
class Appliance : public Product<T>
{
public:
    Appliance(string b, string n, T p) : Product<T>(b, n, p) {}
    T getprice() override { return this->price * 0.90; } // 10% discount
};

// Shopping Cart Class
template <typename T>
class ShoppingCart
{
private:
    vector<Product<T> *> cart;//stores pointers to products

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
    unique_ptr<user> currentUser;
    user *currentuser = nullptr;
    int choice;

    cout << "1.registration\n2. Login\nChoose an option: ";
    cin >> choice;

    if (choice == 1)
        currentuser = registeruser();
    else if (choice == 2)
        currentuser = loginUser();

    if (currentuser)
    {
        cout << "proceeding to shopping system........\n";
        // yahan shopping cart ka code integrate kar sakte hai

        ShoppingCart <float>cart(currentuser->getUsername());
        int cartChoice;
        string product;

        while (true)
        {
            cout << "\n1. Add Product\n2. Remove Product\n3. View Cart\n4. Checkout & Exit\n";
            cout << "Enter choice: ";
            cin >> cartChoice;
            cin.ignore();

            switch (cartChoice)
            {
            case 1:
                cout << "Enter Product Name: ";
                getline(cin, product);
                cart.addProduct(product);
                break;
            case 2:
                cout << "Enter Product Name to Remove: ";
                getline(cin, product);
                cart.removeProduct(product);
                break;
            case 3:
                cart.viewCart();
                break;
            case 4:
                cart.checkout();
                return 0;
            default:
                cout << "Invalid Choice! Try again.\n";
            }
        }
        ShoppingCart<float> cart;  // Shopping cart for products with price
        int choice, brandChoice;
        string brand;
    
        while (true) {
            cout << "\n======= SHOPPING MENU =======\n";
            cout << "1. Buy Refrigerator ($50000 before discount)\n";
            cout << "2. Buy Washing Machine ($30000 before discount)\n";
            cout << "3. Buy TV ($40000 before discount)\n";
            cout << "4. Buy Mobile Phone ($20000 before discount)\n";
            cout << "5. Checkout\n";
            cout << "Enter your choice: ";
    
            if (!(cin >> choice)) {
                cin.clear(); // Clear error flag
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input! Please enter a number.\n";
                continue;
            }
    
            if (choice >= 1 && choice <= 4) {
                cout << "\nChoose a brand:\n";
                cout << "1. Samsung\n2. LG\n3. Sony\n4. Whirlpool\n";
                cout << "Enter brand choice: ";
    
                if (!(cin >> brandChoice)) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid input! Defaulting to 'Generic'.\n";
                    brand = "Generic";
                } else {
                    switch (brandChoice) {
                        case 1: brand = "Samsung"; break;
                        case 2: brand = "LG"; break;
                        case 3: brand = "Sony"; break;
                        case 4: brand = "Whirlpool"; break;
                        default:
                            cout << "Invalid brand choice! Defaulting to 'Generic'.\n";
                            brand = "Generic";
                    }
                }
            }
    
            switch (choice) {
                case 1:
                    cart.addProduct(new<Appliance<float>>(brand, "Refrigerator", 50000));
                    break;
                case 2:
                    cart.addProduct(new<Appliance<float>>(brand, "Washing Machine", 30000));
                    break;
                case 3:
                    cart.addProduct(new<Appliance<float>>(brand, "TV", 40000));
                    break;
                case 4:
                    cart.addProduct(new<Appliance<float>>(brand, "Mobile Phone", 20000));
                    break;
                case 5:
                    cart.generateBill();
                    return 0;
                default:
                    cout << "Invalid choice! Try again.\n";
            }
        }
    }
    
        
        return 0;
    }