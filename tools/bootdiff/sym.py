"""Resuelve direcciones del binario b3boot a funciones fn_XXXXXXXX por coincidencia EXACTA con la tabla de símbolos
(los ayudantes estáticos inline no tienen símbolo fn_: se descartan)."""
import os, subprocess
REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
NM = os.path.expanduser("~/vitasdk/bin/arm-vita-eabi-nm")
ELF = os.path.join(REPO, "build", "vita", "b3boot")
_mapa = None


def resolver(addrs):
    global _mapa
    if _mapa is None:
        _mapa = {}
        for l in subprocess.run([NM, ELF], capture_output=True, text=True).stdout.splitlines():
            p = l.split()
            if len(p) == 3 and p[2].startswith("fn_") and len(p[2]) == 11:
                _mapa[int(p[0], 16) & ~1] = p[2][3:]
    return {a & ~1: _mapa.get(a & ~1) for a in addrs}
