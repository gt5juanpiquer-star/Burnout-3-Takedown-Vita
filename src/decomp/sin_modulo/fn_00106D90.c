// @difftest args=eax:idx4,ecx:ptr,esi:ptr,s0:idx3 ret=u8 campos=a1+0xCC0:=a1,a1+0x40:=a1,a1+0xADC:k20100 enlazar=fn_00013CD0 calls=fn_00109640:s0:pop|fn_00156850:eax,ecx,edx|fn_00109F80:eax zonas=16 cases=1500 min=300
/* 0x00106D90 — prepara el cuerpo s (índice idx del circuito w) según el tipo t: lo inicializa
 * (fn_00109640) y guarda w, idx y t (+0x2B0..+0x2BB). t = 0: matriz de la tabla w+0xCC8 y una caja
 * simétrica de semieje w+0x870 (paso 0xC0); t = 1: matriz de w+0xCC4 (bloque idx + 6) y caja de la
 * tabla de w+0xCC0 → +0x40 (entrada idx + 0x75), con +0x260 = (mín + máx)·D_003B1A44 y el eje que
 * marca el byte +0xADC a 0; t = 2: matriz copiada del objeto idx de w+0xCC4 → +0x1024 → +8 (paso 0x50)
 * y caja de la entrada (+0xC) + 0x7B. Arma la forma de colisión +0x2C0 (fn_00156850) y el radio +0x1CC
 * (fn_00013CD0), fija +0x1F0 = D_003B2128 y termina con fn_00109F80. Convención: idx en EAX, w en ECX,
 * s en ESI, t en la pila (ret 4); devuelve 1. */
/* NOMBRE: (sin nombre) — `FUN_001069C0` — the call `FUN_00111340` makes the instant it takes a free || FUN_00111340 take a slot, then -> FUN_001069C0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void forma(uint32_t s)
{
    uint32_t a = s + 0x2C0;
    U32(a, 4) = a + 0x40;
    U32(a, 0) = a + 0x1C;
    U32(a, 8) = a + 0x100;
    U32(a, 0xC) = a + 0x180;
    U32(a, 0x10) = a + 0x1A4;
    fn_00156850(a, s + 0x1D0, s + 0x1E0);
}

static void caja(uint32_t s, uint32_t src)
{
    uint32_t k;
    for (k = 0; k < 0x20; k += 4) U32(s, 0x1D0 + k) = U32(src, k);
}

uint8_t fn_00106D90(uint32_t idx, uint32_t w, uint32_t s, uint32_t t)
{
    XB_COV(344);
    XB_SIN_ENT("fn_00106D90"); /* SINENT */
    uint8_t m = (uint8_t)t, c;
    uint32_t k, e;
    float x, q;
    fn_00109640(s);
    U32(s, 0x2B0) = w;
    U16(s, 0x2B8) = (uint16_t)idx;
    U8(s, 0x2BA) = m;
    F32(s, 0x2B4) = 0.0f;
    U8(s, 0x2BB) = 0xFF;
    U8(s, 0x4D0) = 0;
    if (m == 0) {
        U32(s, 0x204) = U32(w, 0xCC8 + idx * 4);
        x = F32(w, idx * 0xC0 + 0x870);
        U8(s, 0x20C) = 1;
        U32(s, 0x208) = s + 0x2C0;
        F32(s, 0x1CC) = x;
        F32(s, 0x1E0) = F32(0x003B1AE0u, 0);
        F32(s, 0x1E4) = 0.0f - x;
        F32(s, 0x1E8) = 0.0f - x;
        F32(s, 0x1D0) = F32(0x003A6D84u, 0);
        F32(s, 0x1D4) = x;
        F32(s, 0x1D8) = x;
        forma(s);
        for (k = 0; k < 0x10; k += 4) F32(s, 0x260 + k) = 0.0f;
        F32(s, 0x1F8) = F32(0x003B1B98u, 0);
    } else if (m == 1) {
        U8(s, 0x20C) = 1;
        U32(s, 0x204) = U32(w, 0xCC4) + (idx + 6) * 64;
        U32(s, 0x208) = s + 0x2C0;
        caja(s, U32(U32(w, 0xCC0), 0x40) + (idx + 0x75) * 32);
        forma(s);
        F32(s, 0x1CC) = fn_00013CD0(s + 0x1D0);
        q = F32(0x003B1A44u, 0);
        for (k = 0; k < 0x10; k += 4) F32(s, 0x260 + k) = (F32(s, 0x1E0 + k) + F32(s, 0x1D0 + k)) * q;
        c = U8(U32(U32(w, 0xCC0), 0x40) + (int32_t)S16(s, 0x2B8), 0xADC);
        if (c == 0) {
            F32(s, 0x264) = 0.0f;
        } else if (c == 1) {
            F32(s, 0x260) = 0.0f;
        } else if (c == 2) {
            F32(s, 0x268) = 0.0f;
            F32(s, 0x264) = 0.0f;
        }
    } else if (m == 2) {
        e = U32(U32(U32(w, 0xCC4), 0x1024), 8) + idx * 0x50;
        for (k = 0; k < 0x40; k += 4) U32(s, 0x220 + k) = U32(e, 0x10 + k);
        U32(s, 0x204) = s + 0x220;
        U8(s, 0x20C) = 1;
        U32(s, 0x208) = s + 0x2C0;
        caja(s, U32(U32(w, 0xCC0), 0x40) + ((int32_t)S8(e, 0xC) + 0x7B) * 32);
        forma(s);
        F32(s, 0x1CC) = fn_00013CD0(s + 0x1D0);
    }
    F32(s, 0x1F0) = F32(0x003B2128u, 0);
    fn_00109F80(s);
    return 1;
}
