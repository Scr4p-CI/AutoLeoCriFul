/*
Fare un programma per la gestione un concessionario. Il concessionario dovrà gestire Automobili, Motociclette e Camion e dovrà poter vendere, acquistare o nolleggiare tutte le categorie di veicoli.
*/

#include <iostream>
#include <string>

using namespace std;

class Veicolo{
private:
    int id;
    string targa;
    string colore;
    string motore;
    string marca;
    string modello;
    int num_ruote;
    
public:
    Veicolo(int id, string targa, string colore, string motore, string marca, string modello, int num_ruote)
        : id(id), targa(targa), colore(colore),motore(motore), marca(marca), modello(modello), num_ruote(num_ruote){}
        
    Veicolo (){
        cout << "Inserisci la targa: ";
        cin >> targa;
        cout << "Inserisci il colore: ";
        cin >> colore;
        cout << "Inserisci il motore: ";
        cin >> marca;
        cout << "Inserisci il modello: ";
        cin >> modello;
        cout << "Quante ruote ha? ";
        cin >> num_ruote;
    }
    
    virtual void stampa(){
        cout << "Dettagli Veicolo "<< id<<endl
             << "\t Targa: " << targa << endl
             << "\t Marca: " << marca << endl
             << "\t Modello: " << modello << endl
             << "\t Motore: " << motore << endl
             << "\t Colore: " << colore << endl
             << "\t Numero ruote: " << num_ruote << endl;             
    }
};

class Automobile : public Veicolo{
private:
    string alimentazione;
    int num_porte;
    
public:
    Automobile(int id, string targa, string colore, string motore, string marca, string modello, int num_ruote, string alimentazione, int num_porte)
        :Veicolo(id, targa, colore, motore, marca,modello, num_ruote),
        alimentazione(alimentazione),
        num_porte(num_porte){}
    
    Automobile():Veicolo(){
        cout << "Che tipo di alimentazione ha? ";
        cin >> alimentazione;
        cout << "Quante portiere ha? ";
        cin >> num_porte;
    }
        
    void stampa() override{
        Veicolo::stampa();
        cout << "\t Alimentazione: "<< alimentazione << endl
             << "\t Numero porte: "<< num_porte << endl;
    }    
};

class Motocicletta : public Veicolo{
private:
    bool naked;

public:
    Motocicletta(int id, string targa, string colore, string motore, string marca, string modello, int num_ruote, bool naked)
        :Veicolo(id, targa, colore, motore, marca,modello, num_ruote),
        naked(naked){}
        
    Motocicletta():Veicolo(){
        int choise;
        do{
            cout << "È una naked?(1 per SI, 0 per NO)";
            cin >> choise;
        }while(choise<0 || choise > 1);
        naked = choise;
    }
    
    void stampa() override{
        Veicolo::stampa();
        cout << "\t Naked: " << naked<< endl;
    }
};

class Camion : public Veicolo{
private:
    bool rimorchio;
    double portata;
public:
    Camion(int id, string targa, string colore, string motore, string marca, string modello, int num_ruote, bool rimorchio, double portata)
        :Veicolo(id, targa, colore, motore, marca,modello, num_ruote),
        rimorchio(rimorchio),
        portata(portata){}
        
    Camion():Veicolo(){
        int choise;
        do{
            cout << "Ha il rimorchio?(1 per SI, 0per NO)";
            cin >> choise;
        }while(choise<0 || choise > 1);
        rimorchio = choise;
        cout << "Qual'è la portata totale? ";
        cin >> portata;
    }
        
    void stampa() override{
        Veicolo::stampa();
        cout << "\t Rimorchio: "<< rimorchio << endl
             << "\t Portata: " << portata << " Kg" << endl;
    }
};

int main(){
    // Veicolo veicolo = Veicolo(1, "CX987DP", "nero", "TDCI 1.4", "Ford", "Focus", 4);
    // Automobile macchina = Automobile(2, "DF567DD", "bianco", "Turbo", "Ford", "Fiesta", 4, "Benzina", 5);
    // Motocicletta moto = Motocicletta(3, "ER259LL", "grigio", "boxer", "Honda", "Hornet",2, true);
    // Camion camion = Camion(4, "DP028CX", "verde", "12 V", "Iveco", "MK3", 8, false, 2460);
   


   cout << "Inserisci i dati del nuovo veicolo"<<endl;
    Veicolo veicolo;
    cout << "Inserisci i dati della nuova automobile"<< endl;
    Automobile macchina;
    cout << "Inserisci i dati della nuova motocicletta"<<endl;
    Motocicletta moto;
    cout << "Inserisci i dati della nuovo camion"<<endl;
    Camion camion;
    
    veicolo.stampa();
    cout << "------------------------" << endl;
    macchina.stampa();
    cout << "------------------------" << endl;
    moto.stampa();
    cout << "------------------------" << endl;
    camion.stampa();
    return 0;
    
}
