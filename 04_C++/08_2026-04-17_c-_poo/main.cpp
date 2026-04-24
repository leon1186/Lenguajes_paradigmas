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

class Persona : public Mamifero, public Estudiante {
private:
    string fechaNacimiento, tipoId;
    char sexoBiologico;
    int numId;

    string getMes(int numMes) {
        string mes;
        switch (numMes) {
            case 1:  mes = "Enero";      break;
            case 2:  mes = "Febrero";    break;
            case 3:  mes = "Marzo";      break;
            case 4:  mes = "Abril";      break;
            case 5:  mes = "Mayo";       break;
            case 6:  mes = "Junio";      break;
            case 7:  mes = "Julio";      break;
            case 8:  mes = "Agosto";     break;
            case 9:  mes = "Septiembre"; break;
            case 10: mes = "Octubre";    break;
            case 11: mes = "Noviembre";  break;
            case 12: mes = "Diciembre";  break;
            default: mes = "Mes invalido";
        }
        return mes;
    }

public:
    // Constructor
    Persona(string tipoId, int numId) {
        this->tipoId = tipoId;
        this->numId = numId;
    }

    // Destructor
    ~Persona() {
        cout << "Objeto Persona destruido" << endl;
    }

    string getDescripcionTipoId() {
        if (tipoId == "CC")  return "Cedula de Ciudadania";
        if (tipoId == "TI")  return "Tarjeta de Identidad";
        if (tipoId == "CE")  return "Cedula de Extranjeria";
        if (tipoId == "PA")  return "Pasaporte";
        return "Tipo de documento desconocido";
    }

    void setSexoBiologico(char sexo) {
        this->sexoBiologico = sexo;
    }
    string getSexoBiologico() {
        if (sexoBiologico == 'F' || sexoBiologico == 'f') return "Femenino";
        if (sexoBiologico == 'M' || sexoBiologico == 'm') return "Masculino";
        return "No definido";
    }

    void setFechaNacimiento(int day, int month, int year) {
        this->fechaNacimiento = to_string(day)
                                + " de "
                                + getMes(month)
                                + " del "
                                + to_string(year);
    }
    string getFechaNacimiento() {
        return fechaNacimiento;
    }

    // Continuará...

};




// Función principal
int main()
{
    Persona p("CC", 1001234567);
    p.setNombre("Leon");
    p.setSexoBiologico('M');
    p.setFechaNacimiento(10, 5, 2000);
    p.setCarrera("Ingenieria de Sistemas");
    p.setSemestre(3);

    cout << "Nombre:           " << p.getNombre() << endl;
    cout << "Tipo documento:   " << p.getDescripcionTipoId() << endl;
    cout << "Sexo biologico:   " << p.getSexoBiologico() << endl;
    cout << "Fecha nacimiento: " << p.getFechaNacimiento() << endl;
    cout << "Carrera:          " << p.getCarrera() << endl;
    cout << "Semestre:         " << p.getSemestre() << endl;

    return 0;
}