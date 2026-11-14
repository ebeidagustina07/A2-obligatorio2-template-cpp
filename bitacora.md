# Bitácora — Obligatorio 2

**Integrantes:** Nombre Apellido (Nº estudiante), Nombre Apellido (Nº estudiante)

> **Instrucciones** (borrar esta sección antes de entregar): agregar una entrada por
> cada día trabajado, indicando la fecha y quién trabajó (un integrante o "En conjunto").
> Registrar el proceso real: ideas exploradas, decisiones y su justificación, partes de
> implementaciones, bugs encontrados y cómo se corrigieron, resultados de pruebas y dudas
> abiertas. Si se usó IA ese día, indicar herramienta, consulta y qué se hizo con la
> respuesta. Una bitácora escrita íntegramente el día de la entrega implica pérdida de puntos.

## 2026-11-13 — En conjunto
- Leímos las indicaciones que mandó el docente sobre la entrega y le envíamos la invitación al docente como colaborador del repositorio.
- Leímos la sección "Uso de IA" de la letra para saber qué consultas están permitidas. Le mandamos el link que nos mandó el docente para así ya dejar configurado nuestro chat y poder trabajar con él a lo largo del obligatorio.
- Leímos la letra del ejercicio 6 (cartel palíndromo). Nuestra primera idea fue contar cuántas veces aparece cada número en un array indexado por el valor, aprovechando que los valores van de 0 a 1000, para no tener que ordenar y cumplir O(N). El array de conteo es de tamaño 1001.
- Para posicionar los números pensamos que si la cantidad de un número es par, ponerlo al inicio y al final. Al probarlo con los ejemplos vimos que falla con cantidades como 3 o 4. Lo cambiamos por cantidad / 2 (como es de tipo int la división es entera) para saber cuántos pares aporta cada número.
- Decidimos recorrer el array cantPorValor desde 1000 hasta 0 para que los números mayores queden en los extremos. Como recorremos de mayor a menor, el primer número que sobra va al centro y no hace falta comparar con los siguientes.
- Para la salida usamos un array llamado res de largo N (N+1 si N es par, para que siempre haya un medio) inicializado en -1 y salteamos los -1 al imprimir. El array res se inicializa en -1 y no en 0, porque 0 es una placa válida.
- Al momento de pensar como imprimir el resultado para que quede un espacio entre cada número, vimos que si imprimíamos "número + espacio" deja un espacio al final. Primero pensamos no poner espacio en la última posición del array, pero falla si esa posición es -1. La solución a la que llegamos fue usar un booleano que indica si ya se imprimió algún número y poner el espacio antes de cada número salvo el primero.
- La idea de como resolver el ejercicio 6 la completamos este día, pero al momento de implementarla llegamos hasta definir el armado de los pares desde las dos puntas del array de salida.
- Uso de IA: usamos Claude para revisar nuestra idea del ejercicio 6. Nos marcó casos que fallaban con los ejemplos de la letra (cantidades impares mayores a 1, espacio final), y las correcciones las pensamos nosotras. La idea del booleano para los espacios nos lo explicó la IA y lo implementamos nosotras.

## 2026-11-14 — En conjunto
- Completamos la bitácora del 13/11 con lo que habíamos hecho ese día y retomamos la implementación del ejercicio 6.
- Implementamos el centro, si un número tiene una placa sobrante (cantidad % 2 != 0) y la posición tam/2 todavía vale -1, lo ponemos ahí. Como recorremos de mayor a menor, el primero que sobra es el mayor siempre. Como tam siempre es impar, tam/2 es el medio y ningún par llega a esa posición.
- Implementamos la impresión con un booleano imprimi. Tuvimos unos problemas con la impresión del espacio, lo arreglamos poniendo el espacio adentro del if que saltea los -1 y antes de cada número salvo el primero. Agregamos los delete[] de los dos arrays.
- Uso de IA: le mostramos nuestro código a Claude para depurarlo. En la impresión, después de dos intentos que no funcionaban, Claude nos explicó el orden correcto de las instrucciones dentro del if: primero el espacio si ya se imprimió algo, después el número y por último marcar el booleano.

- Leímos el ejercicio 7. Empezamos a pensar como solucionarlo e identificamos que era un problema el cual se podía resolver con un merge sort, sobre el cual también habíamos hablado en clase.
- Arrancamos con la implemetnación inicial del merge sort, basándonos en la presentación de DAC vista en clase, para luego analizar cuales eran los cambios necesarios que debíamos hacer para llegar a la solución del ejercicio.
- Volvimos a mirar la grabación de la clase donde el docente explicaba la línea de pensamineto de este ejercicio para así poder entenderlo y adaptar el mergeSort de la mejor manera.
- Todos los corredores de la mitad izquierda llegaron antes que los de la derecha, y ordenar dentro de cada mitad no cambia eso. Con las dos mitades ordenadas, recorremos la izquierda con un índice m sobre la derecha que nunca retrocede, mientras izq[t] > 2*der[m], y sumamos m. Es O(n) por nivel, así que el total sigue siendo O(N log N). Lo hacemos en un recorrido aparte antes del merge, porque el merge avanza los punteros con otro criterio 
(a < b) y perdía pares.
- Para poder liberar la memmoria de los arrays izq y der, guardamos el resultado del merge en una variable, hacemos delete[] de izq y der, y recién después devolvemos. En main guardamos el array final para poder liberarlo.
- Uso de IA: lo usamos luego de ver la clase grabada para explicarle nuestra idea de como implementar la solucion adaptando el merge, nos guió en como razonar la idea de que el indice que recorre el array der no es necesario que retroceda ya que como izq esta ordenado de menor a mayor, si un elemento de izq cumplía la condicion con un elemento de der, entonces todos los siguientes de izq (que son mayores) también la cumplirían. Además, como der también está ordenado, cuando un elemento de der deja de cumplir la condición los siguientes tampoco la cumplen, y por eso se puede parar ahí. También nos explicó que debiamos liberar la memoria de der e izq y para eso debiamos guardar el array que devolvía ordenar en una variable para luego poder hacer delete [] a der y a izq.