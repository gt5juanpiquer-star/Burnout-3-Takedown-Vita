#!/usr/bin/env python3
"""
Paso 1 del plan: extraer el ejecutable principal de tu copia original de
Burnout 3 y dejarlo listo para Ghidra.

Soporta, sin dependencias externas (solo Python 3.8+):

  * Xbox  -> imagen XDVDFS (.iso "XISO" recortada, o dump redump completo con
             partición de vídeo) o carpeta ya extraída. Saca default.xbe.
  * PS2   -> imagen ISO9660 (.iso). Lee SYSTEM.CNF para localizar el ELF de
             arranque (BOOT2 = cdrom0:\\SLUS_XXX.XX;1) y lo extrae.
  * También acepta directamente un default.xbe o un ELF de PS2 suelto.

Deja en assets_extracted/<plataforma>/:
  * el ejecutable (default.xbe o SLUS_XXX.XX / SLES_XXX.XX / ...)
  * manifest.json con hashes, cabeceras parseadas (secciones, entry point,
    librerías XDK enlazadas, etc.) y la lista de ficheros del disco.

Uso:
  python3 tools/extract_exe.py assets_extracted/burnout3.iso
  python3 tools/extract_exe.py assets_extracted/burnout3.iso --list
  python3 tools/extract_exe.py assets_extracted/burnout3.iso --extract-all
  python3 tools/extract_exe.py assets_extracted/default.xbe
"""

import argparse
import hashlib
import json
import os
import re
import struct
import sys
import zlib
from typing import Dict, Iterator, List, Optional, Tuple

SECTOR = 2048
REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DEFAULT_OUT = os.path.join(REPO_ROOT, "assets_extracted")


class ExtractError(Exception):
    pass


def rel(path: str) -> str:
    r = os.path.relpath(path, REPO_ROOT)
    return path if r.startswith("..") else r


# --------------------------------------------------------------------------
# Utilidades
# --------------------------------------------------------------------------

def hash_file(path: str, with_crc: bool = True) -> Dict[str, str]:
    md5, sha1, sha256, crc = hashlib.md5(), hashlib.sha1(), hashlib.sha256(), 0
    with open(path, "rb") as f:
        while True:
            chunk = f.read(4 * 1024 * 1024)
            if not chunk:
                break
            md5.update(chunk)
            sha1.update(chunk)
            sha256.update(chunk)
            if with_crc:
                crc = zlib.crc32(chunk, crc)
    out = {"md5": md5.hexdigest(), "sha1": sha1.hexdigest(), "sha256": sha256.hexdigest()}
    if with_crc:
        out["crc32"] = "%08x" % (crc & 0xFFFFFFFF)
    return out


def copy_range(src, offset: int, size: int, dst_path: str) -> None:
    os.makedirs(os.path.dirname(dst_path), exist_ok=True)
    src.seek(offset)
    remaining = size
    with open(dst_path, "wb") as dst:
        while remaining > 0:
            chunk = src.read(min(remaining, 4 * 1024 * 1024))
            if not chunk:
                raise ExtractError("La imagen se acaba antes de lo esperado (¿ISO truncada?)")
            dst.write(chunk)
            remaining -= len(chunk)


# --------------------------------------------------------------------------
# Xbox: XDVDFS
# --------------------------------------------------------------------------

XDVDFS_MAGIC = b"MICROSOFT*XBOX*MEDIA"
# Offset de la partición de juego según el tipo de dump:
#   0x0          -> XISO recortada (extract-xiso, etc.)
#   0x18300000   -> dump redump XGD1 completo (con partición de vídeo)  <- Burnout 3
#   0xFD90000    -> XGD2
#   0x2080000    -> XGD3
XDVDFS_PARTITION_OFFSETS = [0x0, 0x18300000, 0xFD90000, 0x2080000]


