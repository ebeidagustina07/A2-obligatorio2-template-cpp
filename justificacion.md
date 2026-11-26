# Justificación de órdenes — Obligatorio 2

## Ejercicio 6
- La letra exige una estrategia greedy, O(N) en tiempo en el peor caso y O(N) en espacio.

Greedy: recorremos los valores de mayor a menor (1000 a 0) y en cada paso colocamos
todos los pares de ese valor en los extremos libres más externos. La placa sobrante
del primer valor con cantidad impar va al centro. Cada decisión es definitiva y no
se revisa después.

Tiempo: no ordenamos (costaría O(N log N)). Usamos un array de conteo indexado por
valor; como las placas van de 0 a 1000, su tamaño es fijo (1001) y no depende de N.
Leer y contar es O(N), e inicializar el array de salida en -1 también es O(N). Para
armar el cartel, el for externo da 1001 vueltas (una constante) y, entre todas sus
iteraciones, el for interno coloca a lo sumo N placas, así que el armado es
O(1001 + N) = O(N). La impresión recorre el array de salida una vez, O(N). Total: O(N).

Espacio: el array de salida tiene largo N (N+1 si N es par), que es O(N). El array de
conteo es de tamaño constante, O(1). Total: O(N).

## Ejercicio 7
- La letra exige dividir y conquistar, O(N log N) en tiempo en el peor caso y O(N) en
espacio.

Dividir y conquistar: usamos merge sort sobre el orden de llegada. Las remontadas
dentro de cada mitad las cuenta la recursión; en cada combinación contamos solo los
pares cruzados (uno de la mitad izquierda, que llegó antes, y uno de la derecha).

Tiempo: antes de mergear, contamos en un recorrido aparte con dos índices sobre las
mitades ya ordenadas. Como la izquierda está ordenada de menor a mayor, si izq[i]
remonta a los primeros j de la derecha, izq[i+1] también los remonta, así que el índice
de la derecha nunca retrocede y el conteo es O(n). El merge también es O(n), así que
cada nivel cuesta O(N) en total, y hay log N niveles: O(N log N).

Espacio: cada llamada crea su resultado con new y, después de mergear, libera con
delete[] los arrays de las dos mitades. Así, en cualquier momento conviven a lo sumo
el array de entrada (N), los resultados parciales del camino actual de la recursión
(N/2 + N/4 + ... < N) y el array del merge en curso, que es O(N). La pila de recursión
tiene profundidad log N. Total: O(N). El contador es long long porque puede haber
hasta N(N-1)/2 ≈ 5×10¹¹ pares con N = 10⁶, y un int llega a unos 2×10⁹.

## Ejercicio 8
- La letra exige programación dinámica con tabulación, O(N·W·L0·L1·L2·L3) en tiempo en
el peor caso y el mismo orden en espacio.

Programación dinámica con tabulación: es una mochila 0/1 con restricciones extra.
Usamos una tabla de 6 dimensiones, heladera[i][w][a][c][b][v], que guarda la máxima
satisfacción usando solo los primeros i productos, con peso disponible w y a lo sumo
a achuras, c cortes, b bebidas y v vegetales. Las dimensiones son las restricciones
(producto, peso y los cuatro máximos); la satisfacción, que es lo que se maximiza, es
el valor de la celda. La fila i = 0 (sin productos) queda en 0 al crear la tabla con
(). La llenamos de forma iterativa (bottom-up), desde i = 1 hasta N, y cada celda
depende solo de la fila i-1: el máximo entre no llevar el producto i y llevarlo, si
entra en el peso y queda cupo en su categoría. La respuesta es
heladera[N][W][L0][L1][L2][L3].

Tiempo: cada dimensión de la tabla recorre todos sus valores posibles: el producto de
0 a N, el peso de 0 a W y cada categoría de 0 a Lc, así que hay
(N+1)·(W+1)·(L0+1)·(L1+1)·(L2+1)·(L3+1) celdas. Cada celda se calcula en O(1): adentro
del for más profundo no hay ciclos, solo se lee la celda de no llevar, se chequea el
peso y el cupo de la categoría, se lee la celda de llevar y se toma el máximo. Por lo
tanto el llenado cuesta O(cantidad de celdas). Los +1 son constantes y no cambian el
orden, y como Lc ≤ 3, cada factor (Lc+1) vale a lo sumo 4. Crear y liberar la tabla
recorre cada celda una vez más, y eso se suma, no se multiplica. Total:
O(N·W·L0·L1·L2·L3).

Espacio: la tabla guarda un int por celda, así que ocupa O(cantidad de celdas). Los
arrays de punteros intermedios son menos que las celdas finales y no cambian el orden.
Los arrays peso, sat y cat son O(N), que queda absorbido. Total: O(N·W·L0·L1·L2·L3).
La satisfacción máxima es 100 · 10^4 = 10^6
, así que entra en un int.

## Ejercicio 9
- La letra exige programación dinámica con memoización, O(K²) en tiempo en el peor caso
y O(K²) en espacio.

Programación dinámica con memoización: la función recursiva maxLikes(ronda, ventaja,
bailoAntes) devuelve la máxima cantidad de likes desde esa ronda hasta el final,
sabiendo por cuántos goles va ganando A al empezarla y si el Pato bailó en el tiro
anterior. En cada ronda se suma el gol de A y se comparan dos opciones: no bailar
(la ventaja se mantiene) o bailar, solo si la ventaja es mayor que 0, para que A no
quede abajo (B convierte y la ventaja baja en 1; si bailó antes, los likes se dividen
entre 2). El caso base es ronda = K, que devuelve 0. Antes de calcular, se consulta la
tabla memo[ronda][ventaja][bailoAntes], inicializada en -1 (0 es un resultado válido);
si ya está calculado se devuelve sin repetir la recursión, y si no, se calcula y se
guarda. La respuesta es maxLikes(0, 0, false).

Tiempo: la ronda va de 0 a K y la ventaja también va de 0 a K, porque nunca es
negativa (solo se baila si es mayor que 0) y como mucho sube 1 por ronda. Con
bailoAntes, que tiene 2 valores, hay (K+1)·(K+1)·2 estados posibles. Gracias a la
memoización, cada estado se calcula una sola vez, y su cálculo es O(1) más dos
llamadas recursivas; las llamadas a estados ya calculados devuelven el valor guardado
en O(1). Por lo tanto el total es O(cantidad de estados) = O(K²). Crear, inicializar
en -1 y liberar la tabla también recorre cada celda una vez: O(K²). Total: O(K²).

Espacio: la tabla de memoización tiene (K+1)·(K+1)·2 celdas, O(K²). Los arrays
hicimosGol y likes son O(K), y la pila de recursión tiene profundidad a lo sumo K
(una llamada por ronda), O(K). Total: O(K²). Los likes máximos son 1000 · 10⁴ = 10⁷,
así que entran en un int.

## Ejercicio 10
- Sin restricciones de órdenes. / Justificación: ...

