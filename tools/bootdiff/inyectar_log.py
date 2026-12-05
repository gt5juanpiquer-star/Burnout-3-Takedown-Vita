#!/usr/bin/env python3
"""Inyecta (a mano, temporal) un boot_log de argumentos y retorno en funciones elevadas de boot_lift. Se pierde al re-elevar.
Uso: inyectar_log.py ADDR…"""
import os, re, sys
D = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "..", "src", "platform", "vita", "boot_lift")
for a in sys.argv[1:]:
    p = os.path.join(D, "fn_%08X.c" % int(a, 16))
    s = open(p).read()
    m = re.search(r"^(\w+) (fn_[0-9A-F]{8})\(([^)]*)\)\n\{", s, re.M)
    params = [x.split()[-1] for x in m.group(3).split(",")] if m.group(3).strip() not in ("void", "") else []
    fmt = " ".join("%s=%%X" % x for x in params)
    entrada = '    { extern void boot_log(const char *, ...); boot_log("ENT %s %s", %s); }\n' % (a.upper(), fmt, ", ".join("(unsigned)%s" % x for x in params) or "0")
    s = s.replace("{\n", "{\n" + entrada, 1) if params else s.replace("{\n", "{\n" + entrada.replace(', 0);', ');').replace('boot_log("ENT %s ' % a.upper(), 'boot_log("ENT %s' % a.upper()), 1)
    s = s.replace("Lret:\n", "Lret:\n    { extern void boot_log(const char *, ...); boot_log(\"RET %s eax=%%X\", (unsigned)eax); }\n" % a.upper(), 1)
    open(p, "w").write(s)
