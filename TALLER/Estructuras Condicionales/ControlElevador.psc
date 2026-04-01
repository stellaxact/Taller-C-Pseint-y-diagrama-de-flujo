Algoritmo ControlElevador
	Definir actual, destino Como Entero
	Escribir "Ingrese piso actual (1-25):"
	Leer actual
	Escribir "Ingrese piso destino (1-25):"
	Leer destino
	Si actual < 1 O actual > 25 O destino < 1 O destino > 25 Entonces
		Escribir "Error: piso fuera de rango"
	Sino
		Si destino > actual Entonces
			Escribir "Subiendo del piso ", actual, " al piso ", destino
		Sino
			Si destino < actual Entonces
				Escribir "Bajando del piso ", actual, " al piso ", destino
			Sino
				Escribir "Ya se encuentra en el piso ", actual
			FinSi
		FinSi
	FinSi
FinAlgoritmo