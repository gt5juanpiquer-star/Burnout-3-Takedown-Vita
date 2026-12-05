# Pruebas diferenciales 1:1

`tools/difftest/difftest.py` ejecuta cada función **original** (del `default.xbe`, en un
emulador x86) y **nuestra versión en C** (compilada con `arm-vita-eabi-gcc`, en un emulador
ARM) con las mismas entradas, y exige retorno, memoria y llamadas idénticos.

```bash
cd tools/difftest
PYTHONPATH=../../tests/difftest python3 difftest.py            # todas
PYTHONPATH=../../tests/difftest python3 difftest.py fn_0018C270
```

Cada prueba (`fn_XXXXXXXX.py`) define:

| Nombre | Qué es |
|---|---|
| `SOURCES` | ficheros C de `src/decomp/` a compilar |
| `GLOBALS` | símbolos `D_XXXXXXXX` → dirección original (el enlazador los coloca ahí) |
| `MOCKS` | dobles de funciones llamadas: `{"name", "args": [loc...] en orden de C, "x86": dir, "callee_pops", "ret"}` |
| `COMPARE` | rangos de memoria que deben quedar idénticos |
| `COMPARE_F32` | rangos de float32: idénticos bit a bit salvo NaN (cualquier NaN = NaN) |
| `CASES` | número de casos aleatorios (semilla fija) |
| `case(rng, x86, arm, k)` | prepara la memoria, llama a las dos versiones y compara el retorno |

## Entorno de coma flotante

Igual que el juego (lo fija `main` en `0x00156740`): x87 con precisión de 24 bits, SSE con
denormales a cero, ARM con `FPSCR.FZ = 1`. El port activa `FZ` al arrancar.

El emulador x86 aplica FTZ/DAZ de forma incoherente. Por eso, en la comparación de memoria,
una palabra que vale ±0 en un lado y es un denormal del mismo signo en el otro cuenta como
igual (`denormal_vs_zero`). Cualquier otra diferencia es un fallo.

**Limitación conocida:** el emulador x86 (Unicorn, basado en QEMU 5) no implementa FTZ/DAZ
en SSE, así que las pruebas no generan entradas que den resultados denormales
(`_util.f32_bits`). En esos casos el ARM hace lo mismo que una Xbox real.

**Rango denormal no verificado:** en la Xbox, el código x87 nunca descarta denormales y el SSE
sí (FTZ/DAZ), y un único modo de la VFP no puede imitar ambos. Además, el emulador x86 no
implementa FTZ. Por eso los generadores evitan valores por debajo de ~1e-38 (y sus productos).
El port usa `FPSCR.FZ = 1`, como el SSE del juego.

**Diferencia de plataforma aceptada:** cuando una operación no es válida (∞·0, 0/0…), la
x86 produce el NaN "indefinido" negativo `0xFFC00000` y ARM el positivo `0x7FC00000`. Ningún
modo de la VFP lo evita. En los rangos `COMPARE_F32` dos NaN cuentan como iguales; el resto
se compara bit a bit.

## Plantillas

`python3 tools/decomp/nueva_funcion.py 0xDIRECCION` crea el borrador de Ghidra, el
desensamblado (en `build/decomp/`) y una plantilla de prueba. Las plantillas que aún
apuntan a `src/decomp/TODO.c` salen como `PEND`.

## Llamadas indirectas (vtables, punteros a función) — añadido 2026-09-27

`auto.py` puede probar funciones que llaman por vtable o por un puntero global:

- `virtuales=t1,c2,…` — la memoria generada incluye punteros a **dobles** que están en la misma
  dirección (`VMOCKS` = 0x00F30000) en los dos mundos: `tN` = thiscall con N argumentos de pila
  (this en ECX / r0; el llamado limpia la pila), `cN` = cdecl con N argumentos. Además se crea
  una vtable falsa (todas sus entradas son dobles) y 32 objetos falsos que apuntan a ella.
  Cada llamada se registra con sus argumentos en el orden de C y las dos secuencias se comparan;
  el valor devuelto es el mismo en los dos mundos.
- `minv=N` — mínimo de casos válidos que han hecho alguna llamada indirecta (20 por defecto), para
  que una verificación no pase sin ejercitarlas.
- `globales=D_XXXXXXXX:tipo,…` — rellena esos globales al azar en cada caso (útil para punteros
  que en el XBE están en BSS, a 0). Tipos extra: `vfn` (puntero a un doble) y `vobj` (puntero a
  un objeto falso con vtable).

Arreglos del banco del mismo día: el montón se resincroniza tras un caso descartado (x86 dejaba
escrituras a medias), se limpia el estado IT de Thumb entre llamadas y la página de dobles tiene
los mismos bytes en los dos mundos. Los tres solo podían causar falsos fallos.
