#include <iostream>
#include <vector>
#include <iomanip>
#include <windows.h>
#include <conio.h> 
 
using namespace std;
int** A = nullptr;
int** B = nullptr;
int** R = nullptr;
int filasA = 0, columnasA = 0;
int filasB = 0, columnasB = 0;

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
    cout << "CARACTERISTICAS MATRIZ A\n";
    cout << "Filas: ";
    cin >> filasA;
    cout << "Columnas: ";
    cin >> columnasA;


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();

}

//CARACTERISTICA MATRIZ B
void carMatB() {
    system("cls");
    cout << "CARACTERISTICAS MATRIZ B\n";
    cout << "Filas: ";
    cin >> filasB;
    cout << "Columnas: ";
    cin >> columnasB;


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//INGRESO DE MATRICES
void IngMatz() {
    if (filasA == 0 || filasB == 0) {
        cout << "Primero debe ingresar las caracteristicas.\n";
        system("pause");
        return;
    }

    A = new int* [filasA];
    for (int i = 0; i < filasA; i++)
        A[i] = new int[columnasA];

    B = new int* [filasB];
    for (int i = 0; i < filasB; i++)
        B[i] = new int[columnasB];

    cout << "Ingrese datos de matriz A:\n";
    for (int i = 0; i < filasA; i++)
        for (int j = 0; j < columnasA; j++) {
            cout << "A[" << i << "][" << j << "]: ";
            cin >> A[i][j];
        }

    cout << "Ingrese datos de matriz B:\n";
    for (int i = 0; i < filasB; i++)
        for (int j = 0; j < columnasB; j++) {
            cout << "B[" << i << "][" << j << "]: ";
            cin >> B[i][j];
        }

    system("pause");
}

//MOSTRAR MATRICES
void MosMatz() {
    system("cls");

    if (filasA != filasB || columnasA != columnasB) {
        cout << "No se pueden sumar. Dimensiones diferentes.\n";
        system("pause");
        return;
    }

    cout << "MATRIZ A\n";
    mostrarMatriz(A, filasA, columnasA);

    cout << "\nMATRIZ B\n";
    mostrarMatriz(B, filasB, columnasB);

    cout << "\nSUMA:\n";
    for (int i = 0; i < filasA; i++) {
        for (int j = 0; j < columnasA; j++) {
            cout << A[i][j] + B[i][j] << " ";
        }
        cout << endl;
    }

    system("pause");
}

//AYUDA DE SUMA DE MATRICES
void AyudaMatz() {
    system("cls");

    
    system("start \"\" \"..\\manual_general.pdf\"");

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
        color(7);
        cout << "************************************************************************************************************************" << endl;
        color(14);
        cout << setw(72) << "SUBMENU SUMA DE MATRICES" << endl;
        color(7);
        cout << "************************************************************************************************************************" << endl;
        color(11);
        cout << "::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::" << endl;
        color(15);
        cout << setw(58) << "1. Ingrese caracteristicas de matriz A" << endl;
        cout << setw(58) << "2. Ingrese caracteristicas de matriz B" << endl;
        cout << setw(42) << "3. Ingreso de Matrices" << endl;
        cout << setw(39) << "4. Mostrar Matrices" << endl;
        cout << setw(45) << "5. Ayuda Suma de Matrices" << endl;
        cout << setw(29) << "6. Salida" << endl;
        color(11);
        cout << "::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::" << endl;
        color(7);
        cout << "************************************************************************************************************************" << endl;
        color(9);
        cout << setw(55) << "Opcion: ";
        color(15);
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
    cout << "CARACTERISTICAS MATRIZ A\n";
    cout << "Filas: ";
    cin >> filasA;
    cout << "Columnas: ";
    cin >> columnasA;


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();

}

//CARACTERISTICA MATRIZ B - RESTA
void carMatBRES() {
    system("cls");
    cout << "CARACTERISTICAS MATRIZ B\n";
    cout << "Filas: ";
    cin >> filasB;
    cout << "Columnas: ";
    cin >> columnasB;


    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

//INGRESO DE MATRICES - RESTA
void IngMatzRES() {
    system("cls");
    if (filasA == 0 || filasB == 0) {
        cout << "Primero debe ingresar las caracteristicas.\n";
        system("pause");
        return;
    }

    A = new int* [filasA];
    for (int i = 0; i < filasA; i++)
        A[i] = new int[columnasA];

    B = new int* [filasB];
    for (int i = 0; i < filasB; i++)
        B[i] = new int[columnasB];

    cout << "Ingrese datos de matriz A:\n";
    for (int i = 0; i < filasA; i++)
        for (int j = 0; j < columnasA; j++) {
            cout << "A[" << i << "][" << j << "]: ";
            cin >> A[i][j];
        }

    cout << "Ingrese datos de matriz B:\n";
    for (int i = 0; i < filasB; i++)
        for (int j = 0; j < columnasB; j++) {
            cout << "B[" << i << "][" << j << "]: ";
            cin >> B[i][j];
        }

    system("pause");
}

//MOSTRAR MATRICES - RESTA
void MosMatzRES() {
    system("cls");
    if (filasA != filasB || columnasA != columnasB) {
        cout << "No se pueden restar. Dimensiones diferentes.\n";
        system("pause");
        return;
    }

    cout << "MATRIZ A\n";
    mostrarMatriz(A, filasA, columnasA);

    cout << "\nMATRIZ B\n";
    mostrarMatriz(B, filasB, columnasB);

    cout << "\nRESTA:\n";
    for (int i = 0; i < filasA; i++) {
        for (int j = 0; j < columnasA; j++) {
            cout << A[i][j] - B[i][j] << " ";
        }
        cout << endl;
    }

    system("pause");
}

//AYUDA DE RESTA DE MATRICES - RESTA
void AyudaMatzRES() {
    system("cls");

    system("start \"\" \"..\\manual_general.pdf\"");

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
        color(7);
        cout << "************************************************************************************************************************" << endl;
        color(14);
        cout << setw(72) << "SUBMENU RESTA DE MATRICES" << endl;
        color(7);
        cout << "************************************************************************************************************************" << endl;
        color(11);
        cout << "::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::" << endl;
        color(15);
        cout << setw(58) << "1. Ingrese caracteristicas de matriz A" << endl;
        cout << setw(58) << "2. Ingrese caracteristicas de matriz B" << endl;
        cout << setw(42) << "3. Ingreso de Matrices" << endl;
        cout << setw(39) << "4. Mostrar Matrices" << endl;
        cout << setw(46) << "5. Ayuda Resta de Matrices" << endl;
        cout << setw(29) << "6. Salida" << endl;
        color(11);
        cout << "::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::" << endl;
        color(7);
        cout << "************************************************************************************************************************" << endl;
        color(9);
        cout << setw(55) << "Opcion: ";
        color(15);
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
    cout << "CARACTERISTICAS MATRIZ A\n";
    cout << "Filas: ";
    cin >> filasA;
    cout << "Columnas: ";
    cin >> columnasA;

    cout << "Presione ENTER para volver...";
    cin.ignore();
    cin.get();

}

//CARACTERISTICA MATRIZ B - MULTIPLICACION
void carMatBMULT() {
    system("cls");
    cout << "CARACTERISTICAS MATRIZ B\n";
    cout << "Filas: ";
    cin >> filasB;
    cout << "Columnas: ";
    cin >> columnasB;  

    cout << "Presione ENTER para volver...";
    cin.ignore();
    cin.get();

}

//INGRESO DE MATRICES - MULTIPLICACION
void IngMatzMULT() {
    system("cls");
    if (filasA == 0 || columnasA == 0 || filasB == 0 || columnasB == 0) {
        cout << "Primero debe ingresar las caracteristicas de ambas matrices.\n";
        system("pause");
        return;
    }

    if (columnasA != filasB) {
        cout << "No se pueden multiplicar.\n";
        cout << "Columnas de A debe ser igual a Filas de B.\n";
        system("pause");
        return;
    }

    // Liberar memoria anterior si existe
    if (A != nullptr) {
        for (int i = 0; i < filasA; i++)
            delete[] A[i];
        delete[] A;
    }

    if (B != nullptr) {
        for (int i = 0; i < filasB; i++)
            delete[] B[i];
        delete[] B;
    }

    // Crear memoria
    A = new int* [filasA];
    for (int i = 0; i < filasA; i++)
        A[i] = new int[columnasA];

    B = new int* [filasB];
    for (int i = 0; i < filasB; i++)
        B[i] = new int[columnasB];

    cout << "Ingrese datos de matriz A:\n";
    for (int i = 0; i < filasA; i++)
        for (int j = 0; j < columnasA; j++) {
            cout << "A[" << i << "][" << j << "]: ";
            cin >> A[i][j];
        }

    cout << "\nIngrese datos de matriz B:\n";
    for (int i = 0; i < filasB; i++)
        for (int j = 0; j < columnasB; j++) {
            cout << "B[" << i << "][" << j << "]: ";
            cin >> B[i][j];
        }

    system("pause");
}

//MOSTRAR MATRICES - MULTIPLICACION
void MosMatzMULT() {
    system("cls");
    if (columnasA != filasB) {
        cout << "No se pueden multiplicar las matrices.\n";
        system("pause");
        return;
    }

    // Liberar resultado anterior
    if (R != nullptr) {
        for (int i = 0; i < filasA; i++)
            delete[] R[i];
        delete[] R;
    }

    R = new int* [filasA];
    for (int i = 0; i < filasA; i++)
        R[i] = new int[columnasB];

    for (int i = 0; i < filasA; i++) {
        for (int j = 0; j < columnasB; j++) {
            R[i][j] = 0;
            for (int k = 0; k < columnasA; k++) {
                R[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    cout << "MATRIZ A:\n";
    mostrarMatriz(A, filasA, columnasA);

    cout << "\nMATRIZ B:\n";
    mostrarMatriz(B, filasB, columnasB);

    cout << "\nMATRIZ RESULTADO:\n";
    for (int i = 0; i < filasA; i++) {
        for (int j = 0; j < columnasB; j++) {
            cout << R[i][j] << " ";
        }
        cout << endl;
    }

    system("pause");
}

//AYUDA DE MULTIPLICACION DE MATRICES - MULTIPLICACION
void AyudaMatzMULT() {
    system("cls");

    system("start \"\" \"..\\manual_general.pdf\"");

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
        color(7);
        cout << "************************************************************************************************************************" << endl;
        color(14);
        cout << setw(72) << "SUBMENU MULTIPLICACION DE MATRICES" << endl;
        color(7);
        cout << "************************************************************************************************************************" << endl;
        color(11);
        cout << "::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::" << endl;
        color(15);
        cout << setw(58) << "1. Ingrese caracteristicas de matriz A" << endl;
        cout << setw(58) << "2. Ingrese caracteristicas de matriz B" << endl;
        cout << setw(42) << "3. Ingreso de Matrices" << endl;
        cout << setw(39) << "4. Mostrar Matrices" << endl;
        cout << setw(55) << "5. Ayuda multiplicacion de Matrices" << endl;
        cout << setw(29) << "6. Salida" << endl;
        color(11);
        cout << "::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::" << endl;
        color(7);
        cout << "************************************************************************************************************************" << endl;
        color(9);
        cout << setw(55) << "Opcion: ";
        color(15);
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
    
    system("start \"\" \"..\\manual_general.pdf\"");

    cout << "Presione ENTER para volver al menu...";
    cin.ignore();
    cin.get();
}

void menuPrincipal() {
    int opcion;

    do {
        system("cls");
        color(7);
        cout << "************************************************************************************************************************" << endl;
        color(14);
        cout << setw(66) << "MENU PRINCIPAL" << endl;
        color(7);
        cout << "************************************************************************************************************************" << endl;
        color(11);
        cout << "::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::" << endl;
        color(15);
        cout << setw(40) << "1. Suma de matrices" << endl;
        cout << setw(41) << "2. Resta de matrices" << endl;
        cout << setw(50) << "3. Multiplicacion de matrices" << endl;
        cout << setw(29) << "4. Ayuda" << endl;
        cout << setw(29) << "5. Salir" << endl;
        color(11);
        cout << "::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::::" << endl;
        color(7);
        cout << "************************************************************************************************************************" << endl;
        color(9);
        cout << setw(55) << "Opcion: ";
        color(15);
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