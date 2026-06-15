#include <iostream>
#include <fstream>
#include <cstdlib>
#include <cstring>
#include <sstream>


using namespace std;
bool koniec = false;
int zakonc;
int stop;

char inputFileName[256] = "";
char outputFileName[256] = "";

int daty(char linia[], int zakonc, int stop)
{

    cout << "numer lotniska: ";
    for (int i = zakonc; i < 200; i++)
    {
        cout << linia[i];
        if (linia[i] == 32) { zakonc = i; cout << endl; break; }
    }
    stop = zakonc;

    for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; } //linia do przechodzenia
    //tutaj zmaina do daaty zobaczyc jaki plik

    cout << "data: " << linia[zakonc] << linia[zakonc + 1];
    if (linia[zakonc] == '0')
    {
        cout << ".12.2024" << endl;
    }
    else
    {
        cout << ".11.2024" << endl;
    }
    cout << "godzina: " << linia[zakonc + 2] << linia[zakonc + 3] << "." << linia[zakonc + 4] << linia[zakonc + 5] << endl;
    zakonc += 7;
    stop = zakonc;

    for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; }
    return zakonc;
}

int wiatr(char linia[], int zakonc, int stop)
{

    if (linia[zakonc] == 'V' && linia[zakonc + 1] == 'R' && linia[zakonc + 2] == 'B')
    {
        cout << "wiatr z kierunku zmiennego" << " z predkoscia: " << linia[zakonc + 3] << linia[zakonc + 4]
            << " wezlow ";
    }
    else {
        cout << "wiatr: z kierunku " << linia[zakonc] << linia[zakonc + 1] << linia[zakonc + 2] << " z predkoscia: " << linia[zakonc + 3] << linia[zakonc + 4]
            << " wezlow ";
    }
    if (linia[zakonc + 5] == 'G')
    {
        cout << " w porywach " << linia[zakonc + 6] << linia[zakonc + 7] << "  ";
        zakonc += 10;
        stop = zakonc;
    }
    else {
        zakonc += 7;
        stop = zakonc;
    }
    for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; }
    return zakonc;
}

int widzialnosc(char linia[], int zakonc, int stop)
{
    if (linia[zakonc] <= 47 || linia[zakonc] >= 58) { return zakonc; }
    if (linia[zakonc] == '9' && linia[zakonc + 1] == '9' && linia[zakonc + 2] == '9' && linia[zakonc + 3] == '9') { cout << endl << "widzialnosc ponad 10km" << endl; }
    else
    {
        cout << endl << "widzialnosc wynosi: " << linia[zakonc] << linia[zakonc + 1] << linia[zakonc + 2] << linia[zakonc + 3] << " metrow" << endl;
    }
    zakonc += 4;
    stop = zakonc;
    for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; }
    return zakonc;
}

