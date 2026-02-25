#include <iostream> 
#include <cstdlib>
using namespace std;
int main(){
    float weight, age, height,BMI;// data type; instead of using float u can use double for more precision.
    const float meter = 100, underweight = 18.5, optimal_weight = 24.9,overweight = 29.6, obese = 30.0; 
    int choice;
    string name;
   cout << "name? "<<endl;
   cin >> name;
   cout << "How much do u weigh?(type your weight in kg) "<<endl;
   cin >> weight;
   cout << "height? (type your height in cm)"<<endl;
   cin >> height;
   cout << "Age? "<<endl;
   cin >> age;
   BMI = weight / ((height/meter) * (height/meter));
   if (age >= 5 && age <= 19){ 
        if (BMI < underweight){
            cout <<" you are underweight!,See the BMI chart for (child/teens) ";
        }
        else if (BMI < optimal_weight){
            cout << "you are fall under normal weight category!,See the BMI chart for (child/teens),";
        }
        else if (BMI < overweight){
            cout <<"you are overweight!,See the BMI chart for (child/teens),";

        }
        else {
            cout <<"obese!,See the BMI chart for (child/teens),";
        }
    cout<<"and your BMI is: "<<BMI<<endl;
    cout<<"press 1 to view BMI chart "<<endl;
    cin>> choice;
           if (choice == 1){
            system("start \"\" \"C:\\Users\\auina\\OneDrive\\Documents\\c++ visual studio\\BMI chart.pdf\"");
       }
  
   }
   else{
        if (BMI < underweight){
            cout <<" you are underweight! ";
        }
        else if (BMI < optimal_weight){
            cout << "you are fall under normal weight category!";
        }
        else if (BMI < overweight){
            cout <<"you are overweight! ";

        }
        else {
            cout <<"obese!";
        }
    cout << "so you are "<<name<<" and you are "<<age<< "yrs old, Your BMI came out to be: "<<BMI<<endl;
   }


    return 0;
}