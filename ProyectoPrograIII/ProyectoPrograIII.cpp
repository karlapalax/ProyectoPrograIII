#include <iostream>
#include <vector>
#include <iomanip>
#include <windows.h>
#include <conio.h>
using namespace std;

void color(int c) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), c);
}
void caratula(){
    system("cls");
    system("color 0F");

    color(7);
    cout << "************************************************************************************************************************" << endl;
    color(9);
    cout << setw(70) << "                    UNIVERSIDAD MARIANO GALVEZ DE GUATEMALA" << endl;
    cout << setw(66) << "                    INGENIERIA EN SISTEMAS DE INFORMACION Y CIENCIAS DE LA COMPUTACION" << endl;
    cout << setw(63) << "ING. ANTONIO ESCOBAR" << endl;
    cout << setw(62) << "PROGRAMACION III" << endl;
    cout << "************************************************************************************************************************" << endl;

    color(14);
    cout << setw(66) << "   PROYECTO DE PROGRAMACION" << endl;
    cout << setw(64) << "MANEJO DE MATRICES" << endl;

    color(15);
    cout << "::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::" << endl;

    color(11);
    cout << setw(37) << "INTEGRANTES: " << endl;
    cout << setw(37) << "------------- " << endl;;

    color(10);
    cout << setw(37) << "Karla Mariela Palax Tuy" <<"                               " << "2290-24-14588" << endl;
    cout << setw(37) << "Sergio Orlando Tzay Cuc" << "                               " << "2290-19-19297" << endl;
    cout << setw(50) << "Marnaby Gilbertson Geroham Cux Mazat" << "                  " << "2290-23-3596" << endl;

    cout << "" << endl;
    cout << "" << endl;
    cout << "" << endl;
    cout << "" << endl;
    cout << "" << endl;
    cout << "" << endl;
    cout << "" << endl;
    cout << "" << endl;
    cout << "" << endl;
    color(15);
    cout << "::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::" << endl;
      
    color(9);
    cout << setw(66) << "Presione ENTER para continuar..." << endl;    
    color(15);
    cout << "::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::" << endl;

    color(7);
    cout << "" << endl;
    cout << "************************************************************************************************************************" << endl;
    cout << "************************************************************************************************************************" << endl;


    cin.get();
}
//MENU PRINCIPAL 
struct menu {


};

void pedirMatriz(int**& matriz, int& filas, int& columnas) {

    cout << "Digite el numero de filas: ";
    cin >> filas;

    cout << "Digite el numero de columnas: ";
    cin >> columnas;

    matriz = new int* [filas];
    for (int i = 0; i < filas; i++) {
        matriz[i] = new int[columnas];
    }

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "Digite elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
}
void mostrarMatriz(int** matriz, int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }
}


//CARACTERISTICA MATRIZ A
void carMatA() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();

}

//CARACTERISTICA MATRIZ B
void carMatB() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//INGRESO DE MATRICES
void IngMatz() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//MOSTRAR MATRICES
void MosMatz() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//AYUDA DE SUMA DE MATRICES
void AyudaMatz() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//SUMA DE MATRICES
void sumaMatrices() {
    system("cls");
    int opSum;
    do {
        system("cls");
        cout << "____________ Submenu Suma de Matrices _____________" << endl;
        cout << "1. Ingrese  caracteristicas de matriz A" << endl;
        cout << "2. Ingrese caracteristicas de matriz  B" << endl;
        cout << "3. Ingreso de Matrices" << endl;
        cout << "4. Mostrar Matrices" << endl;
        cout << "5. Ayuda Suma de Matrices" << endl;
        cout << "6. Salida." << endl;
        cout << "Opcion: ";
        cin >> opSum;

        switch (opSum) {
        case 1:
            carMatA();
            break;
        case 2:
            carMatB();
            break;
        case 3:
            IngMatz();
            break;
        case 4:
            MosMatz();
            break;
        case 5:
            AyudaMatz();
            break;
        case 6:
            cout << "Saliendo..." << endl;
            system("pause");
            break;
        default:
            cout << "Opcion invalida" << endl;
            system("pause");
        }

    } while (opSum != 6);

    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();

}
//CARACTERISTICA MATRIZ A - RESTA
void carMatARES() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();

}

