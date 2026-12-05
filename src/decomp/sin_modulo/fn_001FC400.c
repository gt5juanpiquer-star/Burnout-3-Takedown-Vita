// @difftest args=esi:ptr ret=void campos=a0+0:ptr,a0+4:ptr,a0+0x38:ptr globales=D_0041BC18:ptr calls=fn_001FBF40:s0,s1,s2,s3|fn_001FBED0:s0,s1,s2,s3|fn_001FBF00:s0,s1,s2,s3
/* 0x001FC400 — desvincula un nodo de su lista si el bit 0 de +0x62 está activo,
 * libera sus recursos en +0x38 llamando a fn_001FBF40, fn_001FBED0 y fn_001FBF00,
 * y lo inserta al frente de la lista global 0x0041BC18 actualizando los contadores
 * en 0x0041BC38 y 0x0041BC3C. Convención: regcall (ESI). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001FC400(uint32_t esi)
{
    if ((U8(esi, 0x62) & 1) == 0) return;
#ifndef XB_PRUEBA
    {   /* GUARDA (20-nov): voces con los campos pisados (+0x38 = 0x2A, «PQRS»…) llegaban aquí desde el locutor (153270 → 155C40) y la
         * llamada por la tabla de rutinas del asa iba a la dirección 0x20 (bloqueo 1 de cada 3 carreras). No se toca. Causa raíz corregida en 13F280 (ver tabla maestra); se deja de red. */
#define VOK_(p) ((p) >= 0x10000u && (p) < 0x4000000u)
        uint32_t h_ = U32(esi, 0x38), pv_ = U32(esi, 4), nx_ = U32(esi, 0);
        if (!VOK_(esi) || !VOK_(pv_) || !VOK_(nx_) || (h_ && (!VOK_(h_) || !VOK_(U32(h_, 4))))) {
            extern void boot_log(const char *, ...); static unsigned n_;
            if (n_++ < 8) boot_log("GUARDA 1FC400: voz %X rota (sig=%X ant=%X asa=%X): no se suelta", esi, nx_, pv_, h_);
            return;
        }
#undef VOK_
    }
#endif

    uint32_t prev = U32(esi, 4);
    uint32_t next = U32(esi, 0);
    U32(prev, 0) = next;
    U32(next, 4) = prev;

    uint32_t edi = U32(esi, 0x38);
    if (edi != 0) {
        if (fn_001FBF40(edi, 8, 2, 0) != 0) {
            fn_001FBED0(edi, 8, 1, 0);
        }
        fn_001FBF00(edi, 0xB, 1, 0);
        fn_001FBF00(edi, 0xE, 1, 0);
        U32(esi, 0x38) = 0;
    }

    uint32_t head = U32(0x0041BC18, 0);
    U32(esi, 0) = head;
    U32(esi, 4) = 0x0041BC18;
    U32(head, 4) = esi;
    U32(0x0041BC18, 0) = esi;

    U32(0x0041BC3C, 0) -= U8(esi, 0x61);
    U32(0x0041BC38, 0)--;
    U32(esi, 0x44) = U32(esi, 0x48);
    U8(esi, 0x62) &= 0xFC;
    U8(esi, 0x60) = 0;
    U8(esi, 0x61) = 0;
}