class XdvdfsImage:
    def __init__(self, f):
        self.f = f
        self.base = None
        for off in XDVDFS_PARTITION_OFFSETS:
            f.seek(off + 32 * SECTOR)
            if f.read(20) == XDVDFS_MAGIC:
                self.base = off
                break
        if self.base is None:
            raise ExtractError("No es una imagen XDVDFS")
        f.seek(self.base + 32 * SECTOR + 20)
        self.root_sector, self.root_size = struct.unpack("<II", f.read(8))

    def _read_dir(self, sector: int, size: int) -> bytes:
        self.f.seek(self.base + sector * SECTOR)
        return self.f.read(size)

    def _walk_tree(self, data: bytes) -> Iterator[Tuple[str, int, int, int]]:
        # Cada directorio es un árbol binario; los offsets van en DWORDs.
        if not data:
            return
        stack, seen = [0], set()
        while stack:
            off = stack.pop()
            if off in seen or off + 14 > len(data):
                continue
            seen.add(off)
            left, right, start, size, attr, nlen = struct.unpack_from("<HHIIBB", data, off)
            if left == 0xFFFF:  # relleno
                continue
            name = data[off + 14: off + 14 + nlen].decode("latin-1")
            yield name, start, size, attr
            if left:
                stack.append(left * 4)
            if right:
                stack.append(right * 4)

    def walk(self) -> Iterator[Tuple[str, int, int, bool]]:
        """(ruta, offset_absoluto, tamaño, es_directorio)"""
        todo = [("", self.root_sector, self.root_size)]
        while todo:
            prefix, sector, size = todo.pop()
            for name, start, fsize, attr in self._walk_tree(self._read_dir(sector, size)):
                path = prefix + "/" + name if prefix else name
                is_dir = bool(attr & 0x10)
                yield path, self.base + start * SECTOR, fsize, is_dir
                if is_dir:
                    todo.append((path, start, fsize))


# --------------------------------------------------------------------------
# PS2: ISO9660
# --------------------------------------------------------------------------

