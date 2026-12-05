// @difftest args=esi:ptr,s0:ptr,s1:ptr ret=u8 campos=a1+0x40:ptr calls=fn_00109640:s0:pop:u8|fn_00122090:edx|fn_00131CF0:eax,s0,s1:pop:u8|fn_00123020:s0,s1|fn_00122170:s0:pop|fn_00122380:eax,ecx zonas=16 cases=500 min=200
/* 0x00122C30 — monta el vehículo o con el modelo a (+0x40) y el bloque de estado b: reinicia el
 * cuerpo (fn_00109640), guarda a y b (+0xCC0, +0xCC4, +0x204), copia el número de piezas (byte
 * +0xD del modelo → +0x1169) e inicializa cada bloque de 0xC0 en +0x820.. (fn_00122090) enlazándolo
 * con b; pone a cero el resto hasta 6. Prepara el controlador (fn_00131CF0), copia la posición y los
 * vec4 del modelo, copia la estructura de 0x600 bytes (fn_00123020) a +0x220 y enlaza sus punteros,
 * borra +0xCE0 (0x120 palabras), inicializa los sólidos (fn_00122170, fn_00122380) y reinicia el
 * estado dinámico de o y de b. Devuelve 1.
 * Convención: o en ESI, a y b en la pila (ret 8); devuelve AL. */
/* NOMBRE: (sin nombre) — Vehicle ctor `FUN_00122830` @0x001229C8 REP-STOSDs `veh+0xCE0..+0x1160` to || `FUN_00122830` (the collision-object init) does */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1DDC;

uint8_t fn_00122C30(uint32_t o, uint32_t a, uint32_t b)
{
    XB_COV(437);
    XB_SIN_ENT("fn_00122C30"); /* SINENT */
    uint32_t m, i, k, e, j;
    int cnt;
    fn_00109640(o);
    U32(o, 0xCC4) = b;
    U32(o, 0xCC0) = a;
    U32(o, 0x204) = a;
    m = U32(a, 0x40);
    U8(o, 0x1169) = U8(m, 0xD);
    i = 0;
    if ((int8_t)U8(o, 0x1169) > 0) {
        uint32_t ebx = b, edx = b + 0x4D0, ecx = o + 0xCC8, edi = o + 0x890;
        do {
            fn_00122090(edi - 0x70);
            U32(ecx, 0) = ebx;
            U32(edi, 0) = U32(ebx, 0);
            U32(edi - 4, 0) = U32(ebx, 0x14);
            U32(edi - 0x20, 0) = U32(edx, 0);
            ecx += 4;
            i++;
            edx += 4;
            ebx += 0x40;
            edi += 0xC0;
        } while ((int32_t)i < (int32_t)(int8_t)U8(o, 0x1169));
    }
    if ((int32_t)i < 6) {
        for (k = i; k < 6; k++) F32(o, 0x894 + 0xC0 * k) = 0.0f;
    }
    fn_00131CF0(U32(o, 0xCC4) + 0x300, U32(o, 0xCC0), U32(o, 0xCC4));
    U8(o, 0x20C) = 2;
    F32(o, 0x1C0) = 0.0f;
    F32(o, 0x1C4) = 0.0f;
    F32(o, 0x1C8) = 0.0f;
    U32(o, 0x1CC) = U32(U32(a, 0x40), 0x14);
    e = U32(a, 0x40);
    {
        uint32_t w0 = U32(e, 0xE80), w1 = U32(e, 0xE84), w2 = U32(e, 0xE88), w3 = U32(e, 0xE8C);
        U32(o, 0x1D0) = w0; U32(o, 0x1D4) = w1; U32(o, 0x1D8) = w2; U32(o, 0x1DC) = w3;
        w0 = U32(e, 0xE90); w1 = U32(e, 0xE94); w2 = U32(e, 0xE98); w3 = U32(e, 0xE9C);
        U32(o, 0x1E0) = w0; U32(o, 0x1E4) = w1; U32(o, 0x1E8) = w2; U32(o, 0x1EC) = w3;
    }
    e = o + 0x220;
    fn_00123020(e, U32(a, 0x40) + 0x1060);
    U32(e, 4) = e + 0xA0;
    U32(e, 0) = e + 0x1C;
    U32(e, 8) = e + 0x320;
    U32(e, 0xC) = e + 0x480;
    U32(e, 0x10) = e + 0x4F8;
    U32(o, 0x208) = e;
    U8(o, 0x20C) = 2;
    for (k = 0; k < 0x120; k++) U32(o, 0xCE0 + 4 * k) = 0;
    m = U32(U32(o, 0xCC0), 0x40);
    if ((int8_t)U8(m, 0xC) > 0) {
        j = 0;
        do {
            uint32_t p = o + 0xD98 + 0xC0 * j;
            fn_00122170(p - 0xB8);
            U32(p - 8, 0) = U32(U32(a, 0x40), 0xAFC + 4 * j);
            U32(p, 0) = b + 0x180 + 0x40 * j;
            U32(p, 4) = 0;
            fn_00122380(p - 0xB8, U32(U32(o, 0xCC0), 0x40) + 0xEA0 + 0x20 * j);
            j++;
        } while ((int32_t)j < (int32_t)(int8_t)U8(U32(U32(o, 0xCC0), 0x40), 0xC));
    }
    U8(o, 0x116A) = U8(o, 0x1169);
    U8(U32(o, 0xCC4), 0x1014) = 0;
    F32(o, 0x1164) = 0.0f;
    U8(o, 0x1160) = 0;
    e = U32(o, 0xCC4);
    U8(o, 0x1168) = 0;
    F32(o, 0x1F8) = 0.0f;
    F32(e, 0x490) = 0.0f;
    F32(e, 0x494) = 0.0f;
    F32(e, 0x498) = 0.0f;
    F32(U32(o, 0xCC4), 0x49C) = D_003B1DDC;
    for (k = 0; k < 0x60; k++) U32(o, 0x11D0 + 4 * k) = 0;
    U8(o, 0x1350) = 0;
    U8(o, 0x1351) = 0;
    U8(U32(o, 0xCC4), 0x1016) = 0;
    U32(U32(o, 0xCC4), 0x1024) = 0;
    U8(U32(o, 0xCC4), 0x1023) = 0;
    U8(U32(o, 0xCC4), 0x1015) = 0;
    U8(U32(o, 0xCC4), 0x1017) = 0;
    U8(U32(o, 0xCC4), 0x1019) = 0;
    U8(U32(o, 0xCC4), 0x1018) = 0;
    U8(U32(o, 0xCC4), 0x101A) = 0;
    e = U32(o, 0xCC4);
    F32(e, 0xFF0) = 0.0f;
    F32(e, 0xFF4) = 0.0f;
    F32(e, 0xFF8) = 0.0f;
    F32(e, 0xFFC) = 0.0f;
    e = U32(o, 0xCC4);
    F32(e, 0x1000) = 0.0f;
    F32(e, 0x1004) = 0.0f;
    F32(e, 0x1008) = 0.0f;
    F32(e, 0x100C) = 0.0f;
    U8(o, 0x116B) = 0;
    for (k = 0; k < 8; k++) U32(o, 0x11B0 + 4 * k) = 0;
    U8(o, 0x1353) = 0;
    U8(o, 0x1354) = 0;
    return 1;
}