int zjawiska(char linia[], int zakonc, int stop)
{
    int zwrot = 1;
    while (zwrot == 1)
    {
        if (linia[zakonc] == '+') { cout << "intensywnosc duza, "; zakonc++; }
        if (linia[zakonc] == '-') { cout << "intensywnosc mala, "; zakonc++; }


        if (linia[zakonc] == 'M' && linia[zakonc + 1] == 'I') {
            cout << "niska ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'H') {
            cout << "opad przelotny ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'B' && linia[zakonc + 1] == 'C') {
            cout << "platy ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'T' && linia[zakonc + 1] == 'S') {
            cout << "burza ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'D' && linia[zakonc + 1] == 'R') {
            cout << "zamiec przyziemna ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'B' && linia[zakonc + 1] == 'L') {
            cout << "zawieja ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'N' && linia[zakonc + 1] == 'S' && linia[zakonc + 2] == 'W') {
            cout << "brak istotnych zjawisk ";
            zakonc += 3;
        }


        if (linia[zakonc] == 'D' && linia[zakonc + 1] == 'Z') {
            cout << "mzawka ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'B' && linia[zakonc + 1] == 'R') {
            cout << "zamglenie ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'Q') {
            cout << "nawalnica ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'R' && linia[zakonc + 1] == 'A') {
            cout << "deszcz ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'F' && linia[zakonc + 1] == 'G') {
            cout << "mgla ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'F' && linia[zakonc + 1] == 'C') {
            cout << "traba powietrzna/wodna ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'N') {
            cout << "snieg ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'F' && linia[zakonc + 1] == 'U') {
            cout << "dym ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'D' && linia[zakonc + 1] == 'S') {
            cout << "burza pylowa ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'G') {
            cout << "snieg ziarnisty ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'V' && linia[zakonc + 1] == 'A') {
            cout << "popioł wulkaniczny ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'P' && linia[zakonc + 1] == 'O') {
            cout << "silnie rozwinięte wiry pyłowe/piaskowe ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'I' && linia[zakonc + 1] == 'C') {
            cout << "slupki lodowe ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'A') {
            cout << "piasek ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'S') {
            cout << "burza piaskowa ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'G' && linia[zakonc + 1] == 'R') {
            cout << "grad ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'H' && linia[zakonc + 1] == 'Z') {
            cout << "zmetnienie ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'P' && linia[zakonc + 1] == 'L') {
            cout << "deszcz lodowy ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'D' && linia[zakonc + 1] == 'U') {
            cout << "pyl ";
            zakonc += 2;
        }
        else if (linia[zakonc] == 'G' && linia[zakonc + 1] == 'S') {
            cout << "krupa sniezna/lodowa ";
            zakonc += 2;
        }
        else {
            return zakonc;
        }
        cout << ". ";
        zwrot = 0;
        stop = zakonc;
        for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; }

        if (linia[zakonc] == '+') { zwrot = 1; }
        if (linia[zakonc] == '-') { zwrot = 1; }
        if (linia[zakonc] == 'M' && linia[zakonc + 1] == 'I') { zwrot = 1; }
        if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'H') { zwrot = 1; }
        if (linia[zakonc] == 'B' && linia[zakonc + 1] == 'C') { zwrot = 1; }
        if (linia[zakonc] == 'T' && linia[zakonc + 1] == 'S') { zwrot = 1; }
        if (linia[zakonc] == 'D' && linia[zakonc + 1] == 'R') { zwrot = 1; }
        if (linia[zakonc] == 'B' && linia[zakonc + 1] == 'L') { zwrot = 1; }
        if (linia[zakonc] == 'N' && linia[zakonc + 1] == 'S' && linia[zakonc + 2] == 'W') { zwrot = 1; }
        if (linia[zakonc] == 'D' && linia[zakonc + 1] == 'Z') { zwrot = 1; }
        if (linia[zakonc] == 'B' && linia[zakonc + 1] == 'R') { zwrot = 1; }
        if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'Q') { zwrot = 1; }
        if (linia[zakonc] == 'R' && linia[zakonc + 1] == 'A') { zwrot = 1; }
        if (linia[zakonc] == 'F' && linia[zakonc + 1] == 'G') { zwrot = 1; }
        if (linia[zakonc] == 'F' && linia[zakonc + 1] == 'C') { zwrot = 1; }
        if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'N') { zwrot = 1; }
        if (linia[zakonc] == 'F' && linia[zakonc + 1] == 'U') { zwrot = 1; }
        if (linia[zakonc] == 'D' && linia[zakonc + 1] == 'S') { zwrot = 1; }
        if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'G') { zwrot = 1; }
        if (linia[zakonc] == 'V' && linia[zakonc + 1] == 'A') { zwrot = 1; }
        if (linia[zakonc] == 'P' && linia[zakonc + 1] == 'O') { zwrot = 1; }
        if (linia[zakonc] == 'I' && linia[zakonc + 1] == 'C') { zwrot = 1; }
        if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'A') { zwrot = 1; }
        if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'S') { zwrot = 1; }
        if (linia[zakonc] == 'G' && linia[zakonc + 1] == 'R') { zwrot = 1; }
        if (linia[zakonc] == 'H' && linia[zakonc + 1] == 'Z') { zwrot = 1; }
        if (linia[zakonc] == 'P' && linia[zakonc + 1] == 'L') { zwrot = 1; }
        if (linia[zakonc] == 'D' && linia[zakonc + 1] == 'U') { zwrot = 1; }
        if (linia[zakonc] == 'G' && linia[zakonc + 1] == 'S') { zwrot = 1; }



    }
    cout << endl;
    stop = zakonc;
    for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; }
    return zakonc;

}

