#include <iostream>
#include <string>
#include <vector>
#include <ctime>

using namespace std;

class Data {
private:
    int dia;
    int mes;
    int ano;

public:
    
    Data() : dia(0), mes(0), ano(0) {}
    Data(int d, int m, int a) : dia(d), mes(m), ano(a) {}

   
    int getDia() { return dia; }
    void setDia(int d) { dia = d; }

    int getMes() { return mes; }
    void setMes(int m) { mes = m; }

    int getAno() { return ano; }
    void setAno(int a) { ano = a; }
};


class Contato {
private:
    string email;
    string nome;
    string telefone;
    Data dtnasc;

public:
   
    Contato() {}
    Contato(string nm, string em, string tel, Data dt)
        : nome(nm), email(em), telefone(tel), dtnasc(dt) {
    }

   
    string getNome() { return nome; }
    void setNome(string nm) { nome = nm; }

    string getEmail() { return email; }
    void setEmail(string em) { email = em; }

    string getTelefone() { return telefone; }
    void setTelefone(string tel) { telefone = tel; }

    Data getDtnasc() { return dtnasc; }
    void setDtnasc(Data dt) { dtnasc = dt; }

    
    int idade() {
       
        time_t t = time(0);
        tm* now = localtime(&t);
        int anoAtual = now->tm_year + 1900;

        int calculoIdade = anoAtual - dtnasc.getAno();

      
        if ((now->tm_mon + 1) < dtnasc.getMes() ||
            ((now->tm_mon + 1) == dtnasc.getMes() && now->tm_mday < dtnasc.getDia())) {
            calculoIdade--;
        }

        return calculoIdade;
    }
};

int main() {
    Contato agenda[5];

    cout << "--- Cadastro de Contatos ---" << endl;

    for (int i = 0; i < 5; i++) {
        string nome, email, tel;
        int d, m, a;

        cout << "\nContato " << (i + 1) << ":" << endl;
        cout << "Nome: ";
        getline(cin >> ws, nome); 

        cout << "Email: ";
        getline(cin, email);

        cout << "Telefone: ";
        getline(cin, tel);

        cout << "Data de Nascimento (Dia Mes Ano): ";
        cin >> d >> m >> a;

        
        Data dt(d, m, a);
        agenda[i] = Contato(nome, email, tel, dt);
    }

    cout << "\n--- Lista de Contatos (Exibição) ---" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Nome: " << agenda[i].getNome()
            << " | Email: " << agenda[i].getEmail()
            << " | Tel: " << agenda[i].getTelefone()
            << " | Idade: " << agenda[i].idade() << " anos" << endl;
    }

    return 0;
}