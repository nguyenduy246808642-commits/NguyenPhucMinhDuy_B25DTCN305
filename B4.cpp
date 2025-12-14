#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

double calculateSum(vector<double> numbers) {
    double sum = 0;
    for (int i = 0; i < numbers.size(); i++) {
        sum += numbers[i];
    }
    return sum;
}


double calculateAverage(vector<double> numbers) {
    if (numbers.size() == 0) {
        return 0;
    }
    double sum = calculateSum(numbers);
    return sum / numbers.size();
}

int main() {
    vector<double> numbers;
  
    cout << "=== NHAP DAY SO ===" << endl;
    cout << "Nhap 5 so:\n";
    for (int i = 0; i < 5; i++) {
        double num;
        cout << "So " << i + 1 << ": ";
        cin >> num;
        numbers.push_back(num);
    }
    
 
    double sum = calculateSum(numbers);
    double average = calculateAverage(numbers);
    
    
    cout << "\n" << string(50, '=') << endl;
    cout << "KET QUA" << endl;
    cout << string(50, '=') << endl;
    
    cout << "Day so: ";
    for (int i = 0; i < numbers.size(); i++) {
        cout << numbers[i];
        if (i < numbers.size() - 1) {
            cout << ", ";
        }
    }
    cout << endl;
    
    cout << "\nTong cac phan tu: " << fixed << setprecision(2) << sum << endl;
    cout << "Trung binh cac phan tu: " << fixed << setprecision(2) << average << endl;
    
    return 0;
}