int zachmurzenie(char linia[], int zakonc, int stop)
{
    int zwrot = 1;
    while (zwrot == 1)
    {
        int wysokosc = 0;
        cout << "intensywnosc zachmurzenia: ";
        if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'K' && linia[zakonc + 2] == 'C') { cout << " 1/8 "; zakonc += 3; }
        else if (linia[zakonc] == 'F' && linia[zakonc + 1] == 'E' && linia[zakonc + 2] == 'W') { cout << "1/8 – 2/8 "; zakonc += 3; }
        else if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'C' && linia[zakonc + 2] == 'T') { cout << "3/8 - 4/8 "; zakonc += 3; }
        else if (linia[zakonc] == 'B' && linia[zakonc + 1] == 'K' && linia[zakonc + 2] == 'N') { cout << "5/8 - 7/8 "; zakonc += 3; }
        else if (linia[zakonc] == 'O' && linia[zakonc + 1] == 'V' && linia[zakonc + 2] == 'C') { cout << "8/8 "; zakonc += 3; }
        else { zwrot = 0; }


        cout << "na wysokosci ";
        if (linia[zakonc] != '0') { cout << linia[zakonc]; }
        if (linia[zakonc + 1] != '0') { cout << linia[zakonc + 1]; }
        cout << linia[zakonc + 2] << "00" << " stop. ";
        zakonc += 3;

        if (linia[zakonc] == 'C' && linia[zakonc + 1] == 'B') { cout << "Cumulonimbus (CB), chmura burzowa "; zakonc += 2; }
        if (linia[zakonc] == 'T' && linia[zakonc + 1] == 'C' && linia[zakonc + 2] == 'U') { cout << "Towering Cumulus (TCU), chmura kłębiasta "; zakonc += 3; }
        if (linia[zakonc] == 'C' && linia[zakonc + 1] == 'U') { cout << "Cumulus (CU), chmura kłębiasta "; zakonc += 2; }
        if (linia[zakonc] == 'A' && linia[zakonc + 1] == 'C' && linia[zakonc + 2] == 'C') { cout << "Altocumulus Castellanus (ACC), chmura średniowysoka "; zakonc += 3; }
        if (linia[zakonc] == 'A' && linia[zakonc + 1] == 'C') { cout << "Altocumulus (AC), chmura średniowysoka "; zakonc += 2; }
        if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'C') { cout << "Stratus Cumulus (SC), chmura średniowysoka "; zakonc += 2; }

        zwrot = 0;
        stop = zakonc;
        for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; }

        if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'K' && linia[zakonc + 2] == 'C') { zwrot = 1; }
        else if (linia[zakonc] == 'F' && linia[zakonc + 1] == 'E' && linia[zakonc + 2] == 'W') { zwrot = 1; }
        else if (linia[zakonc] == 'S' && linia[zakonc + 1] == 'C' && linia[zakonc + 2] == 'T') { zwrot = 1; }
        else if (linia[zakonc] == 'B' && linia[zakonc + 1] == 'K' && linia[zakonc + 2] == 'N') { zwrot = 1; }
        else if (linia[zakonc] == 'O' && linia[zakonc + 1] == 'V' && linia[zakonc + 2] == 'C') { zwrot = 1; }
        else { zwrot = 0; }

    }
    cout << endl;
    return zakonc;
}

int temp(char linia[], int zakonc, int stop)
{
    cout << "temperatura ";
    if (linia[zakonc] == 'M') { cout << "-"; zakonc++; }
    cout << linia[zakonc] << linia[zakonc + 1] << " stopni C";
    zakonc += 3;

    cout << "  temperatura punktu rosy ";
    if (linia[zakonc] == 'M') { cout << "-"; zakonc++; }
    cout << linia[zakonc] << linia[zakonc + 1] << " stopni C";
    zakonc += 3;

    stop = zakonc;
    for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; }
    cout << endl;

    return zakonc;

}

int cis(char linia[], int zakonc, int stop)
{
    if (linia[zakonc + 1] == '0') { zakonc += 2; }
    else { zakonc++; }
    cout << "cisnienie atmpferyczne: " << linia[zakonc] << linia[zakonc + 1] << linia[zakonc + 2] << linia[zakonc + 3] << "hPa";
    zakonc += 3;

    stop = zakonc;
    for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; }
    cout << endl;

    return zakonc;

}

