#include <iostream>
#include <string>
#include <map>
#include <set>
#include "Estudiante.h"
using namespace std;
/* =========================
 Clase Estudiante
 ========================= */



 Estudiante::Estudiante(int id, const string& nombre)
 : id(id), nombre(nombre) {}
 
 int Estudiante::getId() const {
 return id;
 }
 string Estudiante::getNombre() const {
 return nombre;
 }
 void Estudiante::mostrar() const {
 cout << "ID: " << id << " Nombre: " << nombre;  
 }
 bool Estudiante::operator<(const Estudiante& otro) const{
    return this->id < otro.id;
 }
