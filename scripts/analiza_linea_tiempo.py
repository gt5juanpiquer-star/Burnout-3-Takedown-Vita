#!/usr/bin/env python3
"""analiza_linea_tiempo.py REGISTRO.log — analiza las líneas "EVT t_us<código><valor>" (linea_tiempo.on) de un registro de la Vita.

Por cada volcado (150 eventos, tiempos relativos al primero) calcula:
  * el ciclo S→S del hilo principal (entrada a D3DDevice_Swap),
  * el tramo de lógica = de la salida de un Swap (s) a la entrada del siguiente (S),
  * cuánto de ese tramo solapa con la GPU decodificando (P…p) y con esperas del Kick (K…k),
y compara la duración del tramo de lógica según el solapamiento con la GPU (contención: más solape = tramo más largo).
Códigos: S/s Swap entra/sale, K/k espera del Kick, Q/q espera del marcador, P/p la GPU decodifica un envío, F flip, f valla, W/w la GPU espera, V vblank."""
import re, sys, statistics

tok = re.compile(r"(\d+)([A-Za-z])([0-9A-Fa-f]*)")


def volcados(ruta):
    cur = []
    for l in open(ruta, errors="replace"):
        if not l.startswith("EVT "):
            if cur:
                yield cur
                cur = []
            continue
        for m in tok.finditer(l[4:]):
            cur.append((int(m.group(1)), m.group(2), m.group(3)))
    if cur:
        yield cur


def solape(a0, a1, intervalos):
    s = 0
    for b0, b1 in intervalos:
        lo, hi = max(a0, b0), min(a1, b1)
        if hi > lo:
            s += hi - lo
    return s


def intervalos(ev, ini, fin):
    res, abierto = [], None
    for t, c, v in ev:
        if c == ini:
            abierto = t
        elif c == fin and abierto is not None:
            res.append((abierto, t))
            abierto = None
    return res


def main(ruta):
    tramos = []         # (duración, fracción solapada con la GPU, fracción en esperas K/Q)
    ciclos, gpu_por_ciclo, k_por_ciclo = [], [], []
    for ev in volcados(ruta):
        ev.sort(key=lambda x: x[0])
        gpu = intervalos(ev, "P", "p")
        espera = intervalos(ev, "K", "k") + intervalos(ev, "Q", "q")
        S = [t for t, c, v in ev if c == "S"]
        s = [t for t, c, v in ev if c == "s"]
        for a, b in zip(S, S[1:]):
            ciclos.append(b - a)
            gpu_por_ciclo.append(solape(a, b, gpu))
            k_por_ciclo.append(solape(a, b, espera))
        for t0 in s:
            sig = [t for t in S if t > t0]
            if not sig:
                continue
            t1 = sig[0]
            d = t1 - t0
            if d <= 0:
                continue
            tramos.append((d, solape(t0, t1, gpu) / d, solape(t0, t1, espera) / d))
    if not ciclos:
        print("Sin ciclos S→S: ¿están linea_tiempo.on y censo.on activos y llegó el volcado?")
        return
    ms = lambda x: x / 1000.0
    print("ciclos S→S: %d | mediana %.1f ms (media %.1f) | GPU decodificando por ciclo: mediana %.1f ms | esperas K/Q por ciclo: mediana %.1f ms" %
          (len(ciclos), ms(statistics.median(ciclos)), ms(statistics.mean(ciclos)), ms(statistics.median(gpu_por_ciclo)), ms(statistics.median(k_por_ciclo))))
    print("tramos de lógica (s→S): %d | mediana %.1f ms" % (len(tramos), ms(statistics.median(d for d, g, k in tramos))))
    cortes = [(0.0, 0.05), (0.05, 0.4), (0.4, 0.8), (0.8, 1.01)]
    print("\nlógica del hilo principal según cuánto solapa con la GPU decodificando:")
    for lo, hi in cortes:
        sel = [d for d, g, k in tramos if lo <= g < hi]
        if sel:
            print("  solape %3d-%3d %%: %3d tramos | mediana %.1f ms | media %.1f ms" % (lo * 100, min(hi, 1) * 100, len(sel), ms(statistics.median(sel)), ms(statistics.mean(sel))))
    sin = [d for d, g, k in tramos if g < 0.05]
    con = [d for d, g, k in tramos if g >= 0.4]
    if sin and con:
        print("\n=> sin GPU %.1f ms vs con GPU %.1f ms (medianas): %+.0f %%" % (ms(statistics.median(sin)), ms(statistics.median(con)), 100.0 * (statistics.median(con) / statistics.median(sin) - 1)))


if __name__ == "__main__":
    main(sys.argv[1])
