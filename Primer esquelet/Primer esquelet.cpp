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
    int num_total_tombes;
    int num_tombes_disponibles;

public:
    Cementiri(string nom_cementiri, vector<Tomba*> total_tombes, vector<Tomba*> tombes_disponibles, int num_total_tombes, int num_tombes_disponibles, vector<Treballadors*> treballadors) 
        : nom_cementiri(nom_cementiri), total_tombes(total_tombes), tombes_disponibles(tombes_disponibles), treballadors(treballadors), num_total_tombes(num_total_tombes), num_tombes_disponibles(num_tombes_disponibles) {}

    ~Cementiri() {
        for (int i = 0; i < (int)total_tombes.size(); i++) {
            delete total_tombes[i];
        }
        total_tombes.clear();
        tombes_disponibles.clear();
    }

    int get_total_tombes() {
        return num_total_tombes;
    }

    int get_num_tombes_disponibles() {
        return num_tombes_disponibles;
    }

    vector<Tomba*> get_tombes_disponibles() {
        return tombes_disponibles;
    }

    vector<Treballadors*> mostrar_treballadors() {
        return treballadors;
    }
};

class Tomba {
private:
    int num_tomba;
    Difunts* nom_difunt;
    string tipus;
    string cementiri;
    vector<Flors*> flors;
    int max_flors;


public:
    Tomba(int num_tomba, string tipus, string nom_difunt) : num_tomba(num_tomba), nom_difunt(nullptr), tipus(tipus), cementiri(""), max_flors() {}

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
};

class Fosa : public Tomba {
private:
    int max_flors = 2;

public:
    Fosa(int num_tomba, string tipus, string nom_difunt) :
        Tomba(num_tomba, tipus, nom_difunt) {
    }

    void dipositar_flors() override {
        if ((int)flors.size() < max_flors) {
            flors.push_back(new Flors(num_tomba));
            cout << "S'ha dipositat un ram a la fosa " << num_tomba << endl;
        }
        else {
            cout << "La fosa " << num_tomba << " ja te el maxim de " << max_flors << " rams." << endl;
        }
    }
};

class Ninxol : public Tomba {
private:
    int max_flors = 1;

public:
    Ninxol(int num_tomba, string tipus, string nom_difunt) :
        Tomba(num_tomba, tipus, nom_difunt) {
    }

    void dipositar_flors() override {
        if ((int)flors.size() < max_flors) {
            flors.push_back(new Flors(num_tomba));
            cout << "S'ha dipositat un ram al ninxol " << num_tomba << endl;
        }
        else {
            cout << "El ninxol " << num_tomba << " ja te el maxim de " << max_flors << " rams." << endl;
        }
    }
};

class Mausoleu : public Tomba {
private:
    int max_flors = 5;

public:
    Mausoleu(int num_tomba, string tipus, string nom_difunt) :
        Tomba(num_tomba, tipus, nom_difunt) {
    }

    void dipositar_flors() override {
        if ((int)flors.size() < max_flors) {
            flors.pusk_back(new Flors(num_tomba));
            cout << "S'ha dipositat un ram al mausoleu " << num_tomba << endl;
        }
        else {
            cout << "El mausoleu " << num_tomba << " ja te el maxim de " << max_flors << " rams." << endl;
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
	Treballadors(string nom_treballador, vector tombes_assignades, string nom_cementiri) :
		nom_treballador (nom_treballador),
		tombes_assignades (tombes_assignades),
		nom_cementiri(nom_cementiri) {}

	~Treballadors {
        tombes_assignades.clear();
    }

	void assignar_tomba(Tomba* t) {
        tombes_assignades.push_back(t);
    }

	void netejar_tomba {
        for (int i = 0; i < (int)tombes_assignades.size(); i++) {
        //tombes_assignades[i]->netejar_flors_pansides();
        }
    }
};

class Flors {
private:
	int num_tomba:
	bool pansida;

public:
	
	Flors(int num_tomba) :
	num_tomba (num_tomba),
	pansida(false) {}

	~Flors() {
		cout << "Neteja del cementiri: s'han retirat les flors pansides de la tomba "
			<< num_tomba << "." << endl;
	}

		// Quan es destrueix el ram, s'ha d'alliberar l'espai d'aquest ram al vector flors de la clase Tomba


	void marcar_com_pansida() {
		if pansida() {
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