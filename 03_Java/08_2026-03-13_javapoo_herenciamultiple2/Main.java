public class Main
{
	public static void main(String[] args) {
		
		// Herencia (un objeto hereda las propiedades y métodos
		// de una clase)
		Gato tomy = new Gato("Tomy");
		System.out.println("Gato Tomy:");
		System.out.println(tomy.getNombre());
		tomy.amamantar();
		tomy.expresarse();
		System.out.println(tomy.desplazarse());
		tomy.alimentarse("hogareño");
		
		Gato felix = new Gato();
		System.out.println("Gato Felix:");
		System.out.println(felix.getNombre());
		felix.amamantar();
		felix.expresarse();
		System.out.println(felix.desplazarse());
		felix.alimentarse("callejero");
		
    
	}
}