int numerlotnisko(char kod[], int numer) {
    if (kod[2] == 'G' && kod[3] == 'D' && numer == 1) { // 1
        cout << "Gdańsk-Rębiechowo" << endl;
    }
    else if (kod[2] == 'W' && kod[3] == 'A' && numer == 2) { // 2
        cout << "Warszawa-Chopin" << endl;
    }
    else if (kod[2] == 'L' && kod[3] == 'L' && numer == 3) { // 3
        cout << "Lodz-Lublinek" << endl;
    }
    else if (kod[2] == 'P' && kod[3] == 'O' && numer == 4) { // 4
        cout << "Poznań-Ławica" << endl;
    }
    else if (kod[2] == 'K' && kod[3] == 'K' && numer == 5) { // 5
        cout << "Kraków-Balice" << endl;
    }
    else if (kod[2] == 'L' && kod[3] == 'B' && numer == 6) { // 6
        cout << "Lublin-Świdnik" << endl;
    }
    else if (kod[2] == 'R' && kod[3] == 'Z' && numer == 7) { // 7
        cout << "Rzeszów-Jasionka" << endl;
    }
    else if (kod[2] == 'K' && kod[3] == 'T' && numer == 8) { // 8
        cout << "Katowice-Pyrzowice" << endl;
    }
    else if (kod[2] == 'S' && kod[3] == 'C' && numer == 9) { // 9
        cout << "Szczecin-Goleniów" << endl;
    }
    else if (kod[2] == 'S' && kod[3] == 'Y' && numer == 10) { // 10
        cout << "Słupsk" << endl;
    }
    else if (kod[2] == 'W' && kod[3] == 'R' && numer == 11) { // 11
        cout << "Wrocław-Strachowice" << endl;
    }
    else {
        return 0;
    }
}

void segr() {
    ifstream plik("Metar lotniskapl.txt");
    ofstream wynik("pogoda_lotniska.txt");

    if (!plik) {
        cerr << "Nie moge otworzyc pliku" << endl;

        koniec = true;
    }
    else { cout << "dane zapisane do pliku!" << endl; }



    char linia[200];
    ostringstream buf;
    std::streambuf* originalBuf = std::cout.rdbuf(buf.rdbuf());


    for (int numer = 1; numer < 12; numer++)
    {
        plik.clear();
        plik.seekg(0, ios::beg);
        while (plik.getline(linia, sizeof(linia)))
        {
            zakonc = 0;
            stop = 0;


            //dla lotnisk
            if (!numerlotnisko(linia, numer)) {
                continue;
            }
            zakonc += 4;
            stop = zakonc;
            for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; }
            //zakonc = daty(linia, zakonc, stop);

            cout << "data: " << linia[zakonc] << linia[zakonc + 1];
            if (linia[zakonc] == '0')
            {
                cout << ".12.2024" << endl;
            }
            else
            {
                cout << ".11.2024" << endl;
            }
            cout << "godzina: " << linia[zakonc + 2] << linia[zakonc + 3] << "." << linia[zakonc + 4] << linia[zakonc + 5] << endl;
            zakonc += 7;
            stop = zakonc;

            for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; }


            zakonc = wiatr(linia, zakonc, stop);
            //nie podawane jest odchylenie

            if (linia[zakonc + 3] == 'V') { zakonc += 7; stop = zakonc; for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; } }

            if (linia[zakonc] == 'C' && linia[zakonc + 1] == 'A' && linia[zakonc + 2] == 'V' && linia[zakonc + 3] == 'O' && linia[zakonc + 4] == 'K')
            {
                cout << "dobra widocznosc, brak istotnych chmur i zjawisk atmosferycznych" << endl;
                zakonc += 5;
                stop = zakonc;
                for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; }
            }
            else
            {
                zakonc = widzialnosc(linia, zakonc, stop);

                zakonc = zjawiska(linia, zakonc, stop);

                zakonc = zachmurzenie(linia, zakonc, stop);
            }


            zakonc = temp(linia, zakonc, stop);

            zakonc = cis(linia, zakonc, stop);

            if (plik) {
                wynik << buf.str();
                buf.str("");
                buf.clear();
            }
            cout << endl;
        }
    }

    wynik.close();
    plik.close();
    cout.rdbuf(originalBuf);
    koniec = false;


}

void wpis1a(char wpis[])
{
    if (strcmp(wpis, "Gdansk") == 0) {
        cout << "EPGD";  
    }
    else if (strcmp(wpis, "Warszawa") == 0) {
        cout << "EPWA";  
    }
    else if (strcmp(wpis, "Lublin") == 0) {
        cout << "EPLB";  
    }
    else if (strcmp(wpis, "Poznan") == 0) {
        cout << "EPPO";  
    }
    else if (strcmp(wpis, "Krakow") == 0) {
        cout << "EPKK";  
    }
    else if (strcmp(wpis, "Rzeszow") == 0) {
        cout << "EPRZ"; 
    }
    else if (strcmp(wpis, "Katowice") == 0) {
        cout << "EPKT";  
    }
    else if (strcmp(wpis, "Szczecin") == 0) {
        cout << "EPSC";  
    }
    else if (strcmp(wpis, "Slupsk") == 0) {
        cout << "EPSY"; 
    }
    else if (strcmp(wpis, "Wroclaw") == 0) {
        cout << "EPWR";  
    }
   
    else if (strcmp(wpis, "Lodz") == 0) {
        cout << "EPLL";
    }
    else {
        cout << "ERRR";
    }
    cout << " ";
}

