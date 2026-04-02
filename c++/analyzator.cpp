#include <iostream>
#include <fstream>
#include <map>
#include <vector>
#include <algorithm>

using namespace std;

int main() {

    string cesta = "C:\\Users\\padou\\Desktop\\random_words_200.txt";   // pevná cesta
    ifstream soubor(cesta);

    map<string, int> slova;
    string slovo;

    while (soubor >> slovo) {
        slova[slovo]++;
    }

    int volba;
    cout << "1=A-Z  2=Z-A  3=nejvic  4=nejmin: ";
    cin >> volba;

    vector<pair<string,int>> v(slova.begin(), slova.end());

    if(volba==1)
        sort(v.begin(), v.end());

    if(volba==2)
        sort(v.rbegin(), v.rend());

    if(volba==3)
        sort(v.begin(), v.end(), [](auto a, auto b){ return a.second > b.second; });

    if(volba==4)
        sort(v.begin(), v.end(), [](auto a, auto b){ return a.second < b.second; });

    for(auto x : v)
        cout << x.first << " : " << x.second << endl;

}