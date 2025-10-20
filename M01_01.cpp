//Ej 1--- Sistema que almacene alumnos y calcule sus promedios.

//Hacer un struct alumnos con nombre, edad y notas

//crear una funcion para caluclar el promedio que recibe el arreglo notas y devuelve el promedio

//En el main 
//se crea un arrgelo alumno con tamaño 3
//Pedimos que ingrese nombre, edad y notas
//caluclamos y mostramos el promedio

//20-10-205
//M01_01.cpp

#include <iostream>
#include <string>

using namespace std;

//Estructura------- 01

struct Alumno {
    string nombre;
    int edad;
    double notas[3];
};

//Funcion------- 02
double calcularPromedio (double notas[], int cantidad) {

    double suma = 0;
    for(int i = 0; i < cantidad; i++) {
        suma += notas[i];
    }
    return suma / cantidad;
}

//Main------- 03
int main() {
    const int cantidadAlumnos = 3; // La cantidad se puede cambiar 
    Alumno alumnos[cantidadAlumnos];

//Datos de los alumnos------- 04
    for(int i = 0; i < cantidadAlumnos; i++) {
        cout << "Alumno #0" << i + 1 << endl;
        cin >> alumnos[i].nombre;
        cout << "Edad: " << endl;
        cin >> alumnos[i].edad;
        for(int j = 0; j < 3; j++) {
            cout << "Nota " << j+1 << ": ";
            cin >> alumnos[i].notas[j];
        }
        cout << endl;
    }


//Promedios------- 05
    cout << "--------Promedios--------" << endl;
    for (int i = 0; i < cantidadAlumnos; i++) {
        double promedio = calcularPromedio(alumnos[i].notas, 3);
        cout << "Alumno: " << alumnos[i].nombre << " - Promedio: " << promedio << endl;
    }
    return 0;
}
