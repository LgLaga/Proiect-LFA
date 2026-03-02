#include <iostream>
#include <fstream>
#include <cstring>
#include <vector>
#include <unordered_map>

using namespace std;

ifstream fin("limbaj.in");

unordered_map<int, unordered_map<char, vector<int>>> MatriceAdiacenta;

int sfin[100] = {}, sinitala;
char *p;
bool ok = false;

bool parcurgereAutomat(char cuv[], int stare)
{
    if(cuv[0]=='\0')
    {
        if(sfin[stare] == 1)
        {
            return 1;
        }
        return 0;
    }
    for (int stareViitoare : MatriceAdiacenta[stare][cuv[0]])
    {
        cout << stare << " " << cuv[0] << " " << stareViitoare << "\n";
        if(parcurgereAutomat(cuv+1, stareViitoare))
            return 1;
    }
    return 0;
}

int main() 
{
    char saux[100], limbaj[100];
    int nrStari = 0, cnt = 0, n, lenlim;
    //Starile
    fin.getline(saux, 100);    
    p = strtok(saux, " ");
    while (p != NULL) {
        nrStari++;
        p = strtok(NULL, " ");
    }
    cout << nrStari << endl;
    fin.getline(saux, 100);
    sinitala = atoi(saux);
    //Starile Finale
    fin.getline(saux, 100);
    p = strtok(saux, " ");
    while (p != NULL) 
    {
        cnt++;
        sfin[atoi(p)]++;
        p = strtok(NULL, " ");
    }
    cout << sfin[0] << sfin[1];
    //Limbaj
    cnt = 0;
    fin.getline(saux, 100);
    p = strtok(saux, " ");
    while(p != NULL)
    {
        limbaj[cnt++] = p[0];
        p = strtok(NULL, " ");
    }
    lenlim = cnt;
    cout << limbaj[0] << limbaj[1] << lenlim;
    //Matrice de Adiacenta
    fin >> n;
    int star1, star2;
    char cuv;
    for(int i = 0; i < n; i++)
    {
        fin >> star1;
        fin >> cuv;
        fin >> star2;
        MatriceAdiacenta[star1][cuv].push_back(star2);
    }
    cout << endl;
    for(int i = 1; i <= nrStari; i++)
    {
        cout << i << "\n";
        for(int j = 0; j < lenlim; j++)
        {
            cout << limbaj[j] << ": ";
            for ( int stare : MatriceAdiacenta[i][limbaj[j]])
            {
                cout << stare << " ";
            }
        }
        cout << endl;
    }
    char input[100];
    fin.ignore();
    fin.getline(input, 100);
    cout << parcurgereAutomat(input, sinitala);
    fin.close();
    return 0;
}
