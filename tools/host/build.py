#!/usr/bin/env python3
"""Compila b3boot para el Mac (build/host/b3host): mismo código que la Vita (decomp verificada + boot_lift + shims + núcleo),
con plat.h (pthread) en lugar de sceKernel*. Compilación incremental y en paralelo. Uso: build.py [-j N] [--limpiar]"""
import concurrent.futures, glob, os, re, subprocess, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
ASAN = bool(os.environ.get("B3_ASAN"))
GLMAC = bool(os.environ.get("B3_GLMAC"))      # variante con dibujo por GL (vgl_mac.c: OpenGL de CGL sin ventana) -> build/host/b3host_gl
B = os.path.join(R, "build", "host_asan" if ASAN else "host"); G = os.path.join(B, "generated"); O = os.path.join(B, "obj")
os.makedirs(G, exist_ok=True); os.makedirs(O, exist_ok=True)
DATOS = os.path.expanduser("~/Library/Application Support/Vita3K/Vita3K/fs/ux0/data/burnout3/")
FLAGS = ["clang", "-O1", "-g0", "-fno-strict-aliasing", "-ffp-contract=off", "-Wno-everything", "-DXB_EN_VITA", "-DXB_ESTATICO", "-DXB_HOST",
         '-DDIR_DATOS="%s"' % DATOS, '-DDIR_DISCO="%s"' % DATOS, "-I" + os.path.join(R, "src"), "-I" + os.path.join(R, "src/platform/xbox"),
         "-I" + os.path.join(R, "src/platform/vita"), "-finstrument-functions-after-inlining"] + (["-fsanitize=address", "-g", "-fno-omit-frame-pointer"] if ASAN else [])
SDL = os.path.join(R, "third_party/sdl2_install")
SDL_CFLAGS = ["-I" + os.path.join(SDL, "include/SDL2"), "-D_THREAD_SAFE"]
SDL_LIBS = [os.path.join(SDL, "lib/libSDL2.a"), "-lobjc"] + sum([["-Wl,-framework," + x] for x in ("CoreAudio", "AudioToolbox", "ForceFeedback", "CoreVideo", "Cocoa", "Carbon", "IOKit")], []) + sum([["-Wl,-weak_framework," + x] for x in ("CoreHaptics", "GameController", "QuartzCore", "Metal")], []) + ["-Wl,-framework,CoreFoundation"]
jobs = int(sys.argv[sys.argv.index("-j") + 1]) if "-j" in sys.argv else os.cpu_count() or 8
# 1) generados (faltan.c, tabla_fn.c, ctors.c, xb_defsyms.rsp)
subprocess.run([sys.executable, os.path.join(R, "tools/decomp/gen_faltan.py"), G], check=True, capture_output=True)
# 2) host_defsyms.s: xb_espacio + los alias D_XXXXXXXX
asm = os.path.join(G, "host_defsyms.s")
lineas = [".globl _xb_espacio", ".zerofill __DATA,__bss,_xb_espacio,0x4800000,16"]      # 64 MB de RAM del juego + 8 MB de margen (el decodificador de texturas puede leer más allá del final; en la Vita hay datos detrás)
for l in open(os.path.join(G, "xb_defsyms.rsp")):
    m = re.match(r"--defsym=(D_[0-9A-F]+)=xb_espacio\+(0x[0-9A-Fa-f]+)", l.strip())
    if m: lineas += [".globl _%s" % m.group(1), ".set _%s, _xb_espacio + %s" % (m.group(1), m.group(2))]
nuevo = "\n".join(lineas) + "\n"
if not os.path.exists(asm) or open(asm).read() != nuevo: open(asm, "w").write(nuevo)
# 3) fuentes
fuentes = [os.path.join(R, "src/platform/vita", x) for x in ("boot_main.c", "xkernel.c", "boot_prep.c", "xkernel_tabla.c", "nv2a.c")]
fuentes += [os.path.join(R, "src/platform/vita", x) for x in ("boot_adapt_this.c", "boot_opciones.c", "boot_config_ui.c", "parches_tab.c", "nativo.c", "host_simbolos.c", "col_tri.c", "menu_depura.c")]
if GLMAC: fuentes += [os.path.join(R, "src/platform/vita/vgl_mac.c")]
fuentes += glob.glob(os.path.join(R, "src/platform/vita/boot_shims*.c")) + glob.glob(os.path.join(R, "src/platform/vita/boot_lift/fn_*.c"))
fuentes += [os.path.join(R, "src/platform/xbox/xespacio.c"), os.path.join(R, "src/platform/xbox/xdsound.c")] + glob.glob(os.path.join(R, "src/decomp/sin_modulo/*.c")) + glob.glob(os.path.join(R, "src/decomp/d3d_nat/*.c"))
fuentes += glob.glob(os.path.join(R, "src/platform/vita/caliente/*.c"))      # (19-nov) selector en caliente, como en la Vita
CALIENTE = set(l.strip() for l in open(os.path.join(R, "docs/decomp/caliente.txt")) if l.strip())
fuentes += [os.path.join(G, x) for x in ("faltan.c", "ctors.c", "tabla_fn.c")] + [asm]
fuentes = [f for f in fuentes if not re.search(r" \d+\.c$", f)]      # copias de conflicto de iCloud ("fn_X 2.c")
hdrs = max(os.path.getmtime(h) for h in glob.glob(os.path.join(R, "src/decomp/*.h")) + glob.glob(os.path.join(R, "src/platform/*/*.h")))
def obj(f): return os.path.join(O, os.path.relpath(f, R).replace("/", "__") + (".gl.o" if GLMAC and f.endswith("nv2a.c") else ".o"))
def pendientes():
    out = []
    for f in fuentes:
        o = obj(f)
        if "--limpiar" in sys.argv or os.path.basename(f) in ("faltan.c", "tabla_fn.c") or not os.path.exists(o) or os.path.getmtime(o) < max(os.path.getmtime(f), hdrs if f.endswith(".c") else 0, max([os.path.getmtime(i) for i in glob.glob(os.path.join(R, "src/platform/vita/*.inc"))] or [0]) if f.endswith("nv2a.c") else 0):
            out.append(f)
    return out
