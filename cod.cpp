#include <iostream>
#include <fstream>
#include <cstring>
#include <vector>
#include <unordered_map>

using namespace std;

ifstream fin("limbaj.in");

unordered_map<int, unordered_map<char, vector<int>>> MatriceAdiacenta;
/*
int main()
{
    MatriceAdiacenta[1]['a'].push_back(1);

    cout << MatriceAdiacenta[1]['a'].size;
    return 0;
}
*/

/*int MatriceAdiacenta[100][100] = {};

int getNumberLimbj(char c, char lim[], int lenlim)
{
    for(int i = 0; i < lenlim; i++)
    {
        if(c == lim[i])
        {
            return i;
        }
    }
    return -1;
}
int main() 
{
    char saux[100], limbaj[100];
    int nrStari = 0, cnt = 0, n, lenlim;
    int sfin[100], sinitala;
    //Starile
    fin.getline(saux, 100);    
    char *p = strtok(saux, " ");
    while (p != NULL) {
        nrStari++;
        p = strtok(NULL, " ");
    }
    cout << nrStari << endl;
    fin.getline(saux, 100);
    sinitala = (int)saux[0];
    //Starile Finale
    fin.getline(saux, 100);
    p = strtok(saux, " ");
    while (p != NULL) 
    {
        sfin[cnt++] = atoi(p);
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
        MatriceAdiacenta[star1][getNumberLimbj(cuv, limbaj, lenlim)] = star2;
    }
    cout << endl;
    for(int i = 1; i <= nrStari; i++)
    {
        cout << i << " ";
        for(int j = 0; j < lenlim; j++)
        {
            cout << MatriceAdiacenta[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl << MatriceAdiacenta[1][0] << " " << MatriceAdiacenta[1][1] << endl;
    cout << getNumberLimbj('b', limbaj, lenlim);
    fin.close();
    return 0;
}
*/