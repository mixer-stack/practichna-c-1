#include <iostream>
using namespace std;
int main()
{
    //1
    int real_hours_1;
    int real_minuts_1;
    int real_seconds_1;
    int hours = 23;
    int minuts = 59;
    int seconds = 60;
    cout << "vvedit godiny: ";
    cin >> real_hours_1;
    cout << "vvedit hviliny: ";
    cin >> real_minuts_1;
    cout << "vvedit secundy: ";
    cin >> real_seconds_1;
    int new_hours = hours - real_hours_1;
    int new_minuts = minuts - real_minuts_1;
    int new_second = seconds - real_seconds_1;
    cout << "do opivnochi zalishilos : " << new_hours << " godyn\n";
    cout << new_minuts << " hvilyn\n";
    cout << new_second << " secund\n";
    //2
    int radius;
    int pi = 3.14159;
    cout << "vvedit radius okrugnosti: ";
    cin >> radius;
    int ploshcha = pi * radius * radius;
    int perimetr = pi * (2 * radius);
    cout << "ploshcha: "<< ploshcha <<"\n";
    cout << "perimetr: " << perimetr;
}