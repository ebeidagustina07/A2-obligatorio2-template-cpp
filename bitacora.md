# Bitácora — Obligatorio 2

**Integrantes:** Sofía Quílez (289192), Agustina Ebeid (327531)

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

## 2026-11-17 — En conjunto
- Leímos el ejercicio 8. Lo identificamos como una mochila 0/1, pero con restricciones extra. Además del peso máximo W hay un máximo de productos por cada una de las cuatro categorías. Al principio pensamos que era una mochila de 3 dimensiones.
- Viendo la complejidad pedida, O(N·W·L0·L1·L2·L3), concluimos que la tabla tiene 6 dimensiones: producto i, peso disponible w y un contador por categoría con cuántos productos se pueden llevar todavía. Un solo contador para todas las categorías no alcanza, porque no distingue de qué categoría se llevó cada producto.
- Uso de IA: usamos Claude para entender cómo pasar de la mochila de 2 dimensiones vista en clase a una con restricciones por categoría. Nos guió con preguntas, primero con un solo contador y después con cuatro, y la recurrencia, las condiciones y el caso base los fuimos respondiendo nosotras. También discutimos cómo crear una tabla de 6 dimensiones en C++, nos explicó las opciones que teníamos para crear la tabla y las ventajas y desventajas de cada una. Como nunca creamos una tabla de esta dimensión decidimos consultar al docente antes de elegir.

## 2026-11-18 — En conjunto
- Le consultamos al docente cómo crear la tabla de 6 dimensiones del ejercicio 8 y si podíamos usar un array global de tamaño fijo. Nos sugirió usar new anidado y nos mostró en el pizarrón un ejemplo de 3 dimensiones.

## 2026-11-20 — En conjunto
- Basándonos el ejemplo que nos dio el docente, pensamos como trasladarlo a nuestro problema de 6 dimensiones.
- Nos costó entender cómo elegir qué contador restar según la categoría del producto, ya que al ser muchos índices distintos nos resultaba bastante confuso. Decidimos renombrarlos para asi poder tener más claro que representaba cada uno.
- Al principio armamos tres if/else if para las tres primeras categorías y un else al final, pensando que si no entraba en ninguno el producto era un vegetal. Después nos dimos cuenta de que estaba mal, entrar al else no significaba que el producto fuera de la última categoría. También podía ser de una de las otras categorías y no haber entrado en su if porque ese contador ya había llegado a su tope. Lo cambiamos por un else if con su propia categoría y su propio contador.
- Para liberar la memoria de la heladera, al principio pusimos cada delete[] al comienzo de su for, antes del for interno. Así borrábamos primero los niveles de afuera y después intentábamos acceder a los de adentro a través de punteros ya liberados. Consultando a Claude entendimos que cada delete[] tiene que ir al final de su for, después de que el for interno libere todo lo que cuelga de ese nivel, para borrar de adentro hacia afuera.
- Uso de IA: Le explicamos a Claude como nosotaras interpretábamos y razonábamos la mochila de 2 dimensiones y en base a eso nos ayudó a entender cómo visualizar la estructura y sus respectivos niveles. Nos guió con preguntas para pensar la recurrencia y nos señaló los errores con ejemplos, las correcciones las escribimos nosotras.

- Leímos el ejercicio 9. Nuestra primera idea fue que solo importaba si nuestro equipo convertía en esa ronda, si convertía el Pato podía bailar y si erraba tenía que atajar sí o sí. Con el ejemplo 4 vimos que estaba mal, porque el Pato baila en rondas donde A erra gracias a la ventaja acumulada de antes.
- Entendimos que lo que hay que recordar es la diferencia de goles. Pensamos el problema como una mochila, donde la ventaja funciona como la capacidad que se gasta al bailar, pero con dos diferencias, la ventaja aumenta cuando nuestro equipo convierte y el baile anterior cambia lo que vale el actual.
- Por esa segunda diferencia agregamos una dimensión que indica si el Pato bailó en el tiro anterior. Viendo que la ventaja nunca puede ser negativa y como mucho llega a K, el estado nos quedó de (K+1)·(K+1)·2, lo que coincide con el O(K²) que pide la letra.
- Como los likes nunca son negativos y 0 likes es un resultado válido, no podíamos usar 0 para marcar los estados sin calcular. Pensamos en hacer una tabla de bool aparte o una sola de int, y decidimos marcar con -1 los estados todavía no calculados en la memoización.
- Decidimos declarar como variables globales la cantidad de rondas, los arrays de goles y likes, y la tabla de memoización, para poder usarlas en la función recursiva maxLikes sin pasarlas como parámetros, e inicializarlas en main después de leer la entrada.
- Uso de IA: usamos Claude para revisar nuestra primera idea, y nos marcó con el ejemplo 4 por qué no alcanzaba con mirar el gol de la ronda. Nos guió con preguntas para definir el estado y los pasos de la función recursiva. Claude también nos explicó que un bool podía usarse como índice de una tabla de int y no hacía falta realizar cambios a nuestro código.

## 2026-11-25 — En conjunto
- Escribimos en el archivo de justificación los órdenes temporales y espaciales de los
ejercicios 6 a 9, explicando en cada uno la estrategia que pide la letra: greedy en el 6,
dividir y conquistar con merge sort en el 7, programación dinámica con tabulación (una
mochila 0/1 con restricciones por categoría) en el 8 y programación dinámica con
memoización en el 9. También justificamos por qué alcanzan los tipos de datos (long long
para el contador del 7 e int para la satisfacción y los likes del 8 y el 9). 
- Corrimos las pruebas del repo de la letra con un loop que compara nuestra salida con la
esperada usando diff. En el 6 fallaban todas porque la salida no terminaba con salto de
línea, agregamos `cout << endl;`, pero seguían fallando porque estábamos ejecutando el
programa viejo, compilado antes del cambio. Al recompilar pasaron todas. En el resto de
los ejercicios las pruebas pasaron sin problemas.
- Uso de IA: Claude nos ayudó a estructurar las justificaciones, a armar el script de prueba, a explicarnos cómo funciona y a encontrar el problema del salto de línea.