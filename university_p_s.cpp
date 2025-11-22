

#include <iostream>
#include<cmath>
using namespace std;

static double funcDx(double c1, double b2, double b1, double c2) {
    return c1 * b2 - b1 * c2;

};
static double funcDy(double a1, double c2, double c1, double a2) {
    return a1 * c2 - c1 * a2;

}
static double funcD(double a1, double a2, double b1, double b2) {
    return a1 * b2 - b1 * a2;

}

static double theSum(double k, double l) {
    return k + l;

};
static void exVal(double& ax, double& ay) {
    cout << "Before value: " << ax << "," << ay << endl;
    ax = ax + ay;
    ay = ax - ay;
    ax = ax - ay;
    cout << "After value: " << ax << "," << ay << endl;

}

int main()

{
    // Question 1: Calculate the sum
    double aa1, aa2;
    cout << "write a two variable: ";
    cin >> aa1 >> aa2;
    if (cin.fail()) {
        cout << "invalid digit" << endl;
    }
    else {
        cout << "The sum is: " << theSum(aa1, aa2) << endl;

    }


    //Question 2: Exchange the value
    double ax, ay;
    cout << "Write the two value for exchange: ";
    cin >> ax >> ay;
    exVal(ax, ay);


    //Question 3 computes the solution of a system of two linear equations in two variables.
    double  a1, b1, c1, a2, b2, c2;
    cout << "Write a first equation fo coefficient(a1, b1, c1)" << endl;
    cin >> a1 >> b1 >> c1;

    cout << "Write a second equation fo coefficient(a2, b2, c2)" << endl;
    cin >> a2 >> b2 >> c2;

    double Dx = funcDx(c1, b2, b1, c2);
    double Dy = funcDy(a1, c2, c1, a2);
    double D = funcD(a1, a2, b1, b2);
    //Assignment 2: Question 1.
    /*calculated the solution of a linear system of two equations in two unknown variables
    and verify that the determinant of the system is zero;*/
    if (D != 0) {
        double x = Dx / D;
        double y = Dy / D;
        cout << "The solution is: (x,y): " << round(x) << "," << round(y) << endl;

    }
    else {
        cout << "This solution does not have unique solution" << endl;

    }
}

