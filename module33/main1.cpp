#include <iostream>
#include <map>
#include <exception>
using namespace std;

void operationProduct(map<int, int> &element, string operation){ // функция для добавления и удаления товара
    cout << "Input (article, quantity) for " << operation << ": ";
    int article, quantity;
    cin >> article >> quantity;
    if (article < 0 || quantity <= 0){
        throw invalid_argument("article < 0 || quantity <= 0");
    }
    if (element.find(article) == element.end()){
        throw invalid_argument("Article not found");;
    }

    if (operation == "add"){
        element[article] += quantity;
    }
    else {
        if (element[article] < quantity){
            throw invalid_argument("artile < quaniy");
        }
        element[article] -= quantity;
    }
    cout << "Operation completetd" << endl;
}

void printElement(map<int, int> element){
    cout << "Elements:" << endl;
    for(map<int, int>::iterator it = element.begin(); it != element.end(); it++){
        cout << "Article - " << it->first << " Quanity - " << it->second << endl;
    }
}

void createElements(map<int, int> &element){ // создаем элементы
    cout << "Input count element: ";
    int count;
    cin >> count;
    if (count <= 0){
        throw invalid_argument("Count <= 0\n");
    }
    
    for(int i = 0; i < count; i++){
        cout << "Input element " << i << " (article, quantity): ";
        int article, quanity;
        cin >> article >> quanity;
        while (element.find(article) != element.end()){
            throw invalid_argument("The article already exists.");
        }
        if (article < 0 || quanity <= 0){
            throw invalid_argument("Error input\n");
        }
        element.insert({article, quanity});
    }
}

int main(){
    map<int, int> element;
    bool input = true;
    while(input){
        try{
            element.clear();
            createElements(element);
            input = false;
        }
        catch(const invalid_argument& x){
            cerr << "Argumen input error" << endl;
        }
        catch(...){
            cerr << "unknown error" << endl;
        }
    }
    
    string command;
    input = true;
    cout << "Command:\nadd - add product\nremove - delete product\nshow - show elements\nexit - exit program" << endl;
    while(input){
        cout << "Input command: ";
        cin >> command;
        try{
            if (command == "exit"){
                cout << "Exit program" << endl;
                input = false;
            }
            else if (command == "add"){
                operationProduct(element, command);
            }
            else if(command == "remove"){
                operationProduct(element, command);
            }
            else if (command == "show"){
                printElement(element);
            }
            else{
                cout << "command not found\n";
                cout << "Command:\nadd - add product\nremove - delete product\nshow - show elements\nexit - exit program" << endl;
            }
        }
        catch(const invalid_argument& x){
            cerr << "Argumen input error" << endl;
        }
        catch(...){
            cerr << "Argumen input error" << endl;
        }
    }
    return 0;
}