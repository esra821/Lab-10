#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>

using namespace std;

// Number 1
void circleMetrics(double radius) {
    const double PI = 3.14159265358979323846;
    double area = PI * radius * radius;
    double circumference = 2 * PI * radius;

    cout << "Radius: " << radius << "\n";
    cout << "Area: " << area << "\n";
    cout << "Circumference: " << circumference << "\n";
}

// Number 2
void resortAccess(int age, string citizenship) {
    // convert input to lowercase
    for(char &c : citizenship) {
        c = tolower(c);
    }

    if (age < 18) {
        cout << "Access: Not allowed into resort."<<endl;
        return;
    }

    bool isAmerican =
        (citizenship == "american" ||
         citizenship == "usa" ||
         citizenship == "u.s." ||
         citizenship == "u.s.a.");

    if (isAmerican) {
        if (age >= 21) {
            cout << "Access: All amenities + casino."<<endl;
        } else {
            cout << "Access: Amenities except casino."<<endl;
        }
    } else {
        if (age >= 21) {
            cout << "Access: All amenities + casino + $15 fee."<<endl;
        } else {
            cout << "Access: Amenities except casino."<<endl;
        }
    }
}

// Number 3
void countPetName(const vector<string>& pets, const string& searchName) {
    string target = searchName;

    // lowercase search name
    for (char &c : target) c = tolower(c);

    int count = 0;

    for (string name : pets) {
        for (char &c : name) c = tolower(c);
        if (name == target) count++;
    }

    cout << searchName << " appears " << count << " times."<endl;
}

// Number 4
bool rectangleFitsInCircle(double width, double height, double radius) {
    double diagonal = sqrt(width * width + height * height);
    double diameter = 2 * radius;
    return diagonal <= diameter;
}

// Number 5
void hoursToSeconds() {
    double hours;
    cout << "Enter hours (floating-point): ";
    cin >> hours;

    long long seconds = llround(hours * 3600.0);

    cout << "Seconds (rounded): " << seconds << endl;
}

// Number 6
void patternUpper(int n) {
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < n - i; ++j) cout << ". ";
        for (int j = 0; j < i; ++j) cout << "* ";
        cout << "\n";
    }
}

// Number 7
void patternUpDown(int n) {
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < n - i; ++j) cout << ". ";
        for (int j = 0; j < i; ++j) cout << "* ";
        cout << "\n";
    }
    for (int i = n - 1; i >= 1; --i) {
        for (int j = 0; j < n - i; ++j) cout << ". ";
        for (int j = 0; j < i; ++j) cout << "* ";
        cout << "\n";
    }
}

// Number 8
double temperatureStats(const vector<double>& temps) {
    if (temps.empty()) {
        cout << "No temperatures provided."<<endl;
        return 0;
    }

    double highest = temps[0];
    double lowest = temps[0];
    double sum = 0.0;

    for (double t : temps) {
        if (t > highest) highest = t;
        if (t < lowest) lowest = t;
        sum += t;
    }

    double average = sum / temps.size();

    cout << "Highest: " << highest << endl;
    cout << "Lowest: " << lowest << endl;
    cout << "Average: " << average << endl;

    return average;
}

// Number 9
void printBinary(int n) {
    if (n == 0) {
        cout << "Binary: 0\n";
        return;
    }

    if (n < 0) {
        cout << "Note: Using absolute value.\n";
        n = -n;
    }

    string binary = "";
    while (n > 0) {
        binary = char('0' + (n % 2)) + binary;
        n /= 2;
    }

    cout << "Binary: " << binary << endl;
}

// Number 10
void swapInts() {
    int a, b;
    cout << "Enter first value: ";
    cin >> a;
    cout << "Enter second value: ";
    cin >> b;

    cout << "Before: a = " << a << ", b = " << b << endl;

    int temp = a;
    a = b;
    b = temp;

    cout << "After:  a = " << a << ", b = " << b << endl;
}

int main() {
    int choice;
    do {
  
        cout << "Enter number to check : ";
        cin >> choice;

        cout << "\n";

        switch (choice) {
        case 1: {
            double r;
            cout << "Enter radius: ";
            cin >> r;
            circleMetrics(r);
            break;
        }
        case 2: {
            int age;
            string citizenship;
            cout << "Enter age: ";
            cin >> age;
            cout << "Enter citizenship: ";
            cin >> ws;
            getline(cin, citizenship);
            resortAccess(age, citizenship);
            break;
        }
        case 3: {
            int n;
            cout << "How many pet names? ";
            cin >> n;
            vector<string> pets(n);
            cin >> ws;
            for (int i = 0; i < n; i++) getline(cin, pets[i]);
            string searchName;
            cout << "Search for: ";
            getline(cin, searchName);
            countPetName(pets, searchName);
            break;
        }
        case 4: {
            double w, h, r;
            cout << "Enter width: ";
            cin >> w;
            cout << "Enter height: ";
            cin >> h;
            cout << "Enter radius: ";
            cin >> r;
            cout << (rectangleFitsInCircle(w, h, r)
                ? "Fits\n" : "Does NOT fit\n");
            break;
        }
        case 5:
            hoursToSeconds();
            break;

        case 6: {
            int n;
            cout << "Enter n: ";
            cin >> n;
            patternUpper(n);
            break;
        }

        case 7: {
            int n;
            cout << "Enter n: ";
            cin >> n;
            patternUpDown(n);
            break;
        }

        case 8: {
            int n;
            cout << "How many temperatures? ";
            cin >> n;
            vector<double> temps(n);
            for (int i = 0; i < n; i++) cin >> temps[i];
            temperatureStats(temps);
            break;
        }

        case 9: {
            int x;
            cout << "Enter integer: ";
            cin >> x;
            printBinary(x);
            break;
        }

        case 10:
            swapInts();
            break;

        case 0:
            cout << "Goodbye!\n";
            break;

        default:
            cout << "Invalid option.\n";
        }

    } while (choice != 0);

    return 0;
}
