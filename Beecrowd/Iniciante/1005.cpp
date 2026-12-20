#include <iostream>
#include <iomanip>
 
using namespace std;
 
int main() {

 double a =0; //peso 3.5
 double b =0; //peso 7.5
 //peso total = 11
 cin >> a >> b;
 
 double mediaPonderada = ((3.5*a) + (7.5*b))/11;

 cout << "MEDIA = " << fixed << setprecision(5) <<mediaPonderada << "\n" ;
    return 0;
}