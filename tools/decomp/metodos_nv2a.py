#!/usr/bin/env python3
"""Métodos NV2A que el código del juego escribe en crudo en el push buffer.
Busca 'mov dword ptr [reg+x], imm' con imm de forma de cabecera NV2A:
  bits 31-30 = 0, 29 = 0 (incremental) o 1 (no incremental), 28-18 = nº de dwords, 15-13 = subcanal,
  12-2 = método. Salida: docs/decomp/metodos_nv2a.csv."""
import csv, os, sys, collections
sys.path.insert(0, os.path.join(os.path.dirname(__file__), '..', 'difftest'))
from difftest import load_xbe_sections, REPO
import capstone

# nombres de los métodos 3D (clase 0x97 Kelvin) más comunes; ver xemu hw/xbox/nv2a/nv2a_regs.h
NOMBRES = {
    0x0100: 'NO_OPERATION', 0x0130: 'FLIP_STALL', 0x0180: 'SET_CONTEXT_DMA_NOTIFIES',
    0x0200: 'SET_SURFACE_CLIP_HORIZONTAL', 0x0204: 'SET_SURFACE_CLIP_VERTICAL', 0x0208: 'SET_SURFACE_FORMAT',
    0x0260: 'SET_COMBINER_ALPHA_ICW', 0x0288: 'SET_COMBINER_SPECULAR_FOG_CW0', 0x0300: 'SET_ALPHA_TEST_ENABLE',
    0x0304: 'SET_BLEND_ENABLE', 0x0308: 'SET_CULL_FACE_ENABLE', 0x030C: 'SET_DEPTH_TEST_ENABLE',
    0x0310: 'SET_DITHER_ENABLE', 0x0314: 'SET_LIGHTING_ENABLE', 0x0340: 'SET_ALPHA_FUNC', 0x0344: 'SET_BLEND_FUNC_SFACTOR',
    0x0348: 'SET_BLEND_FUNC_DFACTOR', 0x034C: 'SET_BLEND_COLOR', 0x0350: 'SET_BLEND_EQUATION', 0x0354: 'SET_DEPTH_FUNC',
    0x0358: 'SET_COLOR_MASK', 0x035C: 'SET_DEPTH_MASK', 0x039C: 'SET_CULL_FACE', 0x03A0: 'SET_FRONT_FACE',
    0x0A00: 'SET_VIEWPORT_OFFSET', 0x0AF0: 'SET_VIEWPORT_SCALE', 0x0B00: 'SET_TRANSFORM_PROGRAM',
    0x0B80: 'SET_TRANSFORM_CONSTANT', 0x0E00: 'SET_COMBINER_COLOR_OCW', 0x17FC: 'SET_BEGIN_END',
    0x1800: 'ARRAY_ELEMENT16', 0x1808: 'ARRAY_ELEMENT32', 0x1810: 'DRAW_ARRAYS', 0x1818: 'INLINE_ARRAY',
    0x1720: 'SET_VERTEX_DATA_ARRAY_OFFSET', 0x1760: 'SET_VERTEX_DATA_ARRAY_FORMAT', 0x1880: 'SET_VERTEX_DATA2F_M',
    0x1B00: 'SET_TEXTURE_OFFSET', 0x1B04: 'SET_TEXTURE_FORMAT', 0x1B08: 'SET_TEXTURE_ADDRESS', 0x1B0C: 'SET_TEXTURE_CONTROL0',
    0x1B14: 'SET_TEXTURE_FILTER', 0x1B1C: 'SET_TEXTURE_IMAGE_RECT', 0x1B20: 'SET_TEXTURE_PALETTE',
    0x1D6C: 'SET_SEMAPHORE_OFFSET', 0x1D70: 'BACK_END_WRITE_SEMAPHORE_RELEASE', 0x1D8C: 'SET_ZSTENCIL_CLEAR_VALUE',
    0x1D90: 'SET_COLOR_CLEAR_VALUE', 0x1D94: 'CLEAR_SURFACE', 0x1E68: 'SET_SHADOW_ZSLOPE_THRESHOLD',
    0x1E94: 'SET_TRANSFORM_EXECUTION_MODE', 0x1E98: 'SET_TRANSFORM_PROGRAM_CXT_WRITE_EN',
    0x1E9C: 'SET_TRANSFORM_PROGRAM_LOAD', 0x1EA0: 'SET_TRANSFORM_PROGRAM_START', 0x1EA4: 'SET_TRANSFORM_CONSTANT_LOAD',
}
def nombre(m):
    for base, n in sorted(NOMBRES.items(), reverse=True):
        if base == m: return n
    # rangos por índice (texturas cada 0x40, constantes, etc.)
    if 0x1B00 <= m < 0x1C00: return NOMBRES.get(0x1B00 + (m - 0x1B00) % 0x40, 'TEXTURE_%X' % ((m - 0x1B00) % 0x40)) + '[%d]' % ((m - 0x1B00) // 0x40)
    ATR = ['POSICION', 'PESO', 'NORMAL', 'DIFUSO', 'ESPECULAR', 'NIEBLA', 'TAM_PUNTO', 'DIFUSO_TRAS',
           'ESPECULAR_TRAS', 'TEX0', 'TEX1', 'TEX2', 'TEX3', 'A13', 'A14', 'A15']
    if 0x1880 <= m < 0x1900: return 'SET_VERTEX_DATA2F[%s]' % ATR[(m - 0x1880) // 8]
    if 0x1940 <= m < 0x1980: return 'SET_VERTEX_DATA4UB[%s]' % ATR[(m - 0x1940) // 4]
    if 0x1A00 <= m < 0x1B00: return 'SET_VERTEX_DATA4F[%s]' % ATR[(m - 0x1A00) // 16]
    if m == 0x1710: return 'BREAK_VERTEX_BUFFER_CACHE (probable)'
    if 0x0B00 <= m < 0x0B80: return 'SET_TRANSFORM_PROGRAM[%d]' % ((m - 0xB00) // 4)
    if 0x0B80 <= m < 0x0C00: return 'SET_TRANSFORM_CONSTANT[%d]' % ((m - 0xB80) // 4)
    if 0x1720 <= m < 0x1760: return 'SET_VERTEX_DATA_ARRAY_OFFSET[%d]' % ((m - 0x1720) // 4)
    if 0x1760 <= m < 0x17A0: return 'SET_VERTEX_DATA_ARRAY_FORMAT[%d]' % ((m - 0x1760) // 4)
    return ''

secs = load_xbe_sections()
def read(va, n):
    for s, vs, d in secs:
        if s <= va < s + len(d): return d[va - s: va - s + n]
    return b''
inv = [(int(r['direccion'], 16), int(r['tamano'])) for r in csv.DictReader(open(os.path.join(REPO, 'docs/decomp/inventario.csv')))]
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32); md.detail = True
MRS = 0x00351C80                         # D3D_MakeRequestedSpace: reserva sitio en el push buffer
def llama_mrs(a, n):
    return any(i.mnemonic == 'call' and i.operands and i.operands[0].type == capstone.x86.X86_OP_IMM
               and i.operands[0].imm == MRS for i in md.disasm(read(a, n), a))
usos = collections.Counter(); funcs = collections.defaultdict(set)
for a, n in inv:
    if a >= 0x1CC000: continue            # solo código del juego
    if not llama_mrs(a, n): continue      # solo quien escribe en el push buffer
    for ins in md.disasm(read(a, n), a):
        if ins.mnemonic != 'mov' or len(ins.operands) != 2: continue
        d, s = ins.operands
        if d.type != capstone.x86.X86_OP_MEM or s.type != capstone.x86.X86_OP_IMM or d.size != 4: continue
        v = s.imm & 0xFFFFFFFF
        cnt, sub, met = (v >> 18) & 0x7FF, (v >> 13) & 7, v & 0x1FFC
        if v >> 30 or not (1 <= cnt <= 128) or v & 3 or sub != 0 or met < 0x100: continue
        if (v >> 29) & 1 and cnt > 64: continue
        usos[(sub, met)] += 1; funcs[(sub, met)].add(a)
out = os.path.join(REPO, 'docs/decomp/metodos_nv2a.csv')
with open(out, 'w') as f:
    f.write('subcanal,metodo,nombre,escrituras,funciones\n')
    for (sub, met), c in sorted(usos.items(), key=lambda x: -x[1]):
        f.write('%d,0x%04X,%s,%d,%d\n' % (sub, met, nombre(met) if sub == 0 else '', c, len(funcs[(sub, met)])))
print('%d métodos distintos (%d escrituras) -> %s' % (len(usos), sum(usos.values()), out))
