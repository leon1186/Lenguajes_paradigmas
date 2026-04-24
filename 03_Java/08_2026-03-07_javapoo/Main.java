
public class Main
{
	public static void main(String[] args) {
		Automovil carrito1 = new Automovil("Chevrolet", "Camaro", "Amarillo");
		// Acciones con el objeto (instancia) de la clase creada
		System.out.println("Características de carrito1:");
		System.out.println("Marca: " + carrito1.getMarca());
		System.out.println("Modelo: " + carrito1.getModelo());
		System.out.println("Color: " + carrito1.getColor());
		System.out.println("Cilindraje: " + carrito1.getCilindraje());
		
		Automovil carrito2 = new Automovil((short) 1000);
		// Acciones con el objeto (instancia) de la clase creada
		System.out.println("\nCaracterísticas de carrito2:");
		System.out.println("Marca: " + carrito2.getMarca());
		System.out.println("Modelo: " + carrito2.getModelo());
		System.out.println("Color: " + carrito2.getColor());
		System.out.println("Cilindraje: " + carrito2.getCilindraje());

	}
}
