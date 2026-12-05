// @difftest args=eax:ptr ret=u8 calls=fn_001CA040:s0,s1,s2,s3:pop|fn_001AEE40:eax:u64|fn_001C9D90:eax,s0,s1:pop:lee0.8|fn_00142FC0:edi|fn_00142C50:edi mascara=fn_001C9D90.0:0 globales=D_003EC640:u32 campos=a0+8:idx2,a0+0x44:idx2
/* 0x00142890 — prepara los sonidos del menú o: borra +0 y +4, +0x20 = +0x30 = +0x34 = 1
 * (D_003B1A4C) y +0x24 = 0; abre (si no lo están) los ficheros D_003EC640 (+8) y D_003AD5AC (+0x44)
 * en el almacén D_0040BBC4 (fn_001CA040; si falla alguno devuelve 0), busca en +0x44 el sonido de
 * nombre D_003AD604 (clave de fn_001AEE40, en un local de la pila Xbox; fn_001C9D90, en +0x48) y, si
 * hay +8, los de D_003AE74C, D_003AE73C y D_003AE730 (en +0xC, +0x10 y +0x14); reinicia sus voces
 * (fn_00142FC0, fn_00142C50) y devuelve (+8 == 0). Convención: o en EAX; devuelve AL. */
/* NOMBRE: (sin nombre) — | `FUN_00142550` | crash-escape jingle; crashing-traffic skids | `crashescap`; `smltrafskd12`, `smltrafskd22`, `lrgtrafskd` — all `sound\generic.awd` | opens generic.awd, 4x pack+lookup, handles at +0x48/+0x0C/+0x10/+0x14 | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A4C;
extern uint32_t D_003EC640;
extern uint8_t D_0040BBC4[], D_003AD5AC[], D_003AD604[], D_003AE74C[], D_003AE73C[], D_003AE730[];

static uint32_t buscar(uint32_t k, uint32_t nombre, uint32_t f)
{
    uint64_t c = fn_001AEE40(nombre);
    U32(k, 0) = (uint32_t)c;
    U32(k, 4) = (uint32_t)(c >> 32);
    return fn_001C9D90(k, f, 0);
}

uint8_t fn_00142890(uint32_t o)
{
    XB_COV(545);
    XB_SIN_ENT("fn_00142890"); /* SINENT */
    uint32_t sp, k, f;
    float u = D_003B1A4C;
    U32(o, 4) = 0;
    U32(o, 0) = 0;
    F32(o, 0x20) = u;
    F32(o, 0x24) = 0.0f;
    F32(o, 0x30) = u;
    F32(o, 0x34) = u;
    if (!U32(o, 8)) {
        f = fn_001CA040(XA(D_0040BBC4), D_003EC640, 1, 0x2000);
        U32(o, 8) = f;
        if (!f) return 0;
    }
    if (!U32(o, 0x44)) U32(o, 0x44) = fn_001CA040(XA(D_0040BBC4), XA(D_003AD5AC), 1, 0x2000);
    f = U32(o, 0x44);
    if (!f) return 0;
    sp = xb_pila_sp;
    k = xb_local(8);
    U32(o, 0x48) = buscar(k, XA(D_003AD604), f);
    if (U32(o, 8)) {
        U32(o, 0xC) = buscar(k, XA(D_003AE74C), U32(o, 8));
        U32(o, 0x10) = buscar(k, XA(D_003AE73C), U32(o, 8));
        U32(o, 0x14) = buscar(k, XA(D_003AE730), U32(o, 8));
    }
    xb_local_fin(sp);
    fn_00142FC0(o);
    fn_00142C50(o);
    return U32(o, 8) == 0;
}
