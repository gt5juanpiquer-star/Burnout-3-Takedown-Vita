// @difftest args=esi:ptr,s0:u32 ret=void virtuales=t1,t2,t4 vtabla=0:t4,4:t1 campos=a0+0xC44:idx2,a0+0xC20:idx1,a0+0xC24:idx1,a0+0x250:vtab,a0+4:vobj,a0+0xC30:idx2,a0+0xC38:idx8,a0+0xC45:idx2 globales=D_0047A4F4:ptr,D_004A4F50:idx2,D_004D576C:u32,D_004AE5BC:u32 minv=100 zonas=12
/* 0x00167C80 — paso del gestor de audio o con dt (si está en marcha, +0xC44): actualiza (método 4
 * con o + 0x250 y dt; los canales 0 y 14 con D_004AE5BC) los canales activos de la máscara de 64 bits
 * +0xC20/+0xC24 (1 << i con __allshl), avisa al banco +4 (método 0 con 4, +8, 0, 0), fija +0x260 =
 * D_003B1C10 si +0xC45 y actualiza el mezclador +0x250 (método 4 con dt). En el modo 0 (+0xC30)
 * sigue la pista de la canción D_0047A4F4 (entrada +0xC38 de 32 bytes desde +0x990): si su evento
 * (+0x9A4, bit 31) ya ha llegado (+0xC28 >= +0x990) aplica el cambio de estado (bits 10-11: 1 → pone
 * D_0047A4C5, 2 → lo borra) y pasa al siguiente. Con D_004A4F50, acumula en +0xC2C el tiempo del
 * bucle (D_004D576C · D_004AE5BC) y avanza el reloj +0xC28 en dt. Convención: o en ESI, dt (bits de
 * un float) en la pila (ret 4); métodos thiscall. */
/* NOMBRE: (sin nombre) — and `FUN_00167940`'s 20-mode dispatch chooses per mode || `ticks * DAT_0060EA1C` — the **dilated** per-frame dt — and `FUN_00167940`'s */
#include "decomp/decomp.h"

typedef void (*m1)(uint32_t self, uint32_t a);
typedef void (*m2)(uint32_t self, uint32_t a, uint32_t b);
typedef void (*m4)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

extern uint32_t D_004AE5BC, D_0047A4F4;
extern int32_t D_004D576C;
extern uint8_t D_0047A4C5, D_004A4F50;
extern float D_003B1C10;

static float fl(uint32_t u) { union { uint32_t u; float f; } x; x.u = u; return x.f; }

void fn_00167C80(uint32_t o, uint32_t dt)
{
    XB_COV(726);
    XB_SIN_ENT("fn_00167C80"); /* SINENT */
    uint32_t i, c, e, v, k;
    uint64_t m;
    if (!U8(o, 0xC44)) return;
    for (i = 0; i < 0x14; i++) {
        m = (uint64_t)1 << i;
        if (!(((uint32_t)m & U32(o, 0xC20)) | ((uint32_t)(m >> 32) & U32(o, 0xC24)))) continue;
        c = U32(o, 0x2A0 + i * 4);
        XFNV(m2, U32(U32(c, 0), 0x10))(c, o + 0x250, (i == 0xE || i == 0) ? D_004AE5BC : dt);
    }
    c = U32(o, 4);
    if (c) XFNV(m4, U32(U32(c, 0), 0))(c, 4, U32(o, 8), 0, 0);
    if (U8(o, 0xC45)) F32(o, 0x260) = D_003B1C10;
    XFNV(m1, U32(U32(o, 0x250), 0x10))(o + 0x250, dt);
    if (!U32(o, 0xC30)) {
        e = (U32(o, 0xC38) << 5) + D_0047A4F4;
        v = U32(e, 0x9A4);
        if ((v & 0x80000000u) == 0x80000000u && F32(o, 0xC28) >= F32(e, 0x990)) {
            k = (v >> 10) & 3;
            if (k == 1) D_0047A4C5 = 1;
            else if (k == 2) D_0047A4C5 = 0;
            U32(o, 0xC38) = U32(o, 0xC38) + 1;
        }
    }
    if (!D_004A4F50) return;
    F32(o, 0xC2C) = (float)D_004D576C * fl(D_004AE5BC) + F32(o, 0xC2C);
    F32(o, 0xC28) = F32(o, 0xC28) + fl(dt);
}
