Algoritmo ClasificarAngulo
	Definir angulo Como Real
	Escribir "Por favor, ingrese el valor del ángulo en grados:"
	Leer angulo
	Si angulo = 90 Entonces
		Escribir "El ángulo es Recto."
	Sino
		Si angulo < 90 Entonces
			Escribir "El ángulo es Agudo."
		Sino
			Escribir "El ángulo es Obtuso."
		FinSi
	FinSi
FinAlgoritmo