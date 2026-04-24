#include <iostream>
using namespace std;

// Abstracción
class Animal {
// Modificador de acceso private para establecer encapuslamiento
private: 
    // Propiedades 
    string tipo;

public:
    // Métodos
    void expresarse() {
        cout << "Por definir" << endl;
    }
    
    string desplazarse() {
        return "Por definir";
    }
    
    void alimentarse() {
        cout << "Por definir" << endl;
    }
    
    // Setter y Getter
    void setTipo(string tipo) {
        this->tipo = tipo;
    }
    string getTipo() {
        return tipo;
    }
};

// Herencia: La subclase Mamifero se crea a partir de la superclase Animal
class Mamifero : public Animal {
private:
    string nombre;
    
public:
    // Constructor de la clase
    Mamifero(string nombre) {
        this->nombre = nombre;
    }
    
    // Constructor creado por sobrecarga de métodos (Polimorfismo)
    Mamifero() {
        this->nombre = "Por definir";
    }
    
    void amamantar() {
        cout << "Tomo leche proveniente de mi madre";
    }
    
    // Setter y getter
    void setNombre(string nombre) {
        this->nombre = nombre;
    }
    
    string getNombre() {
        return nombre;
    }
};

class Estudiante {

private:
    string carrera;
    int semestre;
    
public:
    // Setter y getter
    void setCarrera(string carrera) {
        this->carrera = carrera;
    }
    string getCarrera() {
        return carrera;
    }
    
    void setSemestre(int semestre) {
        this->semestre = semestre;
    }
    int getSemestre() {
        return semestre;
    }
};

class persona : public Mamifero, public Estudiante {
private:
    string fechaNacimiento, tipoId;
    char sexoBiologico;
    int numId;
    string setMes(int numMes); // Se define un método sin establecer un contenido

public:
    // Constructor
    Persona (string tipoId, int numId) {
        this->tipoId = tipoId;
        this->numId = numId;
    }
    
    // Setter y getter
    void setFechaNacimiento(int day, int month, int year) {
        this->fechaNacimiento = toString(day)
                                + " de "
                                + toString(month)
                                + " del "
                                + toString(year);
    }
    string getFechaNacimiento() {
        return fechaNacimiento;
    }
    
    // Continuará...
    
};




// Función principal
int main()
{
    string salto = "\n\n";
    
    cout << "Hello World" << endl;

    return 0;
}