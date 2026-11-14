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
- La idea de como resolver el ejercicio 6 la completamos este día, pero al momento de implementarla llegamos hasta definir el array res y los valores iniciales de posI y posF.
- Uso de IA: usamos Claude para revisar nuestra idea del ejercicio 6. Nos marcó casos que fallaban con los ejemplos de la letra (cantidades impares mayores a 1, espacio final), y las correcciones las pensamos nosotras. La idea del booleano para los espacios nos lo explicó la IA y lo implementamos nosotras.