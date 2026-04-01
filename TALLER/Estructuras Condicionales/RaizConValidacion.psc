Algoritmo RaizConValidacion
    Definir n, r Como Real
	
    Escribir "Ingrese un numero:"
    Leer n
	
    Si n >= 0 Entonces
        r <- raiz(n)
        Escribir "La raiz cuadrada es:", r
    Sino
        Escribir "Error: no se puede calcular la raiz de un numero negativo"
    FinSi
FinAlgoritmo