Algoritmo RegistroTemperaturas
	Definir mayor, menor, temperatura, i Como Entero
	Definir promedio, total Como Real
	total <- 0
	Escribir 'Bienvenido al programa, digite las temperaturas de cada dia'
	Para i<-1 Hasta 7 Con Paso 1 Hacer
		Escribir 'Dia ', i, ':'
		Leer temperatura
		total <- total+temperatura
		Si i=1 Entonces
			mayor <- temperatura
			menor <- temperatura
		SiNo
			Si temperatura>mayor Entonces
				mayor <- temperatura
			FinSi
			Si temperatura<menor Entonces
				menor <- temperatura
			FinSi
		FinSi
	FinPara
	promedio <- total/7
	Escribir 'Promedio: ', promedio
	Escribir 'Mayor: ', mayor
	Escribir 'Menor: ', menor
FinAlgoritmo
