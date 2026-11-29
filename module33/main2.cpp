#include <iostream>
#include <ctime>
#include <vector>
#include <exception>
using namespace std;

class playerWinGame : public exception{
public:
    const char* what() const noexcept override {
        return "Player win game!!";
    };
};

class playerLossGame : public exception{
public:
    const char* what() const noexcept override {
        return "Player loss game((";
    };
};

void createPlayField(vector<char>& field){ // создание игрового поля
    field[rand() % 9] = 'f';
    int n = 0;
    while(n < 3){
        int r = rand() % 9;
        if (field[r] == '0') {
            field[r] = 'b';
            n++;
        }
    }
}

void printField(vector<char> field){
    for (int i = 0; i < field.size(); i++){
        cout << "Sector " << i + 1 << ": ";
        if (field[i] == '0') cout << "empty";
        else if (field[i] == 'f') cout << "fish";
        else cout << "boots";
        cout << endl;
    }
}

void play(vector<char> field){ // функция хода игрока
    cout << "Input number sector (1 - 9): ";
    int sector;
    cin >> sector;
    if (sector < 1 || sector > 9){
        // исключение
        throw invalid_argument("Incorrect sector number");
    }
    else if (field[sector - 1] == 'b') {
        // иключение, проиграл
        throw playerLossGame();
    }
    else if (field[sector - 1] == 'f'){
        // исключение, выиграл
        throw playerWinGame();
    }
    else {
        // попал в пустой, еще раз ходи
        cout << "Sector " << sector << " is empty. Try again." << endl;
    }
    
}

int main(){
    const int setors = 9; // количетво секторов

    srand(time(nullptr));
    vector<char> field(setors, '0');// сначала поле пустое
    // 0 - пусто, f - рыба, b - сапог (boots)

    createPlayField(field);
    printField(field);
    bool playGame = true;
    while(playGame){
        try{
            play(field);
        }
        catch(const playerWinGame& x){
            cout << x.what() << endl;
            playGame = false;
        }
        catch(const playerLossGame& x){
            cout << x.what() << endl;
            playGame = false;
        }
        catch(const invalid_argument& x){
            cout << x.what() << endl;
        }
        catch(...){
            cerr << "Unknow error" << endl;
        }
    }
    return 0;
}