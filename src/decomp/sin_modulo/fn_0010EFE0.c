// @difftest args=eax:ptr,ebx:ptr,s0:u32,s1:f32,s2:u8 ret=void campos=a1+0x204:ptr,a1+0x2424:ptr globales=D_005A3B09:u8 calls=fn_0010E9E0:ecx,edx|fn_000173D0:eax:u8|fn_00115530:s0,s1,s2,s3:pop|fn_0010C980:edi,edx|fn_00125500:esi,s0,fs1,s2:pop:lee3.16|fn_00121800:eax mascara=fn_00125500.3:0,fn_0010C980.1:0xFF
/* 0x0010EFE0 — un coche choca contra el escenario: efecto del golpe en su posición (fn_0010E9E0 con
 * +0x204 → +0x30); si hay partida en curso (fn_000173D0 sobre D_004A7560) lo registra
 * (fn_00115530 en D_0064B6C0 con (c, 1, 0)), avisa al equipo (+0x2429) si no es 'silencioso'
 * (fn_0010C980 sobre D_00572D30) y aplica el daño (fn_00125500 con 0,5 y el vector D_0040B1C0 en
 * la pila): con D_005A3B09, tipo 0x10; si no, según la fuerza f frente a la resistencia (+8 de los
 * parámetros) por D_003B1B10 (tipo 1, y tipo 2 al coche enlazado +0x2424 si sigue en carrera
 * (+0x2428)) o por D_003B20EC (tipo 0x10), o tipo 2. Si el coche sigue en carrera, lo recoloca
 * (fn_00121800). Convención: parámetros en EAX, coche en EBX; s0 (sin usar), f y 'silencioso' en
 * la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — FUN_0010EC10 → FUN_00115130 → FUN_001253C0(0) wreck stamp + debris burst; || | `0x0010ECA7` / `0x0010ECFD` | 0x01 / 0x02 | 0.50 | `FUN_0010EC10` | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void dano(uint32_t c, uint32_t tipo, uint32_t l)
{
    int k;
    for (k = 0; k < 16; k += 4) U32(l, k) = U32(0x0040B1C0, k);
    fn_00125500(c, tipo, 0.5f, l);
}

void fn_0010EFE0(uint32_t par, uint32_t c, uint32_t sin_uso, float f, uint8_t silencioso)
{
#ifndef XB_PRUEBA
    { extern volatile unsigned xk_choques[4]; xk_choques[0]++; }   /*DIAG*/
#endif
    XB_COV(384);
    XB_SIN_ENT("fn_0010EFE0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x10);
    (void)sin_uso;
    fn_0010E9E0(U32(c, 0x204) + 0x30, c);
    if (!fn_000173D0(0x004A7560)) goto fin;
    fn_00115530(0x0064B6C0, c, 1, 0);
    if (!silencioso) fn_0010C980(0x00572D30, U8(c, 0x2429));
    if (U8(0x005A3B09, 0)) {
        dano(c, 0x10, l);
    } else if (f > F32(par, 8) * F32(0x003B1B10, 0)) {
        dano(c, 1, l);
        if (!U8(c, 0x2428)) goto fin;
        dano(U32(c, 0x2424), 2, l);
    } else if (f > F32(par, 8) * F32(0x003B20EC, 0)) {
        dano(c, 0x10, l);
    } else {
        dano(c, 2, l);
    }
    if (U8(c, 0x2428)) fn_00121800(c);
fin:
    xb_local_fin(sp);
}
