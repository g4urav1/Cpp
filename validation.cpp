
#include <iostream>
#include <regex>
using namespace std;

class User
{
private:
    string name;
    string email;
    long long int phone;
    string password;

public:
    User(string name, string email, long long int phone, string password)
    {
        this->name = name;
        this->email = email;
        this->phone = phone;
        this->password = password;
    }

    void print()
    {
        cout << name << endl;
        cout << email << endl;
        cout << phone << endl;
    }

    void setname(string name)
    {
        // bool valid = true;

        // for (int i = 0; i < name.length(); i++)
        // {
        //     if (!(name.at(i) >= 65 && name.at(i) <= 90) &&
        //         !(name.at(i) >= 97 && name.at(i) <= 122) &&
        //         !(name.at(i) == 32))
        //     {
        //         valid = false;
        //         break;
        //     }
        // }

        regex pattern(R"(^[A-Za-z ]+$)");

        if (regex_match(name, pattern))
        {
            this->name = name;
            cout << "\nName Changed" << endl;
        }
        else
        {
            cout << "invalid name, Unable to change" << endl;
        }
    }

    void setEmail(string mail)
    {
        regex pattern(R"(^[0-9a-zA-Z_.]+@[a-zA-Z]+\.[a-zA-Z]+$)");

        if (regex_match(mail, pattern))
        {
            this->email = mail;
            cout << "\nemail Changed" << endl;
        }
    }

    void setPhone(long long int phone)
    {
        // int len = to_string(abs(phone)).length();

        // if (len == 10)
        // {
        //     this->phone = phone;
        //     cout << "\nPhone changed" << endl;
        // }

        regex pattern(R"(^[0-9]{10}$)");

        if (regex_match(to_string(phone), pattern))
        {
            this->phone = phone;
            cout << "\nPhone changed" << endl;
        }
    }

    void setPassword(string password)
    {
        // if (password.length() >= 8)
        // {
        //     this->password = password;
        //     cout << "\nPassword changed" << "\n" << endl;
        // }

        regex pattern(R"(^.{8,}$)");

        if (regex_match(password, pattern))
        {
            this->password = password;
            cout << "\nPassword changed" << "\n"
                 << endl;
        }
    }
};

int main()
{
    User a("Gaurav", "gaurav@gmail.com", 9876545674, "qwertyuiop");
    a.print();

    a.setname("GAURAV");
    a.setEmail("GAURAV@gmail.com");
    a.setPhone(73950377593);
    a.setPassword("password_h");
    a.print();

    return 0;
}
