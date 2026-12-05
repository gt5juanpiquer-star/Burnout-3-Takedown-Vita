// @difftest args=ebx:k400000 ret=void globales=D_004A20D4:idx32 calls=fn_000382E0|fn_00044E00:eax|fn_0003C1C0:eax,edi|fn_00035950:eax,esi|fn_00036660:eax,esi cases=20 min=10
/* 0x0017EC40 — prepara los efectos del mundo w: bloquea D_003F76E8, reinicia la paleta (fn_000382E0),
 * la cola de partículas (+0x5AD70, 0x80 huecos), la semilla del azar D_0045D560/64, la lista +0x5B9A4
 * (fn_00044E00), los tres grupos de vértices (0x7E, 0x48 y 0x48 desde el contador global
 * D_004A20D4, en D_0045D880 paso 0x30), las 4 capas de cielo (+0x38, paso 0x18, fn_0003C1C0), los 24
 * emisores (+0x90, paso 0x100, fn_00035950), las cuatro luces (+0xF9A0, +0x1DAF0, +0x2BC40, +0x39D90,
 * con las tablas D_003EB1A8.. paso 0x50: color y dirección por D_003B1A84, rango por D_003B1C78), los
 * 6 destellos (+0x39DD0, paso 0xF0, fn_00036660) y la matriz de cielo +0x644D0; desbloquea
 * D_003F76E8 = −1. Convención: w en EBX. */
/* NOMBRE: (sin nombre) — prepara los efectos del mundo w: bloquea D_003F76E8, reinicia la paleta (fn_000382E0), * la cola de partículas (+0x5AD70, 0x80 huecos), la semilla del azar D_0045D560/64, la lista +0x5B9A4 * (fn_00044E00), los tres grupos de vértices (0x7E, */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void luz(uint32_t b, uint32_t t, float k, float k2)
{
    uint32_t i;
    U32(b, 0) = t;
    for (i = 0; i < 16; i += 4) F32(b, 0x20 + i) = F32(t, 0x14 + i) * k;
    t = U32(b, 0);
    for (i = 0; i < 16; i += 4) F32(b, 0x30 + i) = F32(t, 0x24 + i) * k;
    t = U32(b, 0);
    U32(b, 0x18) = U32(t, 4);
    U32(b, 0x1C) = U32(t, 8);
    F32(b, 0x10) = F32(t, 0x10) * k2;
    U32(b, 0xC) = U32(t, 0x44);
}

void fn_0017EC40(uint32_t w)
{
    XB_COV(765);
    XB_SIN_ENT("fn_0017EC40"); /* SINENT */
    uint32_t a, i;
    float k = F32(0x003B1A84u, 0), k2 = F32(0x003B1C78u, 0), uno = F32(0x003B1A4Cu, 0), g = F32(0x003B1A80u, 0);
    U32(0x003F76E8u, 0) = 0;
    fn_000382E0();
    U32(w, 0x5AD78) = 0x80;
    U32(w, 0x5AD70) = w + 0x5AD7C;
    U32(0x0045D564u, 0) = 0x02B9D6F8u;
    U32(0x0045D560u, 0) = 0xFD462907u;
    U32(w, 0x5B9A8) = 0xFFFFFFFFu;
    U32(w, 0x5B9A4) = 0;
    fn_00044E00(w + 0x5B9B0);
    a = U32(0x004A20D4u, 0);
    U32(w, 8) = 0;
    F32(w, 0) = 0.0f;
    F32(w, 4) = 0.0f;
    U16(w, 0x12) = (uint16_t)a;
    U32(w, 0xC) = 0x0045D880u + a * 0x30;
    a += 0x7E;
    U16(w, 0x1E) = (uint16_t)a;
    U32(w, 0x18) = 0x0045D880u + a * 0x30;
    a += 0x48;
    U16(w, 0x10) = 0x7E;
    U16(w, 0x2A) = (uint16_t)a;
    U16(w, 0x1C) = 0x48;
    U32(w, 0x24) = 0x0045D880u + a * 0x30;
    U16(w, 0x28) = 0x48;
    U32(0x004A20D4u, 0) = a + 0x48;
    for (i = 0; i < 4; i++) {
        uint32_t e = w + 0x38 + i * 0x18;
        U32(e, -4) = 0x0054A3A0u + U32(0x00387840u + i * 4, 0) * 0x60;
        U32(e, 0) = U32(0x00387830u + i * 4, 0);
        fn_0003C1C0(i, e - 8);
    }
    for (i = 0; i < 0x18; i++) fn_00035950(i, w + 0x90 + i * 0x100);
    luz(w + 0xF9A0, 0x003EB1A8u, k, k2);
    luz(w + 0x1DAF0, 0x003EB1F8u, k, k2);
    luz(w + 0x2BC40, 0x003EB248u, k, k2);
    luz(w + 0x39D90, 0x003EB298u, k, k2);
    for (i = 0; i < 6; i++) fn_00036660(w + 0x39DD0 + i * 0xF0, i);
    for (i = 0; i < 0x60; i += 4) F32(w, 0x644D0 + i) = 0.0f;
    F32(w, 0x644D0) = g;
    F32(w, 0x644E0) = uno;
    F32(w, 0x644F4) = uno;
    F32(w, 0x64504) = g;
    F32(w, 0x64518) = uno;
    F32(w, 0x64528) = g;
    U32(0x003F76E8u, 0) = 0xFFFFFFFFu;
}
