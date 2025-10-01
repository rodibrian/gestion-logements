#include "squellette.h"

Squellette::Squellette()
{

    setAutoIncPath("autoInc.save");
    setDatabasePath("allStudy.save");

    setMAX(4);
}

infosEtudiant* Squellette::nouveauEtudiant(QString nom, QString prenoms, QString naissance, QString mention, QString niveau, QString batiment, QString porte) {
    infosEtudiant *et = new infosEtudiant();

    et->id = autoId();

    et->nom = nom;
    et->prenoms = prenoms;
    et->naissance = naissance;
    et->mention = mention;
    et->niveau = niveau;
    et->batiment = batiment;
    et->porte = porte;

    return et;
}

void Squellette::print_InfosEtudiant(infosEtudiant *i) {
    cout << "\n -- Information " << i->id.toStdString() << endl;
    cout << "\n  nomEtPrenoms : " << i->nom.toStdString() << " " << i->prenoms.toStdString() << endl;
    cout << "  naissance : " << i->naissance.toStdString() << " (00 ans)" << endl;
    cout << "  MentionEtNiveau : " << i->mention.toStdString() << " (" << i->niveau.toStdString() << ")" << endl;
    cout << "  BatimentEtPorte : " << i->batiment.toStdString() << " (Porte " << i->porte.toStdString() << ")" <<endl;
    cout << " \n -- Fin --" << endl;
}


QString Squellette::autoId() {
    ifstream read(getPathAutoInc());

    string tmp;
    getline(read,tmp);

    QString tmpQ = tmp.c_str();

    int val = tmpQ.toInt();
    val++;

    read.close();

    ofstream write(getPathAutoInc());
    write << QString::number(val).toStdString();

    write.close();

    // ecriture

    QString valStr;
    if (val<10) valStr = valStr + "0";
    if (val<100) valStr = valStr + "0";
    if (val<100) valStr = valStr + "0";

    return valStr + QString::number(val);
}


void Squellette::file_ajouterEtudiant(infosEtudiant* i) {

    ofstream writing(getPathDatabase(),ios::app);

    writing << i->id.toStdString() << "|" << i->nom.toStdString() << "|" << i->prenoms.toStdString() << "|" << i->naissance.toStdString() \
     << "|" << i->mention.toStdString() << "|" << i->niveau.toStdString() << "|" << i->batiment.toStdString() << "|" << i->porte.toStdString() << endl;

}

vector<infosEtudiant*> Squellette::getListesEtudiants() {
    vector<infosEtudiant*> liste;
    string tmpStr;

    ifstream reading(getPathDatabase());
    while (getline(reading,tmpStr)) {
        infosEtudiant* tmpEt= new infosEtudiant();
        tmpEt = getline_etudiant(tmpStr.c_str());
        liste.push_back(tmpEt);
    }

    return liste;
}

void Squellette::setListesEtudiants(vector<infosEtudiant*> i) {
    ofstream writing(getPathDatabase());

    for (int iCount=0;iCount!=(int)i.size();iCount++) {
      writing << i[iCount]->id.toStdString() << "|" << i[iCount]->nom.toStdString() << "|" << i[iCount]->prenoms.toStdString() << "|" << i[iCount]->naissance.toStdString() \
         << "|" << i[iCount]->mention.toStdString() << "|" << i[iCount]->niveau.toStdString() << "|" << i[iCount]->batiment.toStdString() << "|" << i[iCount]->porte.toStdString() << endl;
    }
    writing.close();
}

infosEtudiant* Squellette::getEtudiantById(QString id) {
    infosEtudiant* et = new infosEtudiant();

    for (int iCount=0;iCount!=nEtudiants();iCount++)
        if (getListesEtudiants()[iCount]->id == id) et = getListesEtudiants()[iCount];

    return et;
}

int Squellette::nEtudiants() {
    ifstream reading(getPathDatabase());

    string tmp;
    int compteur = 0;

    while (getline(reading,tmp)) compteur++;

    return compteur;
}

int Squellette::nEtudiants_Bat(QString bat) {
    ifstream reading(getPathDatabase());

    string tmp;
    int compteur = 0;

    while (getline(reading,tmp)) {
        if (getline_etudiant(tmp.c_str())->batiment == bat) compteur++;
    }

    return compteur;
}

