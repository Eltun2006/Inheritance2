 
 
#include <iostream>
#include <string>
using namespace std;
 
class Phone {
public:
    string brand;    
    string number;  

    Phone(string brand, string number) {
        this->brand = brand;
        this->number = number;
    }

    void call(string contact) {
        cout << brand << " ile " << contact << "-a zeng edilir..." << endl;
    }

    void show() {
        cout << "Marka: " << brand << endl;
        cout << "Nömrə: " << number << endl;
    }
};
 
class Smartphone : public Phone {
public:
    int storageGB;    
    string os;       

 
    Smartphone(string brand, string number, int storage, string os)
        : Phone(brand, number)    
    {
        this->storageGB = storage;
        this->os = os;
    }

    void downloadApp(string appName) {
        cout << appName << " yuklenilir (" << os << " üzerinde)..." << endl;
    }

    
    void show() {
        Phone::show();   
        cout << "Yaddaş: " << storageGB << " GB" << endl;
        cout << "OS: " << os << endl;
    }
};

int main() {
    Smartphone s("Samsung", "055-123-45-67", 256, "Android");

    s.show();
    s.call("Anar"); 
    s.downloadApp("Spotify");  

    return 0;
}