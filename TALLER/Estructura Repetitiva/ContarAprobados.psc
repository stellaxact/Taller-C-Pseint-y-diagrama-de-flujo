Algoritmo ContarAprobados
    Definir totalAlumnos, i, aprobados Como Entero
    Definir nota Como Real
    
   
    
    Escribir "Ingrese la cantidad total de alumnos en la clase:"
    Leer totalAlumnos
    
    Para i <- 1 Hasta totalAlumnos Con Paso 1 Hacer
        Escribir "Ingrese la nota del alumno ", i, ":"
        Leer nota
        
       
        Si nota >= 5 Entonces
            aprobados <- aprobados + 1
        FinSi
    FinPara
    
    Escribir "El número total de alumnos aprobados es: ", aprobados
FinAlgoritmo