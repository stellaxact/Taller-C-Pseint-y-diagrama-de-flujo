Algoritmo cobros_hora_alquiler_vehiculo
	Definir descuento, hora, valor_hora, total Como Real
	Escribir "Segun el carro, cuanto le vale la hora en pesos: ";
	Leer  valor_hora;
	Escribir "Horas usadas del vehiculo"
	leer hora;
	si hora > 10 Entonces
		total <- valor_hora * hora;
		descuento <- total * 0.20
		total <- total - descuento
		Escribir "Tienes un descuento del 20%";
		
	SiNo
		total <- valor_hora * hora;
		Escribir "No tienes descuento";
	FinSi
	Escribir "El valor por hora es de $", valor_hora;
	Escribir "Horas usadas del Vehiculo: ", hora " horas";
	Escribir "El total a pagar es de: $", total;
FinAlgoritmo
