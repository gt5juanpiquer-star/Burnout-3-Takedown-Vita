// @difftest args=eax:ptr ret=u8 calls=fn_0010AFF0:s0:u8
/* 0x0010AF90 — ¿se ha movido el sólido lo suficiente? Si la distancia² entre su posición (+0x60) y la
 * última guardada (+0x150) es menor que D_003B215C devuelve 0; si no, devuelve fn_0010AFF0(o).
 * Convención: o en EAX (alineado); devuelve AL. */
/* NOMBRE: (sin nombre) — └─ FUN_0010ABC0 [C] coincidence reject, then || ## 3. Narrow phase — FUN_0010A9D0 / FUN_0010ABC0 / FUN_0010AC20 [C] */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B215C;

uint8_t fn_0010AF90(uint32_t o)
{
    XB_COV(361);
    XB_SIN_ENT("fn_0010AF90"); /* SINENT */
    float x = F32(o, 0x60) - F32(o, 0x150), y = F32(o, 0x64) - F32(o, 0x154), z = F32(o, 0x68) - F32(o, 0x158);
#ifndef XB_PRUEBA
    {   /* DIAG (16-nov): choques coche-coche que nunca se aplican */
        extern void boot_log(const char *, ...); extern unsigned long long sceKernelGetProcessTimeWide(void);
        static unsigned long long t0_; static unsigned n_, cerca_, si_; static float dmin_ = 1e30f; float d2_ = x * x + y * y + z * z; uint8_t r_;
        n_++; if (d2_ < dmin_) dmin_ = d2_;
        if (D_003B215C > d2_) { cerca_++; r_ = 0; } else { r_ = fn_0010AFF0(o); if (r_) si_++; }
        if (sceKernelGetProcessTimeWide() - t0_ > 10000000ull) { t0_ = sceKernelGetProcessTimeWide(); boot_log("AF90 llamadas=%u rechazo_cerca=%u contacto=%u d2_min=%.3f umbral=%.3f", n_, cerca_, si_, (double)dmin_, (double)D_003B215C); n_ = cerca_ = si_ = 0; dmin_ = 1e30f; }
        return r_;
    }
#endif
    if (D_003B215C > x * x + y * y + z * z) return 0;
    return fn_0010AFF0(o);
}
