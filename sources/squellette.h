#ifndef SQUELLETTE_H
#define SQUELLETTE_H

#include <QWidget>
#include <QListWidget>
#include <QTableWidget>
#include <QLabel>
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

struct infosEtudiant {
    QString id,nom,prenoms,naissance,mention,niveau,batiment,porte;
};

struct infosLogement {
    QString numero,batimentParent;
};
struct infosBatiment {
    QString identifiant;
};

class Squellette
{
public:
    Squellette();

    QString autoId();

    const char* getPathAutoInc() { return autoIncPath;}
    void setAutoIncPath(const char* str) { autoIncPath = str;}

    const char* getPathDatabase() { return databasePath;}
    void setDatabasePath(const char* str) { databasePath = str;}

    infosEtudiant* nouveauEtudiant(QString nom,QString prenoms,QString naissance,QString mention,QString niveau,QString batiment,QString porte);
    void print_InfosEtudiant(infosEtudiant* i);

    void setListesEtudiants(vector<infosEtudiant*> li);
    vector<infosEtudiant*> getListesEtudiants();

    void file_ajouterEtudiant(infosEtudiant* i);

    infosEtudiant* getline_etudiant(QString str);

    int nEtudiants();
    int nEtudiants_Bat(QString bat);
    int nEtudiants_BatEtPorte(QString bat,QString porte);
    int nLogeDisponibleBatiment(QString bat);
    int nLogeDisponible();

    void rechargerListes(QTableWidget * list);
    void rechargerListesLogements(QListWidget *li,QLabel *labelDisponible,QString bat,QString porte);

    void supprimer(QString id);

    infosEtudiant* getEtudiantById(QString id);

    int getAgeByNaissance(QString dateNaissance);

    void setMAX(int n) { MAX = n;}

    int getMAX() { return MAX;}

private:

    const char* autoIncPath,*databasePath;
    vector<infosEtudiant*> listeEtudiants;

    int MAX;
};

#endif // SQUELLETTE_H
