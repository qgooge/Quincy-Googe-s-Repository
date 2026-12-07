
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name = "Able";
    string car = "Audi";
    int distanceMiles = 60;
    int speedMPH = 60;

    // Calculate the time
    int time = distanceMiles / speedMPH;

    cout << "When " << name << " drives his " << car << " "
         << distanceMiles << " miles, it takes " << time << " hour." << endl;

    return 0;
}
 