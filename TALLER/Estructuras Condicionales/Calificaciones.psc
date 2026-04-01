Algoritmo Calificaciones
	Definir nota Como Entero
	
	Escribir "Ingrese la calificación (0-100):"
	Leer nota
	
	Si nota < 0 O nota > 100 Entonces
		Escribir "Error: calificación inválida"
	Sino
		Si nota >= 90 Entonces
			Escribir "Calificación: A"
		Sino
			Si nota >= 80 Entonces
				Escribir "Calificación: B"
			Sino
				Si nota >= 70 Entonces
					Escribir "Calificación: C"
				Sino
					Si nota >= 69 Entonces
						Escribir "Calificación: D"
					Sino
						Escribir "Calificación: F"
					FinSi
				FinSi
			FinSi
		FinSi
	FinSi
FinAlgoritmo