//CARACTERISTICA MATRIZ B - RESTA
void carMatBRES() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//INGRESO DE MATRICES - RESTA
void IngMatzRES() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//MOSTRAR MATRICES - RESTA
void MosMatzRES() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//AYUDA DE RESTA DE MATRICES - RESTA
void AyudaMatzRES() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//RESTA DE MATRICES
void restaMatrices() {
    system("cls");
    int opRes;
    do {
        system("cls");
        cout << "____________ Submenu Resta de Matrices _____________" << endl;
        cout << "1. Ingrese  caracteristicas de matriz A" << endl;
        cout << "2. Ingrese caracteristicas de matriz  B" << endl;
        cout << "3. Ingreso de Matrices" << endl;
        cout << "4. Mostrar Matrices" << endl;
        cout << "5. Ayuda Resta de Matrices" << endl;
        cout << "6. Salida." << endl;
        cout << "Opcion: ";
        cin >> opRes;

        switch (opRes) {
        case 1:
            carMatARES();
            break;
        case 2:
            carMatBRES();
            break;
        case 3:
            IngMatzRES();
            break;
        case 4:
            MosMatzRES();
            break;
        case 5:
            AyudaMatzRES();
            break;
        case 6:
            cout << "Saliendo..." << endl;
            system("pause");
            break;
        default:
            cout << "Opcion invalida" << endl;
            system("pause");
        }

    } while (opRes != 6);

    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();

}

//CARACTERISTICA MATRIZ A - MULTIPLICACION 
void carMatAMULT() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();

}

//CARACTERISTICA MATRIZ B - MULTIPLICACION
void carMatBMULT() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//INGRESO DE MATRICES - MULTIPLICACION
void IngMatzMULT() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//MOSTRAR MATRICES - MULTIPLICACION
void MosMatzMULT() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//AYUDA DE MULTIPLICACION DE MATRICES - MULTIPLICACION
void AyudaMatzMULT() {
    system("cls");


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//MULTIPLICACION DE MATRICES
void multiplicacionMatrices() {
    system("cls");
    int opMult;
    do {
        system("cls");
        cout << "____________ Submenu Multiplicacion de Matrices _____________" << endl;
        cout << "1. Ingrese  caracteristicas de matriz A" << endl;
        cout << "2. Ingrese caracteristicas de matriz  B" << endl;
        cout << "3. Ingreso de Matrices" << endl;
        cout << "4. Mostrar Matrices" << endl;
        cout << "5. Ayuda Multiplicacion de Matrices" << endl;
        cout << "6. Salida." << endl;
        cout << "Opcion: ";
        cin >> opMult;

        switch (opMult) {
        case 1:
            carMatAMULT();
            break;
        case 2:
            carMatBMULT();
            break;
        case 3:
            IngMatzMULT();
            break;
        case 4:
            MosMatzMULT();
            break;
        case 5:
            AyudaMatzMULT();
            break;
        case 6:
            cout << "Saliendo..." << endl;
            system("pause");
            break;
        default:
            cout << "Opcion invalida" << endl;
            system("pause");
        }

    } while (opMult != 6);

    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}
//AYUDA EN PDF
void ayudaPDF() {
    system("cls");
    cout << "AYUDA" << endl;
    // colocar que son las matrices
    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

void menuPrincipal() {
    int opcion;

    do {
        system("cls");
        cout << "____________ MENU PRINCIPAL _____________" << endl;
        cout << "1. Suma de matrices" << endl;
        cout << "2. Resta de matrices" << endl;
        cout << "3. Multiplicacion de matrices" << endl;
        cout << "4. Ayuda" << endl;
        cout << "5. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            sumaMatrices();
            break;
        case 2:
            restaMatrices();
            break;
        case 3:
            multiplicacionMatrices();
            break;
        case 4:
            ayudaPDF();
            break;
        case 5:
            cout << "Saliendo..." << endl;
            system("pause");
            break;
        default:
            cout << "Opcion invalida"<< endl;
            system("pause");
        }

    } while (opcion != 5); 
}





int main() {
    caratula();        // muestra caratula
    menuPrincipal();   // despues del enter muestra limpia pantalla y muestra el menu principal
    
    return 0;
}