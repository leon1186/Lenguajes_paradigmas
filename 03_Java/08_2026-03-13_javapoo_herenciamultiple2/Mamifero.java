public class Mamifero  {
    
    // Propiedades de la clase que se modifican al interior de la 
    // clase o al interior del objeto a través del encapsulamiento
    private String nombre;
    
    // Constructor
    public Mamifero(String nombre) {
        this.nombre = nombre;
        System.out.println("\nHa creado un mamífero llamado " + nombre);
    }
    
    // Otro Constructor creado por sobrecarga de métodos, es otra forma 
    // de aplicar Polimorfismo
    public Mamifero() {
    }
    
    
    
    // Método propio de la clase Mamífero
    public void amamantar() {
        System.out.println("Tomo leche proveniente de mi madre");
    }
    
    // Setter y Getter
    public void setNombre(String nombre){
        this.nombre = nombre;
    }
    public String getNombre() {
        return nombre;
    }
}