def ram_usada_gb():
    o = subprocess.run(["vm_stat"], capture_output=True, text=True).stdout
    v = {}
    for l in o.splitlines():
        m = re.match(r"(.+?):\s+(\d+)\.", l)
        if m: v[m.group(1)] = int(m.group(2))
    ps = int(re.search(r"page size of (\d+)", o).group(1))
    return (v.get("Pages active", 0) + v.get("Pages wired down", 0) + v.get("Pages occupied by compressor", 0)) * ps / 2**30
RAM_MAX = float(os.environ.get("B3_RAM_MAX", "12"))
def compilar(f):
    import time
    while ram_usada_gb() > RAM_MAX - 1.5: time.sleep(2)      # no se lanza otra compilación si la RAM usada está cerca del máximo
    extra = ["-Dweak=weak_import"] if f.endswith("xkernel_tabla.c") else []
    if "/sin_modulo/" in f: extra += ["-DB3_NATIVA=1"]
    if "/sin_modulo/" in f and os.path.basename(f)[3:11] in CALIENTE: extra += ["-Dfn_%s=fn_%s_nat" % (os.path.basename(f)[3:11], os.path.basename(f)[3:11])]      # protos de las nativas (protos_nativas.h), como en la compilación de la Vita
    if GLMAC and (f.endswith("nv2a.c") or f.endswith("vgl_mac.c")): extra += ["-DB3_GL_MAC", "-I" + os.path.join(R, "src/platform/vita/mac_gl")]
    if f.endswith("boot_shims_ventana.c"): extra += SDL_CFLAGS          # importaciones del núcleo sin implementar: NULL en tiempo de carga
    flags = FLAGS
    if os.environ.get("B3_DBGFN") and os.environ["B3_DBGFN"] in f: flags = [x for x in FLAGS if x != "-g0"] + ["-g1"]
    if os.path.basename(f) in ("boot_main.c", "xkernel.c", "xespacio.c", "boot_prep.c", "xkernel_tabla.c", "nv2a.c") or f.endswith("faltan.c"):
        flags = [x for x in FLAGS if "instrument" not in x]       # igual que -finstrument-functions-exclude-file-list de la Vita
    cmd = (["clang", "-c", f, "-o", obj(f)] if f.endswith(".s") else flags + extra + ["-c", f, "-o", obj(f)])
    r = subprocess.run(cmd, capture_output=True, text=True)
    return f, r.returncode, r.stderr
pend = pendientes()
print("a compilar: %d de %d" % (len(pend), len(fuentes)), flush=True)
err = 0
with concurrent.futures.ThreadPoolExecutor(jobs) as ex:
    for f, rc, e in ex.map(compilar, pend):
        if rc:
            err += 1
            print("ERROR", os.path.relpath(f, R), "\n".join([l for l in e.splitlines() if "error:" in l][:12]) if e.strip() else "")
if err: sys.exit(1)
r = subprocess.run(["clang", "-o", os.path.join(B, "b3host_gl" if GLMAC else "b3host")] + (["-fsanitize=address"] if ASAN else []) + [obj(f) for f in fuentes] + ["-lm", "-lpthread", "-Wl,-undefined,dynamic_lookup", "-Wl,-export_dynamic"] + SDL_LIBS + (["-Wl,-framework,OpenGL"] if GLMAC else []), capture_output=True, text=True)
if r.returncode:
    print(r.stderr[-1500:]); sys.exit(1)
print("ok: " + os.path.join(B, "b3host_gl" if GLMAC else "b3host"))
