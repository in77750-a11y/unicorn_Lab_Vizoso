//
//  main.cpp
//  Unique-corn lab
//
//  Created by Andres Vizoso on 2/24/26.
//

#include <iostream>
#include <vector>




using namespace std;

class Unicorn{
private:
    
    static vector<string> names;
    
    string name;
    


    
public:
    
    Unicorn(string n){
            name = n;
        if(find(names.begin(), names.end(), n) != names.end()){
            cout << "Error: a unicorn with the name " << n << " is already taken." << endl;
            
            name = "";
        }
        
        else {
            names.push_back(name);
            cout << name << " the Unicorn has appeared." << endl;
        }
        
    }
    
    ~Unicorn(){
        if (name.empty()) return; // Nothing to free

                cout << name << " has lost its magic and passed away." << endl;
                // Remove the name from the active list
                for (auto it = names.begin(); it != names.end(); ++it) {
                    if (*it == name) {
                        names.erase(it);
                        break; // Only remove the first instance found
                    }
                }
            }
    
    bool is_Alive() const {
        return !name.empty();
    }

};

vector<string> Unicorn::names;

int main() {
    
    Unicorn u1("Sparkle");
        Unicorn u2("Shadow");
        Unicorn u3("Sparkle"); //Should fail
    
    Unicorn u6("nightmare");
    
    cout << endl;

        cout << "==================" << endl;
            {
        Unicorn u4("Luna");
                Unicorn u7("Ares");
    }
    cout << "==================" << endl;

        Unicorn u5("Luna"); // Should succeed because old Luna died
    Unicorn u8("Ares");
    
    cout << endl;
}
