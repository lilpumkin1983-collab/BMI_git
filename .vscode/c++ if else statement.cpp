#include <iostream> 
using namespace std;
int main(){
    string name;
    int age ; 
    cout << "what is ur name? "<< endl;
    cin >> name;
    cout << "how old are you? "<< endl;
    cin >> age;
    if (age > 0){ 
        cout << "you are still a baby, go study!!!"<< endl;
        cout << "so you are "<< name<< " and you are "<<age<< " yrs of age"<< endl;

    }
    else (age >=13){
        cout << "wow you are now a teenager!! "<< endl;
        cout << "so you are "<< name<< " and you are "<<age<< " yrs of age"<< endl;

    }
    
    return 0;
}