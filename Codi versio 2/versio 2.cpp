#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Cementiri {
private:
    string nom_cementiri;
    vector<Tomba*> total_tombes;
    vector<Tomba*> tombes_disponibles;
    vector<Treballadors*> treballadors;

public:
    Cementiri(string nom_cementiri, vector<Tomba*> total_tombes, vector<Tomba*>  tombes_disponibles, vector<Treballadors*> treballadors)
        : nom_cementiri(nom_cementiri), total_tombes(total_tombes), tombes_disponibles(tombes_disponibles), treballadors(treballadors) {
    }

    ~Cementiri() {}

    int get_total_tombes() {
        return total_tombes.size();
    }

    int get_num_tombes_disponibles() {
        return tombes_disponibles.size();
    }

    vector<Tomba*> get_tombes_disponibles() {
        return tombes_disponibles;
    }

    vector<Treballadors*> mostrar_treballadors() {
        return treballadors;
    }
};

class Tomba {
protected:
    int num_tomba;
    Difunts* nom_difunt;
    string tipus;
    string cementiri;
    vector<Flors*> flors;
    int max_flors;

public:
    Tomba(int num_tomba = 0, string tipus = "", string cementiri = "", int max_flors = 0)
        : num_tomba(num_tomba), nom_difunt(nullptr), tipus(tipus), cementiri(cementiri), max_flors(max_flors) {
    }

    virtual ~Tomba() {
        for (int i = 0; i < (int)flors.size(); i++) {
            delete flors[i];
        }
        flors.clear();
    }

    virtual void dipositar_flors() {
        if ((int)flors.size() < max_flors) {
            flors.push_back(new Flors(num_tomba));
        }
    }

    bool hi_ha_flors() {
        if (flors.size() > 0)
            return true;
    }
        else {
            return false;
    }

    void netejar_flors() {
        for (int i = 0; i < (int)flors.size(); ) {
            if (flors[i]->esta_pansida()) {
                delete flors[i];
                flors.erase(flors.begin() + i);
                cout << "S'ha netejat el ram de flors numero " << flors[i] << " ." << endl;
            }

            else {
                i++;
            }
        }
    }
};

class Fosa : public Tomba {

public:
    Fosa(int num_tomba, string nom_difunt, string cementiri)
        : Tomba(num_tomba, nom_difunt, "fosa", cementiri, 2) {
    }

    void dipositar_flors() override {
        if ((int)flors.size() < max_flors) {
            flors.push_back(new Flors(num_tomba));
            cout << "S'ha dipositat un ram a la " << tipus << num_tomba << endl;
        }
        else {
            cout << "La " << tipus << num_tomba << " ja te el màxim de " << max_flors << " rams." << endl;
        }
    }
};

class Ninxol : public Tomba {

public:
    Ninxol(int num_tomba, string nom_difunt, string cementiri)
        : Tomba(num_tomba, nom_difunt, "ninxol", cementiri, 1) {
    }

    void dipositar_flors() override {
        if ((int)flors.size() < max_flors) {
            flors.push_back(new Flors(num_tomba));
            cout << "S'ha dipositat un ram al " << tipus << num_tomba << endl;
        }
        else {
            cout << "El " << tipus << num_tomba << " ja te el màxim de " << max_flors << " ram." << endl;
        }
    }
};

class Mausoleu : public Tomba {

public:
    Mausoleu(int num_tomba, string nom_difunt, string cementiri)
        : Tomba(num_tomba, nom_difunt, "mausoleu", cementiri, 5) {
    }

    void dipositar_flors() override {
        if ((int)flors.size() < max_flors) {
            flors.pusk_back(new Flors(num_tomba));
            cout << "S'ha dipositat un ram al " << num_tomba << endl;
        }
        else {
            cout << "El " << tipus << num_tomba << " ja te el màxim de " << max_flors << " rams." << endl;
        }
    }
};

class Difunts {
private:
    string nom_difunt;
    string data_de_defuncio;
    Tomba* tomba;
};

class Treballadors {
private:
    string nom_treballador;
    vector<Tomba*> tombes_assignades;
    string nom_cementiri;

public:
    Treballadors(string nom_treballador, string nom_cementiri)
        : nom_treballador(nom_treballador), nom_cementiri(nom_cementiri) {
    }

    ~Treballadors{
        // reassignar les tombes a altres treballadors
            for (int i = 0; i < (int)tombes_assignades.size(); i++) {
                for (int j = 0; j < (int)treballadors; j++) {
                    tombes_asignades[i].push_back(treballadors[j]);
                }
            }
    }

        void assignar_tomba(Tomba* tomba) {
        tombes_assignades.push_back(tomba);
    }

    void netejar_tomba() {
        for (int i = 0; i < (int)tombes_assignades.size(); i++) {
            tombes_assignades[i]->netejar_flors();
        }
    }
};

class Flors {
private:
    bool pansida;

public:
    Flors() :
        pansida(false) {
    }

    ~Flors() {
        cout << "Neteja del cementiri: s'han retirat les flors pansides de la tomba "
            << //identificar tomba
            << "." << endl;
    }

    void marcar_com_pansida() {
        if (pansida) {
            cout << "El ram de flors ja ha estat marcat com pansit." << endl;
        }
        else {
            pansida = true;
            cout << "El ram de flors s'acaba de marcar com pansit." << endl;
        }

        bool esta_pansida() {
            return pansida;
        }
    };
