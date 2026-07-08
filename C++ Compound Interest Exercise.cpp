#include <iostream>
#include <array>

double Daphne(int, double, double);
double Chleo(double, double);

int main() {
    using namespace std;
    int p = 100; //Principle
    double i1 = 0.1; // 10% interest rate
    double i2 = 0.05; // 5% interest rate
    double dInv = 0; //Daphnes investment
    double cInv = 0; // Chleos investment
    int t=1; //Starting at year 1
    double s1 = 0; //Sum 1 for Daphne
    double s2 = 0; // Sum 2 for Chleo

    s1 = p + 10; //Initial interest (base case after year 1) for Daphne
    s2 = p + (i2*p); //Initial interest (base case after year 1) for Chleo

    do{
        dInv = Daphne(p, i1, s1);
        cInv = Chleo(i2, s2);
        t++;
    } while (cInv < dInv);

    cout << "The time taken for Chleos investment to exceed Daphnes was: " 
    << t << endl;
    cout << "Daphnes investment at " << t << " years is: " << dInv << endl;
    cout << "Chleos invesment at " << t << " years is: " << cInv << endl;

    system("pause");
    return 0;

}

double Daphne(int p, double i, double s1) {
    s1 = s1 + (p*i);
    return s1;
}

double Chleo(double i, double s2){
    s2 = s2 + (s2*i);
    return s2;
}
