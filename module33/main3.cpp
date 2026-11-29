#include <iostream>
#include <vector>
using namespace std;

template<typename T1, typename T2>
class Registry{ // реестр
    vector<pair<T1, T2>> data;
public:
    void add(T1 key, T2 element){
        data.push_back(make_pair(key, element));
    }

    void remove(T1 key){
        bool found = false;
        for (int i = 0; i < data.size(); i++){
            if (data[i].first == key){
                data.erase(data.begin() + i);
                i--;
                found = true;
            }
        }
        cout << (found ? "Element(s) delete" : "Element not found for key") << endl;
    }

    void print(){
        if (data.empty()) {
            cout << "List empty" << endl;
            return;
        }
        for (int i = 0; i < data.size(); i++){
            cout << "Key: " << data[i].first << " Element: " << data[i].second << endl;
        }
    }

    void find(T1 key){
        bool found = false;
        for (int i = 0; i < data.size(); i++){
            if (data[i].first == key){
                cout << "Key: " << data[i].first << " Element: " << data[i].second << endl;
                found = true;
            }
        }
        if (!found) cout << "Element not found for key" << endl;
    }

};

void printListCommand(){
    cout << "add - add an element with a key" << endl;
    cout << "remove - remove all elements with a given key" << endl;
    cout << "print - print all elements along with their keys to the screen" << endl;
    cout << "find - locate all elements by their key" << endl;
    cout << "exit - exit programm" << endl;
}

template<typename T1, typename T2>
void typeRegistry(){ // функция для выбора типа, ключа и элемента
    string command;
    T1 key;
    T2 element;
    Registry<T1, T2> r;
    while (true){
        cout << "Input command: ";
        cin >> command;
        if (command == "exit"){
            cout << "Exit programm" << endl;
            break;
        }
        else if (command == "add"){
            cout << "Input key, element: ";
            cin >> key >> element;
            r.add(key, element);
        }
        else if (command == "remove"){
            cout << "Input key element for romove: ";
            cin >> key;
            r.remove(key);
        }
        else if (command == "print"){
            r.print();
        }
        else if (command == "find"){
            cout << "Input key element for find: ";
            cin >> key;
            r.find(key);
        }
        else {
            cout << "Command not found" << endl;
            printListCommand();
        }
    }
}

int main(){
    printListCommand();
    cout << "Select type: " << endl;
    cout << "1 - (string, string)\n2 - (int, string)\n3 - (double, string)" << endl;
    int x;
    cin >> x; // ввод выбора типа
    switch (x)
    {
    case 1:
        typeRegistry<string, string>();
        break;
    case 2:
        typeRegistry<int, string>();
        break;
    case 3:
        typeRegistry<double, string>();
        break;
    default:
        break;
    }
    
    return 0;
}