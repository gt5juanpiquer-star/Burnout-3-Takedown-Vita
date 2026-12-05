// @difftest args=s0:ptr,s1:ptr campos=a1+0x24:ptr,a1+0x28:ptr calls=fn_00040CF0:s0:pop:lee0.64|fn_0010AF90:eax:u8:lee0.416|fn_00114D10:ecx,s0,s1,s2,s3,s4,s5:pop|fn_00113D60:s0,s1:pop|fn_00106A70:eax,ecx,s0|fn_0010A860:esi,edi,s0,s1,s2,s3,s4:pop:f32:lee3.16:lee6.16|fn_001068D0:eax,ecx,s0:lee1.16 mascara=fn_0010A860.2:0,fn_0010A860.5:0,fn_00106A70.0:0,fn_001068D0.1:0,fn_00040CF0.0:0,fn_0010AF90.0:0 cases=6000 min=300
/* 0x001139E0 — paso de un contacto/solver de cuerpo rígido: copia las matrices de los dos cuerpos
 * (+0x204 del primero y +0x70, +4 del segundo) a locales, invierte una copia (fn_00040CF0), calcula
 * el puntero de datos según el tipo del segundo (byte +0), llama a fn_0010AF90 con el bloque local y
 * guarda su resultado en c+0x2c. Si falla, termina; si el cuerpo estaba "activo" (+0x210) llama a
 * fn_00114D10/fn_00113D60; si no, copia dos vectores del bloque a c, corrige la fuerza acumulada
 * (+0x130) y calcula un impulso con fn_00106A70 y fn_0010A860, aplicándolo con fn_001068D0.
 * Convención: w y c en la pila (ret 8); el bloque local ocupa 0x240 bytes (offsets relativos al
 * esp tras los tres push). */
/* NOMBRE: (sin nombre) — `FUN_00112E70` (other side 0/1/2/4) or `FUN_001135E0` (6/7), ordering the pair || | 1 `@0x00111D14..0x00111D8B` | one handle type **3**, other in {0,1,2,4,6,7} | `FUN_00112E70` (A in {0,1,2,4}) else `FUN_001135E0` | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void copia16(uint32_t d, uint32_t s)
{
    uint32_t a = U32(s, 0), b = U32(s, 4), c = U32(s, 8), e = U32(s, 0xC);
    U32(d, 0) = a; U32(d, 4) = b; U32(d, 8) = c; U32(d, 0xC) = e;
}

float fn_0010A860(uint32_t esi, uint32_t edi, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);

void fn_001139E0(uint32_t w, uint32_t c)
{
    XB_COV(404);
    XB_SIN_ENT("fn_001139E0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x240);
    uint32_t esi, edi, eax, ecx, edx, ptr;
    uint32_t k;
    uint8_t al, t;
    float r;

    esi = U32(U32(c, 0x24), 0xC);
    eax = U32(esi, 0x204);
    for (k = 0; k < 4; k++) copia16(l + 0x60 + k * 0x10, eax + k * 0x10);
    for (k = 0; k < 4; k++) copia16(l + 0xA0 + k * 0x10, esi + 0x70 + k * 0x10);
    U32(l, 0x30) = U32(esi, 0x208);
    edi = U32(c, 0x28);
    eax = U32(edi, 4);
    for (k = 0; k < 4; k++) copia16(l + 0x150 + k * 0x10, eax + k * 0x10);
    eax = U32(edi, 4);
    for (k = 0; k < 4; k++) copia16(l + 0x190 + k * 0x10, eax + k * 0x10);
    fn_00040CF0(l + 0x190);

    t = U8(edi, 0);
    ecx = 0;
    if (t == 3) {
        eax = U32(U32(edi, 0xC), 0xB0);
        if (eax) ecx = eax + 0x1060;
    } else if (t == 2 || t == 0 || t == 1 || t == 4 || t == 6 || t == 7) {
        ecx = U32(U32(edi, 0xC), 0x208);
    }
    U32(l, 0x120) = ecx;
    U32(l, 0x210) = 1;
    al = fn_0010AF90(l + 0x30);
    U8(c, 0x2C) = al;
    if (al == 0) { xb_local_fin(sp); return; }

    al = U8(esi, 0x210);
    U8(esi, 0x211) = 1;
    if (al != 0) {
        edx = (uint32_t)(int32_t)S8(esi, 0x218);
        eax = (uint32_t)(int32_t)S8(0x0073BF3C, 0);
        fn_00114D10(w, edi, eax, edx, 1, 1, 1);
        ecx = U32(edi, 0xC);
        U8(ecx, 0x211) = 1;
        fn_00113D60(w, c);
        xb_local_fin(sp);
        return;
    }

    {
        uint32_t v0 = U32(l, 0x230), v1 = U32(l, 0x234), v2 = U32(l, 0x238), v3 = U32(l, 0x23C);
        eax = U32(l, 0x214);
        U32(c, 0) = v0; U32(c, 4) = v1; U32(c, 8) = v2; U32(c, 0xC) = v3;
        copia16(c + 0x10, l + 0x220);
    }
    if (eax != 0) {
        float x[4];
        edx = U32(edi, 4);
        eax = U32(esi, 0x204);
        for (k = 0; k < 4; k++) {
            float p1 = F32(l, 0x180 + k * 4) - F32(edx, 0x30 + k * 4);
            float p2 = F32(l, 0x90 + k * 4) - F32(eax, 0x30 + k * 4);
            float q = p2 - p1;
            x[k] = F32(esi, 0x130 + k * 4) + q;
        }
        for (k = 0; k < 4; k++) F32(esi, 0x130 + k * 4) = x[k];
    }

    fn_00106A70(l + 0x10, esi, c);
    ecx = U32(edi, 0xC);
    {
        float s = F32(ecx, 0xC4);
        float m[4], o[4];
        eax = U32(edi, 4);
        for (k = 0; k < 4; k++) o[k] = F32(l + 0x10, k * 4);
        F32(l, 0xC) = s;
        ptr = U32(0x004A215C, 0);
        for (k = 0; k < 4; k++) m[k] = F32(eax, 0x20 + k * 4) * s - o[k];
        for (k = 0; k < 4; k++) F32(l, 0x20 + k * 4) = m[k];
    }
    r = fn_0010A860(esi, ecx, c, l + 0x20, c + 0x10, ptr, l + 0x10);      /* EDI = objeto B (mov edi, ecx @0x113C39) */
    F32(l, 0xC) = r;
    if (r > 0.0f) {
        fn_001068D0(esi, l + 0x10, c);
        F32(c, 0x20) = F32(l, 0xC);
    } else {
        F32(c, 0x20) = 0.0f;
    }
    xb_local_fin(sp);
}