void generowanie()
{
    
    char wpis1[50];
    char wpis2[50];
    char wpis3[50];
    char wpis4[30];
    char wpis5[30];
    char wpis6[30];
    char wpis7[50];

    cout << "podaj nazwe miasta" << endl;
    cin.getline(wpis1, 50);

    cout << "podaj dzien miesiaca i czas UTC (format, np: 052100)" << endl;
    cin.getline(wpis2, 50);

    cout << "podaj kierunek wiatru, w stopnaich" << endl;
    cin.getline(wpis3, 50);

    cout << "podaj sile wiatru, w wezlach" << endl;
    cin.getline(wpis4, 3);

    cout << "w porywach:" << endl;
    cin.getline(wpis5, 3);
    
    cout << "podaj temeperature w stopniach celcjusza" << endl;
    cin.getline(wpis6, 3);

    cout << "podaj cisnienie w hPa" << endl;
    cin.getline(wpis7, 5);



    cout << "METAR:" << endl;
    wpis1a(wpis1);
    cout << wpis2 << " ";
    cout << wpis3 << wpis4;
    if (wpis5[0] == wpis4[0] && wpis5[1] == wpis4[1]) { cout << "G" << wpis5; }
    cout << "KT ";
    if (wpis6[0] == '0') { cout << wpis6[1] << " "; }
    else { cout << wpis6 << " "; }
    
    cout << "Q";
    if (wpis7[0] != '0') { cout << wpis7[0]; }
    else { cout << "0"; }
    cout << wpis7[1] << wpis7[2] << wpis7[3];


}

void menu() {
    cout << "==== MENU ====" << endl;
    cout << "1. Podaj nazwe pliku wejsciowego" << endl;
    cout << "2. Podaj nazwe pliku wyjsciowego" << endl;
    cout << "3. Metar lotniskapl.txt, segregowanie" << endl;
    cout << "4.generowanie depeszy" << endl;
    cout << "wybierz opcje" << endl;
}
int wybor()
{


    int choice;
    bool wybor1 = false;
    bool wybor2 = false;
    bool wybor3 = false;


    while ((!wybor1 || !wybor2)) {
        menu();
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1: {
            if (!wybor1) {
                cout << "Podaj nazwe pliku wejsciowego: ";
                cin.getline(inputFileName, sizeof(inputFileName));
                cout << "Plik wejsciowy: " << inputFileName << endl;
                wybor1 = true;
            }
            else {
                cout << "Plik wejsciowy juz zostal ustawiony: " << inputFileName << endl;
            }
            break;
        }
        case 2: {
            if (!wybor2) {
                cout << "Podaj nazwe pliku wyjsciowego: ";
                cin.getline(outputFileName, sizeof(outputFileName));
                cout << "Plik wyjsciowy: " << outputFileName << endl;
                wybor2 = true;
            }
            else {
                cout << "Plik wyjsciowy juz zostal ustawiony: " << outputFileName << endl;
            }
            break;
        }
        case 3: {
            segr();

            return 0;
        }
        case 4:
        {
            generowanie();
            return 0;
        }
        default:
            cout << "Niepoprawny wybor. Sprobuj ponownie." << endl;
            break;
        }
    }

    cout << "Podsumowanie wyborow:" << endl;
    cout << "Plik wejsciowy: " << inputFileName << endl;
    cout << "Plik wyjsciowy: " << outputFileName << endl;
    wybor1 = false;
    wybor2 = false;
    wybor3 = false;
}
int zapisanie()
{
    ifstream plik(inputFileName);
    ofstream wynik(outputFileName);

    if (!plik) {
        cerr << "Nie moge otworzyc pliku" << endl;
        return 1;
        koniec = true;
    }



    char linia[200];
    ostringstream buf;
    std::streambuf* originalBuf = std::cout.rdbuf(buf.rdbuf());



    while (plik.getline(linia, sizeof(linia)))
    {
        zakonc = 0;
        stop = 0;
        cout << endl;
        zakonc = daty(linia, zakonc, stop);

        zakonc = wiatr(linia, zakonc, stop);
        //nie podawane jest odchylenie

        if (linia[zakonc + 3] == 'V') { zakonc += 7; stop = zakonc; for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; } }

        if (linia[zakonc] == 'C' && linia[zakonc + 1] == 'A' && linia[zakonc + 2] == 'V' && linia[zakonc + 3] == 'O' && linia[zakonc + 4] == 'K')
        {
            cout << "dobra widocznosc, brak istotnych chmur i zjawisk atmosferycznych" << endl;
            zakonc += 5;
            stop = zakonc;
            for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; }
        }
        else
        {
            zakonc = widzialnosc(linia, zakonc, stop);

            zakonc = zjawiska(linia, zakonc, stop);

            zakonc = zachmurzenie(linia, zakonc, stop);
        }


        zakonc = temp(linia, zakonc, stop);

        zakonc = cis(linia, zakonc, stop);

        if (plik) {
            wynik << buf.str();
        }
        buf.str("");  // Wyczyść bufor po zapisaniu
        buf.clear();
    }


    wynik.close();
    plik.close();
    cout.rdbuf(originalBuf);
    koniec = false;


}

