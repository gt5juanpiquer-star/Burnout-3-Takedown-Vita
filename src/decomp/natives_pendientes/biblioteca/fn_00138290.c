// @difftest args=edi:ptr ret=void campos=D_004A2254+0x10:vtab,D_004A2254+0x14:idx3,D_004A2254+0x18:k00000000,D_004A2254+0x1C:k00740000,D_004A2254+0x20:k00000100 globales=D_004A2254:ptr,D_003EC44C:idx3,D_003EC438:idx3,D_003EC4AC:idx3,D_003EC45C:u32,D_003EC460:u32,D_003EC464:u32,D_003EC468:u32,D_003EC478:u32,D_003EC47C:u32,D_003EC480:u32,D_003EC484:u32,D_003EC488:u32,D_003EC498:fr0_3,D_003EC49C:fr0_3 calls=fn_001370E0:esi|fn_001AF250:eax,s0,s1|fn_002435C5:s0,s1,s2|fn_001AF1C0:s0,s1,s2,fs3,fs4,s5,edx,ecx,eax:pop virtuales=t1 vtabla=0:t1,2:t1,3:t1 mascara=fn_002435C5.0:0 minv=10 zonas=16 cases=150 min=20 finitos=1
/* 0x00138290 — constructor de la tabla de animaciones/sonidos del objeto edi: inicializa dos grupos de
 * cabeceras (2 de 0x1A0 bytes desde +0x370 y 5 de 0x168 desde +0x6A8, cada una con fn_001370E0), una malla
 * de 10×8 floats desde +0x50 con las constantes D_003A2CE8/D_003B1A4C/D_003B1A44, registra 39 entradas
 * con entrada() (cola de eventos del objeto D_004A2254+0x10: pide id y buscas hueco con fn_001AF250, formatea el
 * nombre con fn_002435C5, rellena la ranura de 0x20 bytes y avisa por los métodos 2 (alta), 3 (valida) y 0
 * (activa) de la vtable), lanza 87 fn_001AF1C0 (alta de recursos por nombre) y fija los bytes de configuración
 * de +0x1E8..+0x20D. Convención: edi = objeto; no devuelve nada. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*mv1)(uint32_t self, uint32_t a);
typedef uint32_t (*mv1r)(uint32_t self, uint32_t a);

/* Alta de una entrada en la cola de eventos de D_004A2254+0x10: gA/gB son las direcciones de los dos globales
 * con la pareja (a, b) del recurso, name la cadena y slot el valor guardado en +0 de la ranura. */
static void entrada(uint32_t edi, uint32_t gA, uint32_t gB, uint32_t name, uint32_t slot)
{
    uint32_t sp = xb_pila_sp, buf = xb_local(32);
    uint32_t a = U32(gA, 0), b = U32(gB, 0);
    uint32_t ebp = U32(0x004A2254u, 0) + 0x10u, esi, r;
    (void)edi;
    r = fn_001AF250(name, b, a);
    esi = U32(ebp, 4);
    if (U8(U32(ebp, 0xC) + (esi << 5), 0x1E) != 0) {
        uint32_t cnt = U32(ebp, 0x10), base = U32(ebp, 0xC);
        do {
            esi++;
            if ((int32_t)esi >= (int32_t)cnt) esi = 0;
        } while (U8(base + (esi << 5), 0x1E) != 0);
    }
    U32(ebp, 4) = esi;
    fn_002435C5(buf, 0x003B1680u, esi);
    esi = (esi << 5) + U32(ebp, 0xC);
    U32(esi, 0x10) = b;
    U32(esi, 0x0C) = name;
    U32(esi, 0x14) = a;
    U32(esi, 0x18) = r;
    U8(esi, 0x1D) = 0;
    U32(ebp, 8) = U32(ebp, 8) + 1;
    U8(esi, 0x1E) = 2;
    U32(esi, 0) = slot;
    U8(esi, 0x1C) = 0;
    F32(esi, 8) = 0.0f;
    F32(esi, 4) = 0.0f;
    XFNV(mv1, U32(U32(ebp, 0), 8))(ebp, esi);
    if ((uint8_t)XFNV(mv1r, U32(U32(ebp, 0), 0xC))(ebp, a) == 1) {
        XFNV(mv1, U32(U32(ebp, 0), 0))(ebp, esi);
    } else {
        U8(esi, 0x1E) = 0;
        U32(ebp, 8) = U32(ebp, 8) - 1;
    }
    xb_local_fin(sp);
}

