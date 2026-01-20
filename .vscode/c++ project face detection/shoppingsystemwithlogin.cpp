#include <iostream>
#include <vector>
#include <ctime>
#include <fstream>
#include <memory>
#include <limits>

using namespace std;

// User class for login & registration
class User
{
private:
    string username;
    string password;

public:
    User(string u, string p) : username(u), password(p) {}

    string getUsername() { return username; }

    // Authenticate user password
    bool authenticate(string enteredPassword)
    {
        return enteredPassword == password;
    }

    // Save user credentials to file
    void saveToFile()
    {
        ofstream file("users.txt", ios::app);
        file << username << " " << password << endl;
        file.close();
    }

    // Static function to check user credentials from file
    static User *loginUser(string u, string p)
    {
        ifstream file("users.txt");
        string fileUsername, filePassword;

        while (file >> fileUsername >> filePassword)
        {
            if (fileUsername == u && filePassword == p)
            {
                file.close();
                return new User(u, p);
            }
        }

        file.close();
        return nullptr; // User not found
    }
};

// Register a new user
User *registerUser()
{
    string username, password;
    cout << "Enter new username: ";
    cin >> username;
    cout << "Enter new password: ";
    cin >> password;

    User *newUser = new User(username, password);
    newUser->saveToFile();
    cout << "Registration successful! You can now log in.\n";
    return newUser;
}

// Login existing user
User *loginUser()
{
    string username, password;
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    User *loggedInUser = User::loginUser(username, password);
    if (loggedInUser)
    {
        cout << "Login successful! Welcome, " << username << endl;
        return loggedInUser;
    }
    else
    {
        cout << "Invalid credentials! Try again.\n";
        return nullptr;
    }
}

// Base Product class
template <typename T>
class Product
{
protected:
    string name;
    string brand;
    T price;

public:
    Product(string b, string n, T p) : brand(b), name(n), price(p) {}

    virtual T getPrice() { return price; }
    string getName() { return brand + " " + name; }
};

// Derived class for Appliances (inherits Product)
template <typename T>
class Appliance : public Product<T>
{
public:
    Appliance(string b, string n, T p) : Product<T>(b, n, p) {}

