

#include <iostream>
#include<cmath>
#include <vector>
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


void checkLetter(char inp) {
    char letters[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for (char c : letters) {
        if (c == toupper(inp)) {
            cout << inp << " its letter" << endl;
            return;
        }
    }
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

    {
        //question 2
        char inp;
        cout << "Type a letter or character ";
        cin >> inp;


        checkLetter(inp);

        if (inp == '(' || inp == ')' || inp == '{' || inp == '}' || inp == '[' || inp == ']') {
            cout << inp << " Its a bracket sign" << endl;
        }
        else if (inp == '+' || inp == '-' || inp == '*' || inp == '/') {
            cout << "its arithmetic" << endl;
        }
        else if (inp >= '0' && inp <= '9') {
            cout << "Digit" << endl;
        }
        else if (ispunct(inp)) {
            cout << "Punctuation" << endl;
        }
        else {
            cout << "Its a symbol" << endl;
        }

        //question 3: calculator
        double m, n;
        char opt;
        cin >> m >> n >> opt;

        char arr[] = { '+','-','*','/','%' };

        for (char op : arr) {

            if (op == opt) {

                if (op == '+') {
                    cout << m + n << endl;
                }
                else if (op == '-') {
                    cout << m - n << endl;
                }
                else if (op == '*') {
                    cout << m * n << endl;
                }
                else if (op == '/') {
                    double res = (n != 0) ? m / n : 0;
                    cout << res << endl;
                }
                else if (op == '%') {
                    int res = (int)m % (int)n;
                    cout << res << endl;
                }
            }
        }

        //Question 4: max of 4 numbers
        double q, r1, s1, t;
        cin >> q >> r1 >> s1 >> t;

        double maxVal = q;
        if (r1 > maxVal)  maxVal = r1;
        if (s1 > maxVal)  maxVal = s1;
        if (t > maxVal)   maxVal = t;

        cout << "max value is: " << maxVal << endl;

        //question 5: max of 6 values
        int a, b, c, d, e, f;
        cin >> a >> b >> c >> d >> e >> f;

        vector<int> vr = { a, b, c, d, e, f };
        int maxVal2 = vr[0];

        for (int i = 0; i < vr.size(); i++) {
            if (vr[i] > maxVal2) {
                maxVal2 = vr[i];
            }
        }

        cout << "max value is: " << maxVal2 << endl;

        //question 6: ternary 
        int r2, s2;
        cin >> r2 >> s2;
        int mnv = (r2 < s2) ? r2 : s2;
        cout << mnv << endl;

        //Question 7: uppercase/lowercase convert
        char d2;
        cin >> d2;
        char cvtl = isupper(d2) ? tolower(d2) : toupper(d2);
        cout << cvtl << endl;
}

