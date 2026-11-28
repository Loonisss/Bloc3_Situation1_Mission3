#include <iostream>
/**
* @file main.cpp
* @brief Gestion centralisée de log
* @brief Iteration 2
* @author Loonis
* @version v2.0
* @date 25/11/2026
*/

using namespace std;
/**
* @fn int main();
* @brief Fonction principale du programme
* @return int : 0 fonctionnement normal du programme
*/

int main()
{
    int choix ;
    cout << "CIEL - Gestion centralisee de log" << endl;
    do{
            cout << "Choisir une option" << endl;
            cout << "1 - Afficher log sudo" << endl;
            cout << "2 - Afficher et enregistrer log ssh" << endl;
            cout << "0 - Sortir du programme" << endl;

            cin >> choix ;
            std::system ("clear");
            cout << "Votre choix est : " << choix << endl;
        switch(choix){
        case 1:{
            cout <<"affichage log sudo" << endl;
            break;
        }
        case 2:{
            cout <<"affichage log ssh et enregistrement" << endl;
            break;
        }
        case 0:{
            cout <<"fermeture du programme" << endl;
            break;
        }
        default:{ cout <<"ce n'est pas dans la liste des option" << endl;
            break;
        }
        }
    }
    while (choix !=0);
    return 0;
}
