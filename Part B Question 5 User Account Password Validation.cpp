#include<bits/stdc++.h>
using namespace std;
class UserAccount {
private:
    string password;

public:
    void setPassword(string pass) {
        bool upper = false, lower = false, digit = false, special = false;

        if (pass.length() < 6) {
            throw "Password must contain at least 6 characters.";
        }

        for (char ch : pass) {
            if (isupper(ch))
                upper = true;
            else if (islower(ch))
                lower = true;
            else if (isdigit(ch))
                digit = true;
            else
                special = true;
        }

        if (!upper)
            throw "Password must contain at least one uppercase letter.";

        if (!lower)
            throw "Password must contain at least one lowercase letter.";

        if (!digit)
            throw "Password must contain at least one digit.";

        if (!special)
            throw "Password must contain at least one special character.";

        password = pass;
        cout << "Password set successfully." << endl;
    }
};

int main() {
    UserAccount user;
    string pass;

    cout << "Enter Password: ";
    cin >> pass;

    try {
        user.setPassword(pass);
    }
    catch (const char* msg) {
        cout << "Exception: " << msg << endl;
    }

    return 0;
}