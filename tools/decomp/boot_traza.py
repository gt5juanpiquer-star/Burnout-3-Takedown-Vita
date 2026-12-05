#!/usr/bin/env python3
"""Simboliza la traza del último arranque (líneas 'traza[-N] 0xADDR' de build/vita3k-boot.log)."""
import os, re, subprocess, sys
REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
log = open(os.path.join(REPO, "build", "vita3k-boot.log"), errors="replace").read()
addrs = re.findall(r"traza\[-\d+\] (?:0x)?([0-9a-fA-F]+)", log)
if not addrs:
    print("sin traza"); sys.exit()
out = subprocess.run([os.path.expanduser("~/vitasdk/bin/arm-vita-eabi-addr2line"), "-f", "-e", os.path.join(REPO, "build", "vita", "b3boot")]
                     + ["0x" + a for a in addrs], capture_output=True, text=True).stdout.split("\n")
nombres = [out[i] for i in range(0, len(out) - 1, 2)]
print(" ".join(n.replace("fn_", "") for n in nombres))
