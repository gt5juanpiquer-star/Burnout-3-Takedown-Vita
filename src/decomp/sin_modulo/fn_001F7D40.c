// @difftest args=s0:u32,s1:u32,s2:ptr,s3:u32,s4:u32,s5:u32 ret=u32 x87 finitos=1 calls=fn_001F7BD0:esi,edi|fn_001F7F50:s0,s1,s2,s3,s4 globales=D_003C1620:idx4,D_0041B91C:ptr,D_0041B910:ptr,D_0041B920:vfn campos=a2+0x0:fr-4_4,a2+0x4:fr-4_4,a2+0x8:fr-4_4,a2+0x10:k41B910,a2+0x18:fr-4_4,a2+0x1C:fr-4_4,a2+0x20:fr-4_4,D_0041B910+0x0:=a2+0x10,D_0041B910+0x8:fr-4_4,D_0041B910+0xC:fr-4_4,D_0041B910+0x10:fr-4_4 virtuales=c0 vst0 cases=3000 min=300
/* 0x001F7D40 — elige el oyente de una voz 3D y calcula sus parámetros. Con el modo D_003C1620 = 2 toma el oyente fijo D_0041B91C;
 * con 3 recorre la lista circular D_0041B910 (nodo en +0, oyente = nodo − 0x28, posición en +0x30..+0x38) y se queda con el más
 * cercano a la fuente a2 (distancia² en la x87, (dy² + dx²) + dz², guardada como float; si D_0041B920 no es nulo se usa
 * D_0041B920(a1, oyente) + distancia² como medida), o con 0 si la lista está vacía; en los dos casos lo pasa a fn_001F7BD0(a2, oyente).
 * Con otro modo no llama a fn_001F7BD0. Después fn_001F7F50(a0, a2, a3, a4, a5) y devuelve su EAX. Convención: cdecl, 6 argumentos.
 * (7-dic) en carrera ~54 llamadas por fotograma desde fn_0020D4E0 (sonido de los coches). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/x87.h"

uint32_t fn_001F7BD0(uint32_t esi, uint32_t edi);
uint32_t fn_001F7F50(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
typedef float (*f7d40_fn)(uint32_t, uint32_t);

static inline x87_t ld_(uint32_t a) { return x87_ld(xb_u2f(U32(a, 0))); }

uint32_t fn_001F7D40(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    XB_COV(4982);
    uint32_t modo = U32(0x003C1620u, 0), esi = a2;
    if (modo == 2u) fn_001F7BD0(esi, U32(0x0041B91Cu, 0));
    else if (modo == 3u) {
        uint32_t ebp = U32(0x0041B910u, 0), edi = 0, mejor = 0x7F7FFFFFu;
        while (ebp != 0x0041B910u) {
            uint32_t ebx = ebp - 0x28u, d2f;
            x87_t dx = x87_sub(ld_(ebp + 8u), ld_(esi));
            uint32_t f = U32(0x0041B920u, 0);
            x87_t dy = x87_sub(ld_(ebx + 0x34u), ld_(esi + 4u));
            x87_t dz = x87_sub(ld_(ebx + 0x38u), ld_(esi + 8u));
            x87_t d2 = x87_add(x87_add(x87_mul(dy, dy), x87_mul(dx, dx)), x87_mul(dz, dz));
            d2f = lf_f2u(x87_f32d(d2));
            if (f) d2 = x87_add(x87_ld(XFN(f7d40_fn, U32(0x0041B920u, 0))(a1, ebx)), x87_ld(xb_u2f(d2f)));
            if (d2 < x87_ld(xb_u2f(mejor))) { mejor = lf_f2u(x87_f32d(d2)); edi = ebx; }
            ebp = U32(ebp, 0);
            XB_PUNTO();
        }
        fn_001F7BD0(esi, edi);
    }
    return fn_001F7F50(a0, a2, a3, a4, a5, 0, 0, 0, 0);
}