class Iso9660Image:
    def __init__(self, f):
        self.f = f
        f.seek(16 * SECTOR)
        pvd = f.read(SECTOR)
        if pvd[0] != 1 or pvd[1:6] != b"CD001":
            raise ExtractError("No es una imagen ISO9660 (¿dump .bin de 2352 bytes/sector? conviértelo a .iso)")
        self.volume_id = pvd[40:72].decode("ascii", "replace").strip()
        root = pvd[156:156 + 34]
        self.root_lba = struct.unpack_from("<I", root, 2)[0]
        self.root_size = struct.unpack_from("<I", root, 10)[0]

    def _records(self, lba: int, size: int) -> Iterator[Tuple[str, int, int, bool]]:
        self.f.seek(lba * SECTOR)
        data = self.f.read(size)
        pos = 0
        while pos < len(data):
            rlen = data[pos]
            if rlen == 0:  # salto al siguiente sector
                pos = (pos // SECTOR + 1) * SECTOR
                continue
            ext = struct.unpack_from("<I", data, pos + 2)[0]
            dlen = struct.unpack_from("<I", data, pos + 10)[0]
            flags = data[pos + 25]
            nlen = data[pos + 32]
            raw = data[pos + 33: pos + 33 + nlen]
            pos += rlen
            if raw in (b"\x00", b"\x01"):
                continue
            name = raw.decode("latin-1").split(";")[0]
            yield name, ext, dlen, bool(flags & 0x02)

    def walk(self) -> Iterator[Tuple[str, int, int, bool]]:
        todo = [("", self.root_lba, self.root_size)]
        while todo:
            prefix, lba, size = todo.pop()
            for name, ext, dlen, is_dir in self._records(lba, size):
                path = prefix + "/" + name if prefix else name
                yield path, ext * SECTOR, dlen, is_dir
                if is_dir:
                    todo.append((path, ext, dlen))


# --------------------------------------------------------------------------
# Parseo de cabeceras
# --------------------------------------------------------------------------

XBE_ENTRY_KEYS = {"retail": 0xA8FC57AB, "debug": 0x94859D4B}
XBE_THUNK_KEYS = {"retail": 0x5B6D40B6, "debug": 0xEFB1F152}


def parse_xbe(data: bytes) -> dict:
    if data[:4] != b"XBEH":
        raise ExtractError("El fichero no empieza por 'XBEH', no es un XBE válido")
    u32 = lambda o: struct.unpack_from("<I", data, o)[0]
    base = u32(0x104)
    va2off = lambda va: va - base

    def cstr(va: int) -> Optional[str]:
        if not va:
            return None
        off = va2off(va)
        end = data.find(b"\x00", off)
        return data[off:end].decode("latin-1") if 0 <= off < len(data) else None

    entry_enc, thunk_enc = u32(0x128), u32(0x158)
    build, entry, thunk = "desconocido", None, None
    size_image = u32(0x10C)
    for kind, key in XBE_ENTRY_KEYS.items():
        cand = entry_enc ^ key
        if base <= cand < base + size_image:
            build, entry = kind, cand
            thunk = thunk_enc ^ XBE_THUNK_KEYS[kind]
            break

    sections = []
    nsec, sec_va = u32(0x11C), u32(0x120)
    for i in range(nsec):
        o = va2off(sec_va) + i * 56
        flags, vaddr, vsize, raddr, rsize, name_va = struct.unpack_from("<6I", data, o)
        sections.append({
            "name": cstr(name_va),
            "virtual_addr": "0x%08X" % vaddr,
            "virtual_size": vsize,
            "raw_addr": "0x%08X" % raddr,
            "raw_size": rsize,
            "flags": {
                "writable": bool(flags & 1), "preload": bool(flags & 2),
                "executable_flag": bool(flags & 4), "inserted_file": bool(flags & 8),
            },
        })

    libs = []
    nlib, lib_va = u32(0x160), u32(0x164)
    for i in range(nlib):
        o = va2off(lib_va) + i * 16
        name = data[o:o + 8].rstrip(b"\x00").decode("latin-1")
        major, minor, bld, lflags = struct.unpack_from("<4H", data, o + 8)
        libs.append({"name": name, "version": "%d.%d.%d" % (major, minor, bld),
                     "qfe": lflags & 0x1FFF, "debug": bool(lflags & 0x8000)})

    cert = {}
    cert_off = va2off(u32(0x118))
    if 0 <= cert_off < len(data) - 0xB0:
        cert = {
            "title_id": "%08X" % u32(cert_off + 0x08),
            "title_name": data[cert_off + 0x0C: cert_off + 0x0C + 80].decode("utf-16-le", "replace").split("\x00")[0],
            "game_region": "0x%X" % u32(cert_off + 0xA0),
            "version": u32(cert_off + 0xAC),
        }

    return {
        "format": "XBE",
        "build": build,
        "base_addr": "0x%08X" % base,
        "size_of_image": size_image,
        "entry_point": "0x%08X" % entry if entry is not None else None,
        "kernel_thunk_addr": "0x%08X" % thunk if thunk is not None else None,
        "debug_path": cstr(u32(0x14C)),
        "certificate": cert,
        "sections": sections,
        "libraries": libs,
    }


def parse_elf(data: bytes) -> dict:
    if data[:4] != b"\x7fELF":
        raise ExtractError("El fichero no empieza por \\x7fELF")
    if data[4] != 1 or data[5] != 1:
        raise ExtractError("ELF no es de 32 bits little-endian (esperado MIPS EE de PS2)")
    (e_type, e_machine, _, e_entry, e_phoff, e_shoff, e_flags, _, e_phentsize,
     e_phnum, e_shentsize, e_shnum, e_shstrndx) = struct.unpack_from("<HHIIIIIHHHHHH", data, 16)

    segments = []
    for i in range(e_phnum):
        p_type, p_off, p_vaddr, _, p_filesz, p_memsz, p_flags, _ = struct.unpack_from(
            "<8I", data, e_phoff + i * e_phentsize)
        segments.append({"type": p_type, "offset": "0x%X" % p_off, "vaddr": "0x%08X" % p_vaddr,
                         "filesz": p_filesz, "memsz": p_memsz,
                         "perms": ("r" if p_flags & 4 else "-") + ("w" if p_flags & 2 else "-") + ("x" if p_flags & 1 else "-")})

    sections, has_symtab = [], False
    if e_shnum and e_shoff and e_shoff + e_shnum * e_shentsize <= len(data):
        shdrs = [struct.unpack_from("<10I", data, e_shoff + i * e_shentsize) for i in range(e_shnum)]
        strtab_off = shdrs[e_shstrndx][4] if e_shstrndx < e_shnum else 0
        for sh in shdrs:
            name_off = strtab_off + sh[0]
            end = data.find(b"\x00", name_off)
            name = data[name_off:end].decode("latin-1") if strtab_off else ""
            if sh[1] == 2:  # SHT_SYMTAB
                has_symtab = True
            if name:
                sections.append({"name": name, "addr": "0x%08X" % sh[3], "size": sh[5]})

    return {
        "format": "ELF",
        "machine": {8: "MIPS (EE R5900)"}.get(e_machine, str(e_machine)),
        "entry_point": "0x%08X" % e_entry,
        "flags": "0x%08X" % e_flags,
        "has_symbol_table": has_symtab,
        "has_debug_info": any(s["name"].startswith(".debug") or s["name"] == ".mdebug" for s in sections),
        "segments": segments,
        "sections": sections,
    }


def find_hints(data: bytes) -> Dict[str, List[str]]:
    """Strings útiles para orientarse en el Paso 2 (versión de RenderWare, compilador...)."""
    hints = {}
    for label, pat in [
        ("renderware", rb"[ -~]{0,40}RenderWare[ -~]{0,60}"),
        ("criterion", rb"[ -~]{0,40}Criterion[ -~]{0,60}"),
        ("compiler", rb"[ -~]{0,20}(?:GCC: |Microsoft \(R\)|MSVC|CodeWarrior|ProDG|SN Systems)[ -~]{0,60}"),
    ]:
        found = sorted({m.group(0).decode("ascii").strip() for m in re.finditer(pat, data)})
        if found:
            hints[label] = found[:20]
    return hints


# --------------------------------------------------------------------------
# Flujo principal
# --------------------------------------------------------------------------

PS2_BOOT_RE = re.compile(r"BOOT2\s*=\s*cdrom0:\\?\\?([^;\s]+)", re.I)


def open_image(f):
    try:
        return "xbox", XdvdfsImage(f)
    except ExtractError:
        pass
    try:
        return "ps2", Iso9660Image(f)
    except ExtractError as e:
        raise ExtractError("No reconozco la imagen como Xbox (XDVDFS) ni PS2 (ISO9660). " + str(e))


def process_image(args) -> int:
    with open(args.input, "rb") as f:
        platform, img = open_image(f)
        entries = list(img.walk())
        files = {p: (off, size) for p, off, size, d in entries if not d}
        print("Plataforma detectada: %s  (%d ficheros en el disco)" % (platform.upper(), len(files)))
        if platform == "xbox":
            print("Partición XDVDFS en offset 0x%X" % img.base)

        if args.list:
            for p in sorted(files):
                print("  %10d  %s" % (files[p][1], p))
            return 0

        # Localizar el ejecutable
        lower = {p.lower(): p for p in files}
        boot_line = None
        if platform == "xbox":
            exe_path = lower.get("default.xbe")
            if not exe_path:
                raise ExtractError("No hay default.xbe en la raíz del disco")
        else:
            cnf = lower.get("system.cnf")
            if not cnf:
                raise ExtractError("No hay SYSTEM.CNF en la raíz; ¿seguro que es un disco de PS2?")
            f.seek(files[cnf][0])
            cnf_text = f.read(files[cnf][1]).decode("latin-1")
            m = PS2_BOOT_RE.search(cnf_text)
            if not m:
                raise ExtractError("SYSTEM.CNF no tiene línea BOOT2:\n" + cnf_text)
            boot_line = m.group(0)
            exe_path = lower.get(m.group(1).replace("\\", "/").lower())
            if not exe_path:
                raise ExtractError("SYSTEM.CNF apunta a %s pero no está en el disco" % m.group(1))

        out_dir = os.path.join(args.out, platform)
        exe_out = os.path.join(out_dir, os.path.basename(exe_path))
        copy_range(f, files[exe_path][0], files[exe_path][1], exe_out)
        print("Ejecutable extraído: %s -> %s" % (exe_path, rel(exe_out)))

        if args.extract_all:
            fs_dir = os.path.join(out_dir, "disc")
            for p, (off, size) in files.items():
                copy_range(f, off, size, os.path.join(fs_dir, *p.split("/")))
            print("Disco completo extraído en %s" % rel(fs_dir))

    extra = {
        "source_image": {
            "file": os.path.basename(args.input),
            "size": os.path.getsize(args.input),
            "xdvdfs_partition_offset": "0x%X" % img.base if platform == "xbox" else None,
            "iso9660_volume_id": getattr(img, "volume_id", None),
            "system_cnf_boot2": boot_line,
            **({"hashes": hash_file(args.input)} if args.hash_image else {}),
        },
        "disc_files": sorted([{"path": p, "size": s} for p, (_, s) in files.items()], key=lambda e: e["path"]),
    }
    return finish(platform, exe_out, extra)


def process_executable(args) -> int:
    with open(args.input, "rb") as fh:
        magic = fh.read(4)
    platform = {b"XBEH": "xbox", b"\x7fELF": "ps2"}.get(magic)
    if not platform:
        raise ExtractError("El fichero no es ni XBE ni ELF")
    out_dir = os.path.join(args.out, platform)
    exe_out = os.path.join(out_dir, os.path.basename(args.input))
    if os.path.abspath(exe_out) != os.path.abspath(args.input):
        with open(args.input, "rb") as src:
            copy_range(src, 0, os.path.getsize(args.input), exe_out)
    return finish(platform, exe_out, {"source_image": None})


# Nombres de campo del manifest.json en español (el código usa los nombres en inglés).
CLAVES_ES = {
    "platform": "plataforma", "executable": "ejecutable", "file": "fichero", "size": "tamano",
    "header": "cabecera", "string_hints": "pistas_texto", "source_image": "origen",
    "disc_files": "ficheros_disco", "path": "ruta", "format": "formato", "build": "tipo_build",
    "base_addr": "direccion_base", "size_of_image": "tamano_imagen", "entry_point": "punto_entrada",
    "kernel_thunk_addr": "direccion_thunk_kernel", "debug_path": "ruta_compilacion",
    "certificate": "certificado", "title_id": "id_titulo", "title_name": "nombre_titulo",
    "game_region": "region", "version": "version", "sections": "secciones", "libraries": "librerias",
    "name": "nombre", "virtual_addr": "direccion_virtual", "virtual_size": "tamano_virtual",
    "raw_addr": "offset_fichero", "raw_size": "tamano_fichero", "flags": "flags",
    "writable": "escribible", "preload": "precarga", "executable_flag": "ejecutable",
    "inserted_file": "fichero_insertado", "qfe": "qfe", "debug": "debug",
    "machine": "maquina", "has_symbol_table": "tiene_simbolos", "has_debug_info": "tiene_info_debug",
    "segments": "segmentos", "type": "tipo", "offset": "offset", "vaddr": "direccion_virtual",
    "filesz": "tamano_fichero", "memsz": "tamano_memoria", "perms": "permisos", "addr": "direccion",
    "hashes": "hashes", "xdvdfs_partition_offset": "offset_particion_xdvdfs",
    "iso9660_volume_id": "id_volumen_iso9660", "system_cnf_boot2": "boot2_system_cnf",
    "renderware": "renderware", "criterion": "criterion", "compiler": "compilador",
}


def traducir_claves(obj):
    if isinstance(obj, dict):
        return {CLAVES_ES.get(k, k): traducir_claves(v) for k, v in obj.items()}
    if isinstance(obj, list):
        return [traducir_claves(v) for v in obj]
    return obj


def finish(platform: str, exe_out: str, extra: dict) -> int:
    with open(exe_out, "rb") as fh:
        data = fh.read()
    header = parse_xbe(data) if platform == "xbox" else parse_elf(data)
    manifest = {
        "platform": platform,
        "executable": {"file": os.path.basename(exe_out), "size": len(data), **hash_file(exe_out)},
        "header": header,
        "string_hints": find_hints(data),
        **extra,
    }
    man_path = os.path.join(os.path.dirname(exe_out), "manifest.json")
    with open(man_path, "w", encoding="utf-8") as fh:
        json.dump(traducir_claves(manifest), fh, indent=2, ensure_ascii=False)

    print()
    print("== Resumen ==")
    print("  Tamaño       : %d bytes" % len(data))
    print("  SHA-256      : %s" % manifest["executable"]["sha256"])
    print("  Entry point  : %s" % header.get("entry_point"))
    if platform == "xbox":
        print("  Build        : %s   base %s" % (header["build"], header["base_addr"]))
        print("  Título       : %s (%s)" % (header["certificate"].get("title_name"), header["certificate"].get("title_id")))
        print("  Secciones    : %s" % ", ".join(s["name"] or "?" for s in header["sections"]))
        print("  Librerías XDK: %s" % ", ".join("%s %s" % (l["name"], l["version"]) for l in header["libraries"]))
    else:
        print("  Máquina      : %s" % header["machine"])
        print("  Símbolos     : %s   debug info: %s" % (
            "SÍ" if header["has_symbol_table"] else "no (stripped)", "SÍ" if header["has_debug_info"] else "no"))
        print("  Secciones    : %s" % (", ".join(s["name"] for s in header["sections"]) or "(sin tabla de secciones)"))
    for k, v in manifest["string_hints"].items():
        print("  Pista %-7s: %s" % (k, v[0] + (" (+%d más)" % (len(v) - 1) if len(v) > 1 else "")))
    print("  Manifest     : %s" % rel(man_path))
    return 0


def main() -> int:
    ap = argparse.ArgumentParser(description="Extrae el ejecutable de Burnout 3 (Xbox/PS2) para Ghidra.")
    ap.add_argument("input", help="ISO del disco, carpeta ya extraída, o el default.xbe / ELF suelto")
    ap.add_argument("--out", default=DEFAULT_OUT, help="carpeta de salida (por defecto assets_extracted/)")
    ap.add_argument("--list", action="store_true", help="solo listar los ficheros del disco")
    ap.add_argument("--extract-all", action="store_true", help="extraer también todo el sistema de ficheros")
    ap.add_argument("--hash-image", action="store_true",
                    help="calcular MD5/SHA1/CRC32 de la ISO completa (para comparar con redump.org; tarda)")
    args = ap.parse_args()

    try:
        if os.path.isdir(args.input):
            for name in ("default.xbe", "DEFAULT.XBE"):
                if os.path.isfile(os.path.join(args.input, name)):
                    args.input = os.path.join(args.input, name)
                    return process_executable(args)
            cnf = os.path.join(args.input, "SYSTEM.CNF")
            if os.path.isfile(cnf):
                m = PS2_BOOT_RE.search(open(cnf, encoding="latin-1").read())
                if m:
                    args.input = os.path.join(args.input, m.group(1).replace("\\", "/"))
                    return process_executable(args)
            raise ExtractError("La carpeta no contiene default.xbe ni SYSTEM.CNF")
        with open(args.input, "rb") as fh:
            magic = fh.read(4)
        if magic in (b"XBEH", b"\x7fELF"):
            return process_executable(args)
        return process_image(args)
    except ExtractError as e:
        print("ERROR: %s" % e, file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