    T getPrice() override { return this->price * 0.90; } // 10% discount on appliances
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
        cout << p->getName() << " added to cart.\n";
    }

    T calculateTotal()
    {
        T total = 0;
        for (Product<T> *p : cart)
        {
            total += p->getPrice();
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
    unique_ptr<User> currentUser;
    int choice;

    cout << "1. Register\n2. Login\nChoose an option: ";
    cin >> choice;

    if (choice == 1)
        currentUser.reset(registerUser());
    else if (choice == 2)
        currentUser.reset(loginUser());

    if (currentUser)
    {
        cout << "Proceeding to shopping system...\n";

        ShoppingCart<float> cart;
        int choice, brandChoice;
        string brand;

        while (true)
        {
            cout << "\n======= SHOPPING MENU =======\n";
            cout << "1. Buy Refrigerator ($50000 before discount)\n";
            cout << "2. Buy Washing Machine ($30000 before discount)\n";
            cout << "3. Buy TV ($40000 before discount)\n";
            cout << "4. Buy Mobile Phone ($20000 before discount)\n";
            cout << "5. Buy waterheater ($50000 before discount)\n";
            cout << "6. Buy fans ($50000 before discount)\n";
            cout << "7. Buy bulbs ($50000 before discount)\n";
            cout << "8. Buy tubelight ($50000 before discount)\n";
            cout << "9. Buy Refrigerator ($14000 before discount)\n";
            cout << "10. Buy ironmachine ($1000 before discount)\n";
            cout << "11. Buy air conditioner ($50000 before discount)\n";
            cout << "12. Buy cooler($10000 before discount)\n";
            cout << "13. Buy computer ($50000 before discount)\n";
            cout << "14. Buy leptop ($140000 before discount)\n";
            cout << "15. Buy charger ($5000 before discount)\n";
            cout << "16. Buy Remote ($500 before discount)\n";
            cout << "17. Buy watercooler ($15000 before discount)\n";
            cout << "18. Buy induction ($5000 before discount)\n";
            cout << "19. Buy hair dryer ($3000 before discount)\n";
            cout << "20. Buy hair straigter ($3000 before discount)\n";
            cout << "21. Buy hair roller ($2000 before discount)\n";
            cout << "22. Buy  taplad ($50000 before discount)\n";
            cout << "23. Buy camera ($100000 before discount)\n";
            cout << "14. Buy vediorecoder ($500000 before discount)\n";
            cout << "25. Buy  trypoad ($500 before discount)\n";

            cout << "26. Checkout\n";
            cout << "Enter your choice: ";

            if (!(cin >> choice))
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input! Please enter a number.\n";
                continue;
            }

            if (choice >= 1 && choice <= 4)
            {
                cout << "\nChoose a brand:\n";
                cout << "1. Samsung\n2. LG\n3. Sony\n4. Whirlpool\n5. bluestar\n6.hyndai\n7.realme\n8.oneplus\n9.redmi\n10.baajaj";
                cout << "Enter brand choice: ";

                if (!(cin >> brandChoice))
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid input! Defaulting to 'Generic'.\n";
                    brand = "Generic";
                }
                else
                {
                    switch (brandChoice)
                    {
                    case 1:
                        brand = "Samsung";
                        break;
                    case 2:
                        brand = "LG";
                        break;
                    case 3:
                        brand = "Sony";
                        break;
                    case 4:
                        brand = "Whirlpool";
                        break;
                    case 5:
                        brand = "bluestar";
                        break;
                    case 6:
                        brand = "hyundai";
                        break;
                    case 7:
                        brand = "realme";
                        break;
                    case 8:
                        brand = "oneplus";
                        break;
                    case 9:
                        brand = "redmi";
                        break;
                    case 10:
                        brand = "baajaj";
                        break;
                    default:
                        cout << "Invalid brand choice! Defaulting to 'Generic'.\n";
                        brand = "Generic";
                    }
                }
            }

            switch (choice)
            {
            case 1:
                cart.addProduct(new Appliance<float>(brand, "Refrigerator", 50000));
                break;
            case 2:
                cart.addProduct(new Appliance<float>(brand, "Washing Machine", 30000));
                break;
            case 3:
                cart.addProduct(new Appliance<float>(brand, "TV", 40000));
                break;
            case 4:
                cart.addProduct(new Appliance<float>(brand, "Mobile Phone", 20000));
                break;
            case 5:
                cart.addProduct(new Appliance<float>(brand, "waterheater", 20000));
                break;
            case 6:
                cart.addProduct(new Appliance<float>(brand, "watercooler", 20000));
                break;
            case 7:
                cart.addProduct(new Appliance<float>(brand, "cooler", 20000));
                break;
            case 8:
                cart.addProduct(new Appliance<float>(brand, "air conditioner", 20000));
                break;
            case 9:
                cart.addProduct(new Appliance<float>(brand, "computer", 20000));
                break;
            case 10:
                cart.addProduct(new Appliance<float>(brand, "leptop", 20000));
                break;
            case 11:
                cart.addProduct(new Appliance<float>(brand, "taplad", 20000));
                break;
            case 12:
                cart.addProduct(new Appliance<float>(brand, "charger", 20000));
                break;
            case 13:
                cart.addProduct(new Appliance<float>(brand, "bulbs", 20000));
                break;
            case 14:
                cart.addProduct(new Appliance<float>(brand, "tubelight", 20000));
                break;
            case 15:
                cart.addProduct(new Appliance<float>(brand, "fans", 20000));
                break;
            case 16:
                cart.addProduct(new Appliance<float>(brand, "hair dryer", 20000));
                break;
            case 17:
                cart.addProduct(new Appliance<float>(brand, "hairstraighter", 20000));
                break;
            case 18:
                cart.addProduct(new Appliance<float>(brand, "hair roller", 20000));
                break;
            case 19:
                cart.addProduct(new Appliance<float>(brand, "trypoad", 20000));
                break;
            case 20:
                cart.addProduct(new Appliance<float>(brand, "camera", 20000));
                break;
            case 21:
                cart.addProduct(new Appliance<float>(brand, "vediocamera", 20000));
                break;
            case 22:
                cart.addProduct(new Appliance<float>(brand, "induction", 20000));
                break;
            case 23:
                cart.addProduct(new Appliance<float>(brand, "ironmachine", 20000));
                break;
            case 24:
                cart.addProduct(new Appliance<float>(brand, "remote", 20000));
                break;
            case 25:
                cart.addProduct(new Appliance<float>(brand, "Mobile Phone", 20000));
                break;

            case 26:
                cart.generateBill();
                return 0;
            default:
                cout << "Invalid choice! Try again.\n";
            }
        }
    }

    return 0;
}
