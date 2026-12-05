// @difftest args=al:u8,ecx:ptr ret=void calls=fn_00152670:ebx,edx,s0:pop|fn_00152740:esi,edx campos=a1+0x10:idx2,a1+0x14:idx2,a1+0x3C:idx2
/* 0x001525D0 — paso del mezclador de los dos canales de o: sube (con a) o baja el nivel +0x28 en
 * D_003A6D84 mientras no llegue a 1 (D_003B1A4C) o a D_003B1AA0; arranca con fn_00152670(o, datos,
 * canal) cada canal sin voz (+0x10 / +0x14; datos +0x20 / +0x24); consume el aviso +0x3C o, si no
 * hay, descuenta +0x38; y actualiza cada canal con voz (fn_00152740(o, canal)).
 * Convención: a en AL, o en ECX; fn_00152670 recibe o en EBX, los datos en EDX y el canal en la
 * pila (ret 4); fn_00152740, o en ESI y el canal en EDX. */
/* NOMBRE: (sin nombre) — paso del mezclador de los dos canales de o: sube (con a) o baja el nivel +0x28 en * D_003A6D84 mientras no llegue a 1 (D_003B1A4C) o a D_003B1AA0; arranca con fn_00152670(o, datos, * canal) cada canal sin voz (+0x10 / +0x14; datos +0x20 / + */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A4C, D_003A6D84, D_003B1AA0;

void fn_001525D0(uint8_t a, uint32_t o)
{
    XB_COV(619);
    XB_SIN_ENT("fn_001525D0"); /* SINENT */
    uint32_t n;
#if defined(__vita__)
    { extern void boot_log(const char *, ...); static uint32_t vistos_[16]; static unsigned nv_; unsigned q_; uint32_t d0_ = U32(o, 0x20), d1_ = U32(o, 0x24);      /* DIAG 15-nov: datos de canal que no son punteros (efectos de sonido mudos) */
      if ((d0_ && (d0_ < 0x10000u || d0_ >= 0x04000000u)) || (d1_ && (d1_ < 0x10000u || d1_ >= 0x04000000u)) || nv_ < 3) {
          for (q_ = 0; q_ < nv_ && vistos_[q_] != o; q_++);
          if (q_ == nv_ && nv_ < 16) { vistos_[nv_++] = o; boot_log("DIAG1525D0 o=%X: %08X %08X %08X %08X | v0=%08X v1=%08X id0=%08X id1=%08X | d0=%08X d1=%08X %08X %08X | %08X %08X %08X %08X", o, U32(o, 0), U32(o, 4), U32(o, 8), U32(o, 0xC), U32(o, 0x10), U32(o, 0x14), U32(o, 0x18), U32(o, 0x1C), d0_, d1_, U32(o, 0x28), U32(o, 0x2C), U32(o, 0x30), U32(o, 0x34), U32(o, 0x38), U32(o, 0x3C)); } } }
#endif
    if (a) {
        if (D_003B1A4C > F32(o, 0x28)) F32(o, 0x28) = F32(o, 0x28) + D_003A6D84;
    } else if (F32(o, 0x28) > D_003B1AA0) {
        F32(o, 0x28) = F32(o, 0x28) - D_003A6D84;
    }
    if (!U32(o, 0x10)) fn_00152670(o, U32(o, 0x20), 0);
    if (!U32(o, 0x14)) fn_00152670(o, U32(o, 0x24), 1);
    if (U8(o, 0x3C)) {
        U8(o, 0x3C) = 0;
    } else {
        n = U32(o, 0x38);
        if (n) U32(o, 0x38) = n - 1;
    }
    if (U32(o, 0x10)) fn_00152740(o, 0);
    if (U32(o, 0x14)) fn_00152740(o, 1);
}
