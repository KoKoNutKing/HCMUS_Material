#include <string>

using namespace std;

class User {
private:
    int id;
    string username;
    string password;
    string email;
    string address;

public:
    void login();
    void logout();
    void updateProfile();
    void viewOrders();
    void addToCart(Product p);
};

class Product {
private:
    int id;
    string name;
    string description;
    double price;
    int stock;

public:
    void updateStock(int quantity);
    void displayDetails();
    void applyDiscount(double percent);
    void changePrice(double newPrice);
    bool isAvailable();
};

class Order {
private:
    int id;
    User customer;
    Product* items;
    double total;
    string status;

public:
    void calculateTotal();
    void confirmOrder();
    void cancelOrder();
    void updateStatus();
    void viewOrderSummary();
};

class Cart {
private:
    User owner;
    Product* products;
    int totalItems;
    double totalPrice;
    bool isCheckedOut;

public:
    void addItem(Product p);
    void removeItem(int productId);
    void viewCart();
    void checkout();
    void clearCart();
};

class Shop {
private:
    int id;
    string name;
    string owner;
    string category;
    Product* inventory;

public:
    void addProduct(Product p);
    void removeProduct(int id);
    void updateProduct(int id);
    void displayShopInfo();
    void listProducts();
};