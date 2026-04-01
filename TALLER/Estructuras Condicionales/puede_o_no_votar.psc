Algoritmo puede_o_no_votar
	Definir cedula, edad como real
	Escribir "Edad del participante: ";
	Leer edad
	si edad >= 18 Entonces
		Escribir "Digite el numero de tu cedula: ";
		Leer cedula
		Escribir "Tu Cedula es: ", cedula " ;Tienes: ", edad " años por lo tanto SI puedes votar";
		
	SiNo
		Escribir "No Puedes votar"
	FinSi
		
	
	
FinAlgoritmo
