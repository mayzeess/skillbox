#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

template<typename T>
void avg(vector<T> arr){
    double avg = 0;
    for (int i = 0; i < arr.size(); i++){
        avg += arr[i];
    }
    cout << "Avegare: " << fixed << setprecision(3) << avg/arr.size() << endl;
}

template<typename T>
void input(int count){
    cout << "Input " << count << " element" << endl;
    vector<T> arr(count);
    for (int i = 0 ; i < count; i++){
        cin >> arr[i];
    }
    avg(arr);
}

int main(){
    int count;
    cout << "Input count element: ";
    cin >> count;
    input<double>(count);
    return 0;
}