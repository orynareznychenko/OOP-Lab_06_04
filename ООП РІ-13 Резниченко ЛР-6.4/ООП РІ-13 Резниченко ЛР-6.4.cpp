#include "vector.h"

int main() {
    try {
        int n;
        cout << "Enter size: ";
        cin >> n;

        vector<int> V(n);
        vector<int> U(n);

        cin >> V;
        cin >> U;

        cout << "V: " << V;
        cout << "U: " << U;

        int scalar = V * U;
        cout << "V * U = " << scalar << endl;

        int num;
        cout << "Enter a number to add to V: ";
        cin >> num;

        vector<int> W = V + num;
        cout << "V + " << num << ":\n" << W;

        vector<double> D(3);
        D[0] = 1.1;
        D[1] = 2.2;
        D[2] = 3.3;

        cout << "\nD: " << D;
        vector<double> D2 = D + 5.5;
        cout << "D + 5.5:\n" << D2;
        cout << "D * D = " << D * D << endl;

    }
    catch (const exception& e) {
        cerr << "Error: " << e.what() << endl;
    }

    return 0;
}