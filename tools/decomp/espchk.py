#!/usr/bin/env python3
"""espchk.py on|off — instrumenta (o limpia) las funciones elevadas con una comprobación de pila: al salir, si esp != esp inicial se anota "ESPBAD fn_X delta=N" en boot.log (una vez por función).
Una pila desequilibrada indica una llamada elevada sin su limpieza (callee ret N / llamada indirecta). Requiere lf_espbad() (boot_shims_nativas.c)."""
import glob, os, re, sys
modo = sys.argv[1] if len(sys.argv) > 1 else "on"
n = 0
for f in glob.glob('src/platform/vita/boot_lift/fn_*.c') + glob.glob('src/decomp/sin_modulo/fn_*.c'):
    if ' ' in os.path.basename(f): continue
    s = open(f, errors='ignore').read()
    if modo == "off":
        t = re.sub(r'\n    uint32_t esp_ini_ = esp; /\*ESPCHK\*/', '', s)
        t = re.sub(r'    if \(esp != esp_ini_\) \{[^\n]*/\*ESPCHK\*/\n', '', t)
    else:
        if 'lf_base' not in s or 'ESPCHK' in s: continue
        m = re.search(r'^(\s*)esp = lf_base \+ \d+ - \d+;\s*$', s, re.M)
        m2 = re.search(r'^(\s*)xb_local_fin\(sp0\);\s*$', s, re.M)
        if not m or not m2: continue
        name = re.match(r'fn_[0-9A-F]{8}', os.path.basename(f)).group(0)
        t = s[:m.end()] + '\n    uint32_t esp_ini_ = esp; /*ESPCHK*/' + s[m.end():]
        m2 = re.search(r'^(\s*)xb_local_fin\(sp0\);\s*$', t, re.M)
        t = t[:m2.start()] + '    if (esp != esp_ini_) { extern void lf_espbad(const char *, int); lf_espbad("%s", (int)(esp - esp_ini_)); } /*ESPCHK*/\n' % name + t[m2.start():]
    if t != s: open(f, 'w').write(t); n += 1
print(modo, n, "ficheros")
