// @difftest args=edi:ptr ret=void campos=a0+0x80:vobj,a0+0x84:vobj,a0+0x88:vobj,a0+0x8C:vobj,a0+0x0:idx4,a0+0x20:idx4,a0+0x40:idx4,a0+0x60:idx4,a0+0x98:vtab,a0+0x1B8:vtab,a0+0x2D8:vtab,a0+0x3F8:vtab,a0+0x9C:idx4,a0+0x1BC:idx4,a0+0x2DC:idx4,a0+0x3FC:idx4,a0+0x1B4:idxm4,a0+0x2D4:idxm4,a0+0x3F4:idxm4,a0+0x514:idxm4 virtuales=t0,t2 vtabla=1:t0,3:t2,4:t0 calls=fn_001B5B80:s0:pop|fn_00018280:eax zonas=16 minv=100
/* 0x00021B50 — actualiza los cuatro mandos de la pantalla o: refresca los conectados (fn_001B5B80),
 * avisa (método 1) a los activos (+0x80 + 4i) y, para cada puerto i (mando de 0x120 bytes en
 * +0x98 + i·0x120, estado del puerto en +0 + i·0x20): si no tenía hueco (+0x11C = −1) y el puerto
 * está en estado 2 con el mando en el mismo estado (+4), lo activa (hueco i, +0x90 + 1, método 3
 * con (o, i)); si lo tenía y el puerto ya no está en 2, lo desactiva (método 4, borra su hueco,
 * +0x90 − 1). Termina en fn_00018280 (salto de cola). Convención: o en EDI (el push edi hace de
 * argumento de fn_001B5B80); métodos thiscall. */
/* NOMBRE: CB3InputManager__Update [shipa-2:community] — actualiza los cuatro mandos de la pantalla o: refresca los conectados (fn_001B5B80), * avisa (método 1) a los activos (+0x80 + 4i) y, para cada puerto i (mando de 0x120 bytes en * +0x98 + i·0x120, estado del puerto en +0 + i·0x20): si no te */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m0)(uint32_t self);
typedef void (*m2)(uint32_t self, uint32_t a, uint32_t b);

extern unsigned long long sceKernelGetProcessTimeWide(void);
#define TM(nm, stmt) do { unsigned long long q_ = sceKernelGetProcessTimeWide(); stmt; q_ = sceKernelGetProcessTimeWide() - q_; if (q_ > 4000ull) { extern void boot_log(const char *, ...); boot_log("F21B50: %s tardó %llu us", nm, q_); } } while (0)
void fn_00021B50(uint32_t o)
{
    XB_COV(132);
    XB_SIN_ENT("fn_00021B50"); /* SINENT */
    uint32_t i, s, p, st;
    int32_t h;
    TM("1B5B80", fn_001B5B80(o));
    for (i = 0; i < 4; i++) {
        p = U32(o, 0x80 + i * 4);
        if (p) TM("m1 activo", XFNV(m0, U32(U32(p, 0), 4))(p));
    }
    for (i = 0; i < 4; i++) {
        s = o + 0x98 + i * 0x120;
        h = S32(s, 0x11C);
        st = U32(o, i * 0x20);
        if (h == -1) {
            if (st == 2 && U32(s, 4) == st) {
                U32(o, 0x80 + i * 4) = s;
                U32(o, 0x90) += 1;
                TM("m3 activar", XFNV(m2, U32(U32(s, 0), 0xC))(s, o, i));
            }
        } else if (st != 2) {
            TM("m4 desactivar", XFNV(m0, U32(U32(s, 0), 0x10))(s));
            U32(o, 0x80 + (uint32_t)h * 4) = 0;
            U32(o, 0x90) -= 1;
        }
    }
    TM("18280", fn_00018280(o));
}
