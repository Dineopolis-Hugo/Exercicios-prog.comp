#include <iostream>
#include <iomanip> 
using namespace std;
 
int main() {
 
    double a = 0; //peso 2
    double b = 0; //peso 3
    double c = 0; //peso 5;
    
    cin >> a >> b >> c;
   double media = ((2*a) + (3*b) + (5*c))/10;
    
    cout << "MEDIA = " << fixed << setprecision(1) << media << "\n";
    return 0;
}