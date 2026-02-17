#include <bits/stdc++.h>
using namespace std;

int main(){

    double bangla, english, math, physics, chemistry;

    //cout << "Enter Bangla Mark: \n";
    cin >> bangla;
    //cout << "Enter English Mark: \n";
    cin >> english;
    //cout << "Enter Math Mark: \n";
    cin >> math;
    //cout << "Enter Physics Mark: \n";
    cin >> physics;
    //cout << "Enter Chemistry Mark: \n";
    cin >> chemistry;

    double avg = (bangla+english+math+physics+chemistry)/5;

    cout << "Average Marks: " << avg << setprecision(2) <<endl;

    if(avg >= 80){
        cout << "This student get A+." << endl;
    }
    else if(avg >= 70 && avg < 80){
        cout << "This student get A." << endl;
    }
    else if(avg >= 60){
        cout << "This student get B+." << endl;
    }
    else if(avg >= 50){
        cout << "This student get B." << endl;
    }
    else if(avg >= 40){
        cout << "This student get C." << endl;
    }
    else if(avg >= 33){
        cout << "This student get D." << endl;
    }
    else{
        cout << "This student get F." << endl;
    }

    return 0;

}