int ostatnie3()
{
    ifstream plik(inputFileName);

    if (!plik) {
        cerr << "Nie moge otworzyc pliku!" << endl;
        return 1;
        koniec = true;
    }

    char linia[200];

    int zakonc = 0;
    int stop = 0;

    int liczbaLinii = 0;

    while (plik.getline(linia, sizeof(linia))) {
        ++liczbaLinii;
    }

    // Obliczanie pozycji trzeciej linii od końca
    int trzeciaLiniaOdKonca = liczbaLinii - 3;
    if (trzeciaLiniaOdKonca < 0) {
        std::cerr << "Plik ma mniej niż 3 linie!" << std::endl;
        return 1;
    }

    // Reset wskaźnika odczytu i przejście do trzeciej linii od końca
    plik.clear();         // Czyszczenie flag EOF
    plik.seekg(0);        // Powrót na początek pliku
    int aktualnaLinia = 0;

    while (plik.getline(linia, sizeof(linia))) {
        if (++aktualnaLinia == trzeciaLiniaOdKonca) {
            break;
        }
    }
    while (plik.getline(linia, sizeof(linia)))
    {
        zakonc = 0;
        stop = 0;
        cout << endl;
        zakonc = daty(linia, zakonc, stop);

        zakonc = wiatr(linia, zakonc, stop);
        //nie podawane jest odchylenie

        if (linia[zakonc + 3] == 'V') { zakonc += 7; stop = zakonc; for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; } }

        if (linia[zakonc] == 'C' && linia[zakonc + 1] == 'A' && linia[zakonc + 2] == 'V' && linia[zakonc + 3] == 'O' && linia[zakonc + 4] == 'K')
        {
            cout << "dobra widocznosc, brak istotnych chmur i zjawisk atmosferycznych" << endl;
            zakonc += 5;
            stop = zakonc;
            for (int i = stop; i < 200; i++) { if (linia[i] != 32) { break; } zakonc++; }
        }
        else
        {
            zakonc = widzialnosc(linia, zakonc, stop);

            zakonc = zjawiska(linia, zakonc, stop);

            zakonc = zachmurzenie(linia, zakonc, stop);
        }


        zakonc = temp(linia, zakonc, stop);

        zakonc = cis(linia, zakonc, stop);
        koniec = false;
    }
}





int main()
{
    char m;
    char wejscie[100];
    cout << "dzien dobry" << endl << "Mateusz Dadura s203156" << endl;

    while (true)
    {
        cout << endl << "wybierz , o , aby rozpoczac lub , q , zeby zakonczyc " << endl;
        cin >> m;
        if (m == 'o')
        {

            if (!wybor()) { continue; }
            system("cls");
            zapisanie();

            if (koniec) { cout << "nie mozna zapisac"; }
            else { cout << "dane zostaly zapisane"; }

            cout << endl;
            ostatnie3();
        }
        else if (m == 'q')
        {
            cout << "dziekuje za skorzystanie z programu" << endl;
            return 0;

        }
        else { cout << "wprowadz litere 'o' zeby kontynuowac," << endl << "lub 'q' zeby zakonczyc" << endl; }
    }
}


