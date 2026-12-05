// @difftest args=s0:ptr ret=void globales=D_00737A2C:ptr calls=fn_00183F70:eax,edx:pop|fn_00185700:s0,s1:pop|fn_001863D0:s0:pop|fn_00186F50:edi,esi,s0:pop|fn_001507C0:eax,xmm0,edx,s0:pop|fn_0014E130:eax,xmm0,s0:pop|fn_0014EAC0:edx,ecx,s0,s1,fs2:pop|fn_00186C40:ebx,s0:pop|fn_00186FC0:eax,edi|fn_00187210:ecx,s0:pop cases=3000
/* 0x00183D80 — evento de fin de tick del gestor de sonido/daño mgr: para cada entrada de la lista
 * de D_00732374 (D_00735350 entradas, paso 0x30) cuyo byte +8 está activo y cuyos punteros +0 y +4
 * apuntan a objetos con el byte +1 a 0, la reactiva (fn_00183F70 con la entrada − 0x24); para cada
 * coche activo de D_0064B730 (D_00668230 entradas, paso 0x30; tipo en el byte 0 uno de
 * {0,1,2,4,6,7} y byte 1 a 0), si su bloque de físicas (+0xC) tiene efectos (+0x198) despacha
 * según el tipo: 0/1 y 2 avisan al gestor (fn_00185700 con 0/1), 4 detiene los derrapes
 * (fn_001863D0), 6 el golpe contra el escenario (+0x220, índice D_00737A2C[+2], fn_00186F50), 7 el
 * sonido de derrape: si no está marcado (+0x2BA), lo arranca (fn_001507C0); si vale 2, lo actualiza
 * (fn_0014E130); si no, envía el evento (fn_0014EAC0, reutilizando el registro ECX de la velocidad
 * con el byte bajo puesto a 1) y en los dos últimos casos lo detiene (fn_00186C40); el tipo 7,
 * además, siempre recoloca la fuente (fn_00186FC0). Por último, para las 20 entradas de
 * D_00735379 (paso 0x10) marcadas, las procesa (fn_00187210 con la entrada − 9) y las desmarca.
 * Convención: mgr en la pila (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — -> FUN_001839E0 / FUN_00183BD0 -> FUN_0014DDF0 per-track prop hits */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00183D80(uint32_t mgr)
{
    XB_COV(785);
    XB_SIN_ENT("fn_00183D80"); /* SINENT */
    uint32_t i;
    int32_t n;

    n = (int32_t)U32(0x00735350, 0);
    if (n > 0) {
        uint32_t e = 0x00732374;
        for (i = 0; i < (uint32_t)n; i++, e += 0x30) {
            if (U8(e, 8) == 0) continue;
            if (U8(U32(e, 0), 1) != 0) continue;
            if (U8(U32(e, 4), 1) != 0) continue;
            fn_00183F70(mgr, e - 0x24);
        }
    }

    n = (int32_t)U32(0x00668230, 0);
    if (n > 0) {
        uint32_t p = 0x0064B730;
        for (i = 0; i < (uint32_t)n; i++, p += 0x30) {
            uint8_t t = U8(p, 0);
            uint32_t car;

            if (t != 2 && t != 0 && t != 1 && t != 4 && t != 6 && t != 7) continue;
            if (U8(p, 1) != 0) continue;
            car = U32(p, 0xC);
            if (U32(car, 0x198) != 0) {
                switch (t) {
                case 0:
                case 1:
                    fn_00185700(mgr, 0);
                    break;
                case 2:
                    fn_00185700(mgr, 1);
                    break;
                case 4:
                    fn_001863D0(car);
                    break;
                case 6: {
                    uint32_t esc = U32(car, 0x220);
                    uint8_t idx = U8(esc, 2);
                    uint32_t tab = U32(0x00737A2C, 0);
                    uint8_t nn = U8(tab, idx);
                    fn_00186F50(car, nn, mgr);
                    break;
                }
                case 7: {
                    uint8_t fl = U8(car, 0x2BA);
                    if (fl == 0) {
                        fn_001507C0(0x0040F640, F32(car, 0x194), U32(car, 0x204) + 0x30, 1);
                    } else {
                        if (fl == 2) {
                            AJ_fn_0014E130(0x0040F640, F32(car, 0x194), car);
                        } else {
                            union { float f; uint32_t u; } v;
                            uint32_t c;
                            v.f = F32(car, 0x194);
                            c = (v.u & 0xFFFFFF00u) | 1u;
                            fn_0014EAC0((uint32_t)(int32_t)S16(car, 0x2B8), c,
                                        0x0040F640, U32(car, 0x204) + 0x30, F32(car, 0x194));
                        }
                        fn_00186C40(car, mgr);
                    }
                    break;
                }
                default:
                    break;
                }
            }
            if (t == 7) fn_00186FC0(car, mgr);
        }
    }

    {
        uint32_t q = 0x00735379;
        for (i = 0; i < 0x14; i++, q += 0x10) {
            if (U8(q, 0) != 0) {
                fn_00187210(q - 9, mgr);
                U8(q, 0) = 0;
            }
        }
    }
}
