Algoritmo calcular_masa
	Definir masa, presion, volumen, temperatura Como Real
	Escribir "Cual es el volumen: "
	leer volumen;
	Escribir "Cual es la presion: ";
	Leer presion
	Escribir "Cual es la temperatura: ";
	Leer temperatura;
	masa <- (presion * volumen) / (0.37 * (temperatura +460));
	Escribir "La masa es de: ", masa;
FinAlgoritmo
