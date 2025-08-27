// HEADER FILES
#include <iostream>
#include <string>   // for using str values
#include <cstring>  // for using c str attributes in cpp
#include <iomanip>
using namespace std;

// BASE CLASS 1
class login {
    char set_id[10], ver_id[10];
    int set_pwd, ver_pwd1, ver_pwd2;
    
public:
    void signup() {
        while (true) {
            cout << "\n*** SIGN-UP ***\n\n";
            cout << "ENTER ID: ";
            cin >> set_id;
            cout << "ENTER PASSWORD: ";
            cin >> set_pwd;
            cout << "RE-ENTER PASSWORD: ";
            cin >> ver_pwd1;
            
            if (set_pwd == ver_pwd1) {
                cout << "\n\nSIGN-UP COMPLETED!\n\n";
                break;
            } else {
                cout << "WRONG PASSWORD!\n";
            }
        }
    }
    
    void signin() {
        while (true) {
            cout << "\n*** SIGN-IN ***\n";
            cout << "ENTER ID: ";
            cin >> ver_id;
            
            if (strcmp(set_id, ver_id) == 0) {
                cout << "ENTER PASSWORD: ";
                cin >> ver_pwd2;
                
                if (ver_pwd2 == ver_pwd1) {
                    cout << "\n\nLOGIN SUCCESS!\n\n";
                    break;  // Break out of the loop on successful login
                } else {
                    cout << "INCORRECT PASSWORD! TRY AGAIN\n";
                }
            } else {
                cout << "INCORRECT ID! TRY AGAIN\n";
            }
        }
    }
};

// BASE CLASS 2
class student {
    char name[20];
    string gender;
    char std[5];
    int rollno, age;
    
public:
    void get_data() {
        cout << "\n*** ENTER STUDENT DETAILS ***\n";
        cout << "\nENTER NAME: ";
        cin >> name;
        cout << "ENTER GENDER: ";
        cin >> gender;
        cout << "ENTER ROLL NO: ";
        cin >> rollno;
        cout << "ENTER YEAR AND CLASS: ";
        cin >> std;
        cout << "ENTER AGE: ";
        cin >> age;
    }
    
    void show_data() {
        cout.setf(ios::left);
        cout << setw(20) << name;
        cout << setw(10) << gender;
        cout << setw(10) << age;
        cout << setw(15) << std;
        cout << setw(20) << rollno;
        cout << endl;
    }
    
    void modify_data() {
        cout << "\n*** ENTER STUDENT DETAILS ***\n";
        cout << "\nENTER NAME: ";
        cin >> name;
        cout << "ENTER GENDER: ";
        cin >> gender;
        cout << "ROLL NO: " << rollno << endl;
        cout << "ENTER YEAR AND CLASS: ";
        cin >> std;
        cout << "ENTER AGE: ";
        cin >> age;
    }
    
    int ret_roll() {
        return rollno;
    }
    
    char* ret_name() {
        return name;
    }
};

// USER DEFINED FUNCTIONS
void heading() {
    cout.setf(ios::left);
    cout << setw(20) << "NAME";
    cout << setw(10) << "GENDER";
    cout << setw(10) << "AGE";
    cout << setw(15) << "YEAR & CLASS";
    cout << setw(20) << "ROLL NO.";
    cout << endl;
    cout << "------------------------------------------------------------------" << endl;
}

void menu() {
    cout << "\n*** MAIN MENU ***\n";
    cout << "====================\n";
    cout << "0. EXIT\n";
    cout << "1. REGISTER NEW STUDENT\n";
    cout << "2. SHOW ALL STUDENTS\n";
    cout << "3. SEARCH STUDENT BY ROLL NO.\n";
    cout << "4. SEARCH BY NAME\n";
    cout << "5. MODIFY STUDENT DETAILS\n";
    cout << "6. DELETE STUDENT DETAILS\n";
    cout << "ENTER YOUR CHOICE: ";
}

// DERIVED CLASS (MULTIPLE INHERITANCE)
class database : public login, public student {
public:
    void manage_database() {
        student s[5];
        int i, pos;
        int rn;
        char nm[20];
        
        cout << "\n=+=+=+ WELCOME TO STUDENT DATABASE MANAGEMENT SYSTEM!! +=+=+=\n\n";
        
        int n = 0, ch;
        do {
            system("cls");
            menu();
            cin >> ch;
            
            switch (ch) {
                case 1:
                    s[n].get_data();
                    n++;
                    cout << "\nRECORD SAVED!...";
                    break;
                    
                case 2:
                    if (n > 0) {
                        heading();
                        for (i = 0; i < n; i++) {
                            s[i].show_data();
                        }
                    } else {
                        cout << "NOTHING TO DISPLAY...\n";
                    }
                    break;
                    
                case 3:
                    cout << "ENTER ROLL NO. TO SEARCH: ";
                    cin >> rn;
                    
                    if (n > 0) {
                        heading();
                        for (i = 0; i < n; i++) {
                            if (rn == s[i].ret_roll()) {
                                s[i].show_data();
                            }
                        }
                    } else {
                        cout << "NO SUCH ROLL NO. FOUND!...";
                    }
                    break;
                    
                case 4:
                    cout << "ONLY ENTER CAPITAL LETTERS TO SEARCH!\n";
                    cout << "ENTER NAME TO SEARCH: ";
                    cin >> nm;
                    
                    if (n > 0) {
                        heading();
                        for (i = 0; i < n; i++) {
                            if (strcmp(nm, s[i].ret_name()) == 0) {
                                s[i].show_data();
                            }
                        }
                    } else {
                        cout << "NO SUCH NAME FOUND!...";
                    }
                    break;
                    
                case 5:
                    cout << "ENTER ROLL NO. TO MODIFY: ";
                    cin >> rn;
                    
                    if (n > 0) {
                        heading();
                        for (i = 0; i < n; i++) {
                            if (rn == s[i].ret_roll()) {
                                s[i].show_data();
                                cout << "ENTER NEW DATA!...\n";
                                s[i].modify_data();
                                cout << "RECORD MODIFIED!...\n";
                            }
                        }
                    } else {
                        cout << "NO SUCH ROLL NO FOUND!...";
                    }
                    break;
                    
                case 6:
                    cout << "ENTER ROLL NO. TO DELETE: ";
                    cin >> rn;
                    
                    if (n > 0) {
                        heading();
                        for (i = 0; i < n; i++) {
                            if (rn == s[i].ret_roll()) {
                                s[i].show_data();
                                pos = i;
                                cout << "FOLLOWING RECORD WILL BE DELETED!\n";
                                break;
                            }
                        }
                    } else {
                        cout << "NO SUCH ROLL NO. FOUND!...";
                    }
                    
                    for (i = pos; i < n; i++) {
                        s[i] = s[i + 1];
                    }
                    n--;
                    break;
            }
            
            if (ch != 0) {
                cout << "\n\nPress Enter to continue...";
                cin.ignore();
                cin.get();
            }
            
        } while (ch != 0);
        
        cout << "\nExiting program. Goodbye!\n";
    }
};

// MAIN FUNCTION
int main() {
    database d;  // OBJECT D
    d.signup();  // D ACCESS FUNCTIONS FROM BASE CLASS 1
    d.signin();
    d.manage_database();
    return 0;
}