int Squellette::nEtudiants_BatEtPorte(QString bat, QString porte) {
    ifstream reading(getPathDatabase());

    string tmp;
    int compteur = 0;

    while (getline(reading,tmp)) {
        if (getline_etudiant(tmp.c_str())->batiment == bat && getline_etudiant(tmp.c_str())->porte == porte) compteur++;
    }

    return compteur;
}


infosEtudiant* Squellette::getline_etudiant(QString str) {
    infosEtudiant* i = new infosEtudiant();

    QString tmp[7],tmpVal;

    int i_inc = 0;

    for (int iCount=0;iCount!=(int)str.length();iCount++) {
        if (str[iCount] == '|') {
            tmp[i_inc] = tmpVal;

            tmpVal = "";
            i_inc++;
        }

        else tmpVal = tmpVal + str[iCount];
    }

    i->id = tmp[0];
    i->nom = tmp[1];
    i->prenoms = tmp[2];
    i->naissance = tmp[3];
    i->mention = tmp[4];
    i->niveau = tmp[5];
    i->batiment = tmp[6];
    i->porte = tmpVal;


    return i;
}


void Squellette::supprimer(QString id) {
    vector<infosEtudiant*> tmp;

    for (int iCount=0;iCount!=nEtudiants();iCount++)
        if (getListesEtudiants()[iCount]->id != id)
            tmp.push_back(getListesEtudiants()[iCount]);

    setListesEtudiants(tmp);
}


void Squellette::rechargerListes(QTableWidget* list) {
    Squellette *s = new Squellette();

    //list->clear();

    for (int iCount=0;iCount!=s->nEtudiants();iCount++) {
        QString tmp;
        list->setRowCount(s->nEtudiants());


        list->setVerticalHeaderItem(iCount,new QTableWidgetItem(s->getListesEtudiants()[iCount]->id));

        tmp = s->getListesEtudiants()[iCount]->nom + " " + s->getListesEtudiants()[iCount]->prenoms;
        list->setItem(iCount,0,new QTableWidgetItem(tmp));

        tmp = s->getListesEtudiants()[iCount]->naissance + " (" + QString::number(s->getAgeByNaissance(s->getListesEtudiants()[iCount]->naissance)) + " ans)";
        list->setItem(iCount,1,new QTableWidgetItem(tmp));

        tmp = s->getListesEtudiants()[iCount]->mention + " ( " + s->getListesEtudiants()[iCount]->niveau + ")";
        list->setItem(iCount,2,new QTableWidgetItem(tmp));

        tmp = "Batiment " + s->getListesEtudiants()[iCount]->batiment + " (Porte " + s->getListesEtudiants()[iCount]->porte + ")";
        list->setItem(iCount,3,new QTableWidgetItem(tmp));
    }

}

void Squellette::rechargerListesLogements(QListWidget *li,QLabel *labelDisponible,QString bat,QString porte) {
    li->clear();

    int libres = getMAX() - nEtudiants_BatEtPorte(bat,porte);

    QString labelDispo =  "Nombre de places disponibles : " + QString::number(libres);

    labelDisponible->setText(labelDispo);


    for (int iCount=0;iCount!=nEtudiants();iCount++) {
        if (bat == getListesEtudiants()[iCount]->batiment && porte == getListesEtudiants()[iCount]->porte) {
            QString str = getListesEtudiants()[iCount]->id + "\t" + getListesEtudiants()[iCount]->nom\
                    + " " + getListesEtudiants()[iCount]->prenoms;
            li->addItem(str);
        }
    }
}

int Squellette::getAgeByNaissance(QString dateNaissance) {
    QString strAnnee = dateNaissance.right(4);
    int anneeNaissance = strAnnee.toInt();
    //cout << anneeNaissance << endl;
    return 2020 - anneeNaissance;
}


int Squellette::nLogeDisponibleBatiment(QString bat) {
    int logeLibre = 0;
    for (int iCount=1;iCount<=40;iCount++) {
        QString porte = "";
        if (iCount<10) porte = porte + "0";
        porte = porte + QString::number(iCount);
        if (nEtudiants_BatEtPorte(bat,porte) <4) logeLibre++;
    }
    return logeLibre;
}

int Squellette::nLogeDisponible() {
    return nLogeDisponibleBatiment("A") + nLogeDisponibleBatiment("B") + nLogeDisponibleBatiment("C") + nLogeDisponibleBatiment("D")\
            + nLogeDisponibleBatiment("E") + nLogeDisponibleBatiment("F") + nLogeDisponibleBatiment("G");
}
