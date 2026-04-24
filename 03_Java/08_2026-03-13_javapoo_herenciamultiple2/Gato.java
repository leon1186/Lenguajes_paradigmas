// Herencia entre clases
// Creo la clase Gato que hereda propiedades y métodos de la clase Mamifero
// y también de la interfaz (clase abstracta) Animal
public class Gato extends Mamifero implements Animal {
    
    // Método constructor
    public Gato (String nombre) {
        super(nombre);
    }
    
    public Gato (){
        super();
        System.out.println("\nHa creado un gato sin nombre!");
    }
    
    // Métodos heredados
    // Polimorfismo mediante sobreescritura de métodos
    @Override
    public void expresarse() {
        System.out.println("¡Miau!");
    }
    
    @Override
    public String desplazarse() {
        return "¡Corro tres metros en un segundo!";
    }
    
    @Override
    public void alimentarse(String tipo) {
        if (tipo.equals("hogareño")) {
            System.out.println("Vivo en una casa, me alimento de concentrado");
        }
        else if (tipo.equals("callejero")) {
            System.out.println("Me alimento de lo que encuentro en la calle");
        }
        else {
            System.out.println("No han determinado de qué me alimento");
        }
    }
    
}