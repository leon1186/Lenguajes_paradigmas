// Abstracción (acción de crear una clase con propiedades y métodos)
public class Automovil {
    
    // Propiedades
    // Encapsulamiento (Con los parámetros private y static se modificarán
    // las propiedades a través de métodos propios de la clase (setter y getter).
    private static String marca, modelo, color;
    private static short cilindraje;
    
    // Métodos
    // Constructor
    public Automovil(String marca, String modelo, String color){
        this.marca = marca;
        this.modelo = modelo;
        this.color = color;
    }
    
    // Polimorfirmo: Método creado por sobrecarga de métodos
    public Automovil(short cilindraje){
        this.marca = "Toyota";
        this.modelo = "Por definir";
        this.color = "Por definir";
        this.cilindraje = cilindraje;
    }
    
    // Setter y Getter
    public static void setMarca(String marca){
        Automovil.marca = marca;
    }
    
    public static String getMarca() {
        return marca;
    }
    
    public static void setModelo(String modelo){
        Automovil.modelo = modelo;
    }
    
    public static String getModelo() {
        return modelo;
    }
    
    public static void setColor(String color){
        Automovil.color = color;
    }
    
    public static String getColor() {
        return color;
    }
    
    public static void setCilindraje(short cilindraje){
        Automovil.cilindraje = cilindraje;
    }
    
    public static String getCilindraje() {
        return cilindraje + " cc";
    }
}