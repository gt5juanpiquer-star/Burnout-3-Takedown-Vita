// @difftest args=s0:ptr,eax:u32,ecx:u32,edx:idx4 ret=u8 campos=a0+0x4:ptr,a0+0x1C:idx4,a0+0x10:idx16 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop:u8|fn_001C6C10:eax,ecx,s0:pop:ptr|fn_000FAB80:ecx,edx,esi,s0:pop:lee0.8:lee1.8:lee2.8|fn_0004E5C0:ecx,edx,esi,edi,s0:pop:lee0.8:lee1.8:lee2.8 mascara=fn_000FAB80.0:0,fn_000FAB80.1:0,fn_000FAB80.2:0,fn_0004E5C0.0:0,fn_0004E5C0.1:0,fn_0004E5C0.2:0
/* 0x0004EFC0 — crea la barra de un jugador j (tipo 1 de fn_0004E310): la enlaza al jugador
 * (+0x28 = D_0073B650 + j·0x27E0), crea dos sprites de su bloque (+0x24 y +0x20, fn_001C6C10 con la
 * textura +8), coloca el segundo (fn_000FAB80: tamaño (D_0054F980, D_003B1B88), origen (0, 0),
 * posición (0, D_0054F974 − D_003B1B88)), guarda el primero en +0x2C y lo coloca con la escala del
 * jugador (+0x278; fn_0004E5C0: (0, D_003B1A44), (D_0054F980, D_003A7D1C), (0, D_0054F974 −
 * D_003984B8)). Devuelve 1. Convención: barra en la pila (ret 4), a en EAX, b en ECX, j en EDX. */
/* NOMBRE: (sin nombre) — | — | FUN_0004EDC0 | 8 | viewport origin | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0004EFC0(uint32_t o, uint32_t a, uint32_t b, uint32_t j)
{
    XB_COV(206);
    XB_SIN_ENT("fn_0004EFC0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x20);   /* l + 0x0: A, + 0x8: B, + 0x10: C */
    uint32_t bl, s;
    int32_t n;
    float y = F32(0x003B1B88, 0), h = F32(0x0054F974, 0), w = F32(0x0054F980, 0);
    fn_0004E310(j, 1, o, 2, 0, b, a);
    bl = (uint32_t)S8(o, 0x1C) * 0x70 + U32(o, 4) + 0x14;
    n = S16(o, 0x10);
    U32(o, 0x28) = j * 0x27E0 + 0x0073B650;
    U32(o, 0x24) = fn_001C6C10((uint32_t)n, bl, U32(o, 8));
    s = fn_001C6C10((uint32_t)n, bl, U32(o, 8));
    U32(o, 0x20) = s;
    F32(l, 0x10) = w;
    F32(l, 0x14) = y;
    F32(l, 0x08) = 0.0f;
    F32(l, 0x0C) = 0.0f;
    F32(l, 0x00) = 0.0f;
    F32(l, 0x04) = h - y;
    fn_000FAB80(l + 0x10, l + 0x08, l, s);
    U32(o, 0x2C) = U32(o, 0x24);
    F32(l, 0x04) = F32(0x003B1A44, 0);
    F32(l, 0x00) = 0.0f;
    F32(l, 0x08) = w;
    F32(l, 0x0C) = F32(0x003A7D1C, 0);
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = h - F32(0x003984B8, 0);
    fn_0004E5C0(l + 0x08, l, l + 0x10, U32(U32(o, 0x28), 0x278), U32(o, 0x24));
    xb_local_fin(sp);
    return 1;
}
