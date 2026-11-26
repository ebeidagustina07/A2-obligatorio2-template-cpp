# Declaración de autoría — Obligatorio 2

**Integrantes:** Sofía Quílez (289192), Agustina Ebeid (327531)

## Ejercicio 6
- Código de clase: no utilizamos código de clase.
- Uso de IA: Claude (Anthropic), para revisar nuestra idea del ejercicio. Nos marcó casos que fallaban con los ejemplos de la letra (cantidades impares mayores a 1 y el espacio al final de la salida), y las correcciones las pensamos nosotras. Nos explicó la idea de usar un booleano para no dejar un espacio al final, que implementamos nosotras. También lo usamos para depurar la impresión: después de dos intentos que no funcionaban, nos explicó el orden correcto de las instrucciones dentro del if (primero el espacio si ya se imprimió algo, después el número y por último marcar el booleano). Al correr las pruebas, nos ayudó a armar el script de prueba y a encontrar que fallaban porque la salida no terminaba con salto de línea.

## Ejercicio 7
- Código de clase: nos basamos en la presentación de dividir y conquistar vista en clase y en la grabación de la clase donde el docente explicó la línea de pensamiento de este ejercicio.
- Uso de IA: Claude (Anthropic), después de explicarle nuestra idea de adaptar el merge sort, nos guió para razonar por qué el índice que recorre la mitad derecha no necesita retroceder: como la mitad izquierda está ordenada, si un elemento cumple la condición con uno de la derecha, los siguientes también la cumplen, y como la derecha también está ordenada, cuando un elemento deja de cumplirla los siguientes tampoco. También nos explicó que había que liberar la memoria de las dos mitades, y que para eso había que guardar antes en una variable el array que devolvía el merge. 

## Ejercicio 8
- Código de clase: nos basamos en la mochila 0/1 de 2 dimensiones vista en clase y en el ejemplo de new anidado de 3 dimensiones que nos mostró el docente en el pizarrón.
- Uso de IA: Claude (Anthropic), para entender cómo pasar de la mochila de 2 dimensiones vista en clase a una con restricciones por categoría. A partir de nuestra forma de entender la mochila de 2 dimensiones, nos guió con preguntas, primero con un solo contador y después con cuatro, y la recurrencia, las condiciones y el caso base los fuimos respondiendo nosotras. Nos explicó las opciones para crear una tabla de 6 dimensiones en C++ con sus ventajas y desventajas. Para elegir consultamos al docente el cual nos enseñó un ejemplo con 3 dimensiones. Nos señaló con ejemplos los errores del código, como el orden de los delete[] al liberar la tabla, y las correcciones las escribimos nosotras.

## Ejercicio 9
- Código de clase: no utilizamos código de clase.
- Uso de IA: Claude (Anthropic), para revisar nuestra primera idea, que solo tenía en cuenta si nuestro equipo convertía en esa ronda. Nos marcó con el ejemplo 4 de la letra por qué no alcanzaba. Nos guió con preguntas para definir el estado y los pasos de la función recursiva, y nos explicó que un bool se puede usar como índice de una tabla de int.

## Ejercicio 10
- Código de clase: nos basamos en la presentación de backtracking vista en clase y en los códigos del caballo y de las N-Reinas que hizo el docente.
- Uso de IA: Claude (Anthropic). Fue el ejercicio que más nos costó, así que lo usamos bastante para entenderlo. Estuvimos un buen rato charlando hasta entender bien la lógica y cómo trasladarla a un algoritmo de backtracking. Nos guió con preguntas mientras pensábamos el orden de las letras, las estructuras de main y la poda por columnas, y nos explicó con ejemplos cómo funciona el acarreo. Para puedoPodar nos guió con un esqueleto de los pasos que tenía que seguir la función, que nos ayudó a entenderla, y las líneas las escribimos nosotras. A medida que íbamos programando nos señaló los errores del código, que corregimos nosotras.