void fn_00138290(uint32_t edi)
{
    uint32_t ebp, esi, i, eax;
    float k2 = F32(0x003A2CE8u, 0), k1 = F32(0x003B1A4Cu, 0), k3 = F32(0x003B1A44u, 0);
    for (i = 0; i < 2; i++) {
        ebp = edi + 0x370u + i * 0x1A0u;
        esi = ebp - 0x160u;
        fn_001370E0(esi);
        U32(ebp, -0x14) = 0;
        U32(ebp, -0x10) = 0;
        U32(ebp, 0) = 0;
        U8(ebp, -0x9A) = 1;
        if (U32(0x003EC44Cu, 0) == 0xFFFFFFFFu) U32(0x003EC44Cu, 0) = 0;
        U32(ebp, -0xA0) = i;
    }
    for (i = 0; i < 5; i++) {
        ebp = edi + 0x6A8u + i * 0x168u;
        esi = ebp - 0x158u;
        fn_001370E0(esi);
        if (U32(0x003EC438u, 0) == 0xFFFFFFFFu) U32(0x003EC438u, 0) = 0;
        U32(ebp, -0xC) = 0;
        U32(ebp, 0) = 0;
        U32(ebp, 4) = 0;
        U32(ebp, -0x98) = i;
    }
    eax = edi + 0x50u;
    for (i = 0; i < 10; i++) {
        F32(eax, -0x50) = 0.0f;
        F32(eax, -0x28) = k2;
        F32(eax, 0) = 0.0f;
        F32(eax, 0x28) = k1;
        F32(eax, 0x50) = k3;
        F32(eax, 0x78) = k1;
        F32(eax, 0xA0) = 0.0f;
        F32(eax, 0xC8) = k2;
        F32(eax, 0xF0) = 0.0f;
        F32(eax, 0x118) = k1;
        F32(eax, 0x140) = k3;
        F32(eax, 0x168) = k1;
        eax += 4;
    }
    entrada(edi, 0x3ec45cu, 0x3ec460u, 0x3ad9c4, 0x3ec4a0);
    entrada(edi, 0x3ec45cu, 0x3ec460u, 0x3ad9a4, 0x3ec4a4);
    entrada(edi, 0x3ec45cu, 0x3ec460u, 0x3ad998, 0x3ec4a8);
    entrada(edi, 0x3ec45cu, 0x3ec460u, 0x3ad980, 0x3ec49c);
    F32(0x3ec49cu, 0) = F32(0x3ec498u, 0) * F32(0x3ec49cu, 0);
    entrada(edi, 0x3ec45cu, 0x3ec460u, 0x3ad960, 0x3ec490);
    entrada(edi, 0x3ec45cu, 0x3ec460u, 0x3ad940, 0x3ec494);
    entrada(edi, 0x3ec464u, 0x3ec468u, 0x3ad92c, edi);
    entrada(edi, 0x3ec464u, 0x3ec468u, 0x3ad918, edi + 0x28u);
    entrada(edi, 0x3ec464u, 0x3ec468u, 0x3ad908, edi + 0x50u);
    entrada(edi, 0x3ec464u, 0x3ec468u, 0x3ad8f8, edi + 0x78u);
    entrada(edi, 0x3ec464u, 0x3ec468u, 0x3ad8e4, edi + 0xa0u);
    entrada(edi, 0x3ec464u, 0x3ec468u, 0x3ad8d0, edi + 0xc8u);
    entrada(edi, 0x3ec464u, 0x3ec46cu, 0x3ad92c, edi + 4);
    entrada(edi, 0x3ec464u, 0x3ec46cu, 0x3ad918, edi + 0x2cu);
    entrada(edi, 0x3ec464u, 0x3ec46cu, 0x3ad908, edi + 0x54u);
    entrada(edi, 0x3ec464u, 0x3ec46cu, 0x3ad8f8, edi + 0x7cu);
    entrada(edi, 0x3ec464u, 0x3ec46cu, 0x3ad8e4, edi + 0xa4u);
    entrada(edi, 0x3ec464u, 0x3ec46cu, 0x3ad8d0, edi + 0xccu);
    entrada(edi, 0x3ec464u, 0x3ec48cu, 0x3ad92c, edi + 8);
    entrada(edi, 0x3ec464u, 0x3ec48cu, 0x3ad918, edi + 0x30u);
    entrada(edi, 0x3ec464u, 0x3ec48cu, 0x3ad908, edi + 0x58u);
    entrada(edi, 0x3ec464u, 0x3ec48cu, 0x3ad8f8, edi + 0x80u);
    entrada(edi, 0x3ec464u, 0x3ec48cu, 0x3ad8e4, edi + 0xa8u);
    entrada(edi, 0x3ec464u, 0x3ec48cu, 0x3ad8d0, edi + 0xd0u);
    entrada(edi, 0x3ec464u, 0x3ec470u, 0x3ad92c, edi + 0xcu);
    entrada(edi, 0x3ec464u, 0x3ec470u, 0x3ad918, edi + 0x34u);
    entrada(edi, 0x3ec464u, 0x3ec470u, 0x3ad908, edi + 0x5cu);
    entrada(edi, 0x3ec464u, 0x3ec470u, 0x3ad8f8, edi + 0x84u);
    entrada(edi, 0x3ec464u, 0x3ec470u, 0x3ad8e4, edi + 0xacu);
    entrada(edi, 0x3ec464u, 0x3ec470u, 0x3ad8d0, edi + 0xd4u);
    entrada(edi, 0x3ec464u, 0x3ec474u, 0x3ad92c, edi + 0x10u);
    entrada(edi, 0x3ec464u, 0x3ec474u, 0x3ad918, edi + 0x38u);
    entrada(edi, 0x3ec464u, 0x3ec474u, 0x3ad908, edi + 0x60u);
    entrada(edi, 0x3ec464u, 0x3ec474u, 0x3ad8f8, edi + 0x88u);
    entrada(edi, 0x3ec464u, 0x3ec474u, 0x3ad8e4, edi + 0xb0u);
    entrada(edi, 0x3ec464u, 0x3ec474u, 0x3ad8d0, edi + 0xd8u);
    entrada(edi, 0x3ec464u, 0x3ec480u, 0x3ad92c, edi + 0x1cu);
    entrada(edi, 0x3ec464u, 0x3ec480u, 0x3ad918, edi + 0x44u);
    entrada(edi, 0x3ec464u, 0x3ec480u, 0x3ad908, edi + 0x6cu);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x94), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8f8u, U32(0x3ec480u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xbc), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8e4u, U32(0x3ec480u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xe4), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8d0u, U32(0x3ec480u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x14), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad92cu, U32(0x3ec478u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x3c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad918u, U32(0x3ec478u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x64), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad908u, U32(0x3ec478u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x8c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8f8u, U32(0x3ec478u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xb4), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8e4u, U32(0x3ec478u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xdc), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8d0u, U32(0x3ec478u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x18), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad92cu, U32(0x3ec47cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x40), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad918u, U32(0x3ec47cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x68), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad908u, U32(0x3ec47cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x90), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8f8u, U32(0x3ec47cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xb8), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8e4u, U32(0x3ec47cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xe0), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8d0u, U32(0x3ec47cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x20), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad92cu, U32(0x3ec484u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x48), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad918u, U32(0x3ec484u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x70), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad908u, U32(0x3ec484u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x98), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8f8u, U32(0x3ec484u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xc0), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8e4u, U32(0x3ec484u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xe8), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8d0u, U32(0x3ec484u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x24), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad92cu, U32(0x3ec488u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x4c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad918u, U32(0x3ec488u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x74), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad908u, U32(0x3ec488u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x9c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8f8u, U32(0x3ec488u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xc4), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8e4u, U32(0x3ec488u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xec), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8d0u, U32(0x3ec488u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xf0), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8c4u, U32(0x3ec468u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x118), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b8u, U32(0x3ec468u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x140), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b0u, U32(0x3ec468u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x168), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8a8u, U32(0x3ec468u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x190), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad89cu, U32(0x3ec468u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1b8), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad890u, U32(0x3ec468u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xf4), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8c4u, U32(0x3ec46cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x11c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b8u, U32(0x3ec46cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x144), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b0u, U32(0x3ec46cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x16c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8a8u, U32(0x3ec46cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x194), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad89cu, U32(0x3ec46cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1bc), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad890u, U32(0x3ec46cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xf8), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8c4u, U32(0x3ec48cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x120), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b8u, U32(0x3ec48cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x148), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b0u, U32(0x3ec48cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x170), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8a8u, U32(0x3ec48cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x198), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad89cu, U32(0x3ec48cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1c0), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad890u, U32(0x3ec48cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0xfc), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8c4u, U32(0x3ec470u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x124), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b8u, U32(0x3ec470u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x14c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b0u, U32(0x3ec470u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x174), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8a8u, U32(0x3ec470u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x19c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad89cu, U32(0x3ec470u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1c4), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad890u, U32(0x3ec470u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x100), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8c4u, U32(0x3ec474u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x128), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b8u, U32(0x3ec474u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x150), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b0u, U32(0x3ec474u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x178), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8a8u, U32(0x3ec474u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1a0), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad89cu, U32(0x3ec474u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1c8), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad890u, U32(0x3ec474u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x10c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8c4u, U32(0x3ec480u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x134), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b8u, U32(0x3ec480u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x15c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b0u, U32(0x3ec480u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x184), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8a8u, U32(0x3ec480u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1ac), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad89cu, U32(0x3ec480u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1d4), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad890u, U32(0x3ec480u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x104), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8c4u, U32(0x3ec478u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x12c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b8u, U32(0x3ec478u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x154), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b0u, U32(0x3ec478u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x17c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8a8u, U32(0x3ec478u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1a4), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad89cu, U32(0x3ec478u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1cc), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad890u, U32(0x3ec478u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x108), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8c4u, U32(0x3ec47cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x130), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b8u, U32(0x3ec47cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x158), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b0u, U32(0x3ec47cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x180), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8a8u, U32(0x3ec47cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1a8), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad89cu, U32(0x3ec47cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1d0), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad890u, U32(0x3ec47cu, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x110), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8c4u, U32(0x3ec484u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x138), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b8u, U32(0x3ec484u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x160), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b0u, U32(0x3ec484u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x188), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8a8u, U32(0x3ec484u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1b0), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad89cu, U32(0x3ec484u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1d8), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad890u, U32(0x3ec484u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x114), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8c4u, U32(0x3ec488u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x13c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b8u, U32(0x3ec488u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x164), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8b0u, U32(0x3ec488u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x18c), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad8a8u, U32(0x3ec488u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1b4), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad89cu, U32(0x3ec488u, 0), (uint8_t)0);
    fn_001AF1C0((U32(0x4a2254u, 0) + 0x10), (edi + 0x1dc), U32(0x3ec464u, 0), xb_u2f(0), xb_u2f(0), (uint8_t)0, 0x3ad890u, U32(0x3ec488u, 0), (uint8_t)0);
    U8(edi, 0x1F3) = 6u;
    U8(edi, 0x1FB) = 6u;
    U8(edi, 0x1EE) = 9u;
    U8(edi, 0x1EF) = 9u;
    U8(edi, 0x1F1) = 9u;
    U8(edi, 0x1FC) = 9u;
    U8(edi, 0x1E8) = 0;
    U8(edi, 0x1E9) = 1u;
    U8(edi, 0x1EB) = 1u;
    U8(edi, 0x1F4) = 1u;
    U8(edi, 0x1EC) = 4u;
    U8(edi, 0x1ED) = 4u;
    U8(edi, 0x1EA) = 2u;
    U8(edi, 0x1F5) = 2u;
    U8(edi, 0x1F6) = 4u;
    U8(edi, 0x1F7) = 4u;
    U8(edi, 0x1F8) = 4u;
    U8(edi, 0x20D) = 4u;
    U8(edi, 0x1F0) = 5u;
    U8(edi, 0x1F9) = 5u;
    U8(edi, 0x1F2) = 8u;
    if (U32(0x3ec4acu, 0) == 0xFFFFFFFFu) U32(0x3ec4acu, 0) = 0;
}
