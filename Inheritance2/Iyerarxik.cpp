 

#include <iostream>
#include <string>
using namespace std;
 
class Employee {
public:
    string fullName;    
    int    salary;      
    int    workYears;   

    Employee(string name, int salary, int years) {
        this->fullName = name;
        this->salary = salary;
        this->workYears = years;
    }

    void showBase() {
        cout << "Ad: " << fullName << endl;
        cout << "Maaş: " << salary << " AZN" << endl;
        cout << "Staj: " << workYears << " il" << endl;
    }

    void attendMeeting() {
        cout << fullName << " iclaslara qatılır." << endl;
    }
};

 
class Engineer : public Employee {
public:
    string programmingLanguage;   
    string project;               

    Engineer(string name, int salary, int years, string lang, string proj)
        : Employee(name, salary, years)
    {
        this->programmingLanguage = lang;
        this->project = proj;
    }

    void writeCode() {
        cout << fullName << " " << programmingLanguage
            << " dilinde " << project << " layihəsi üçün kod yazır." << endl;
    }

    void show() {
        cout << "-- MÜHƏNDİS --" << endl;
        showBase();
        cout << "Dil: " << programmingLanguage << endl;
        cout << "Layihə: " << project << endl;
    }
};
 
class Accountant : public Employee {
public:
    string software;     
    int    clientCount;  

    Accountant(string name, int salary, int years, string sw, int clients)
        : Employee(name, salary, years)
    {
        this->software = sw;
        this->clientCount = clients;
    }

    void calculateTax() {
        cout << fullName << " " << clientCount
            << " müştəri üçün vergi hesablayır." << endl;
    }

    void show() {
        cout << "-- MÜHASİB --" << endl;
        showBase();
        cout << "Proqram: " << software << endl;
        cout << "Müştəri sayı: " << clientCount << endl;
    }
};

 
class Teacher : public Employee {
public:
    string subject;     
    int    studentCount; 

    Teacher(string name, int salary, int years, string subj, int students)
        : Employee(name, salary, years)
    {
        this->subject = subj;
        this->studentCount = students;
    }

    void teach() {
        cout << fullName << " " << studentCount
            << " şagirdə " << subject << " dərsi keçir." << endl;
    }

    void show() {
        cout << "-- MÜƏLLİM --" << endl;
        showBase();
        cout << "Fənn: " << subject << endl;
        cout << "Şagird sayı: " << studentCount << endl;
    }
};

int main() {
    Engineer   eng("Kamran Hüseynov", 2500, 5, "C++", "Bank Sistemi");
    Accountant acc("Leyla Əliyeva", 1800, 8, "1C", 42);
    Teacher    tch("Nigar Məmmədova", 1200, 12, "Riyaziyyat", 30);

    cout << "========================================" << endl;
    eng.show();
    eng.writeCode();
    eng.attendMeeting();    

    cout << "\n========================================" << endl;
    acc.show();
    acc.calculateTax();
    acc.attendMeeting();   

    cout << "\n========================================" << endl;
    tch.show();
    tch.teach();
    tch.attendMeeting();    

    return 0;
}