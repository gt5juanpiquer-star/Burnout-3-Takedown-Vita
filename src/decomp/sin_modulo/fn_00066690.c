// @difftest args=s0:idx8,s1:u32,s2:idx4,s3:u32 ret=void globales=D_00463EE0:idx4,D_00463EB4:idx5,D_00463EBC:idx6,D_00463ED4:idx6,D_00464023:idx2,D_00464024:idx2 calls=fn_00021AC0:edi,ebx|fn_00066CC0:s0,s1,s2:pop|fn_000147A0:s0,s1,s2,edi:pop|fn_00157640:s0,s1:ret8|fn_000601D0:esi,s0:pop|fn_0005EAC0:eax cases=4000 min=300
/* 0x00066690 — despachador de eventos de la selección de rondas (stdcall, 4 args en pila, ret 0x10; ECX no se usa). Tabla de rondas en D_00463F30 (pares lo/hi,
 * 8 bytes) con tercera columna en D_00463F70, índice D_00463EE0, modo D_00463EB4 (1..4), D_00463EBC y límite D_00463ED4.
 *  a0 == 3: lanza fn_00066CC0 con la ronda 0 si el modo es 1 o 2, o con ceros.
 *  a0 == 5, a2 == 3: retrocede una ronda (fn_00066CC0 con ella) o, si ya está en la primera, cambia la máquina 0x00567530 según el modo.
 *  a0 == 5, a2 == 0: guarda la ronda actual (D_00559A10/14/30) en la tabla y, según el modo: 1 clasifica con fn_00157640 y pasa el resultado a fn_000601D0;
 *    2 avanza/compacta la tabla (D_00464023/24) o calcula el mínimo de dos clasificaciones; 3 y 4 reinician. Otros modos cambian la máquina.
 * La clasificación del par (lo, hi) devuelve 1..6 según unas constantes de 64 bits concretas. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define TAB_LO(i)  U32(0x00463F30u + (uint32_t)(i) * 8u, 0)
#define TAB_HI(i)  U32(0x00463F34u + (uint32_t)(i) * 8u, 0)
#define TAB_C(i)   U32(0x00463F70u + (uint32_t)(i) * 4u, 0)

static uint32_t clasif(uint32_t lo, uint32_t hi)
{
    if (hi > 0x790798FBu || (hi == 0x790798FBu && lo > 0xA1173200u)) {
        if (lo == 0xA1192600u && hi == 0x790798FBu) return 5;
        if (lo == 0xA11A2000u && hi == 0x790798FBu) return 5;
        return 1;
    }
    if (lo == 0xA1173200u && hi == 0x790798FBu) return 4;
    if (lo == 0x67422A00u && hi == 0x77042838u) return 6;
    if (lo == 0xA1153E00u && hi == 0x790798FBu) return 3;
    if (lo == 0xA1163800u && hi == 0x790798FBu) return 2;
    return 1;
}

static void lanza_ronda(uint32_t i)      /* fn_00066CC0(lo, hi, columna 3) de la ronda i */
{
    fn_00066CC0(TAB_LO(i), TAB_HI(i), TAB_C(i));
}

void fn_00066690(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    { extern void boot_log(const char *, ...); static unsigned n; if ((a0 == 3 || a0 == 5) && ++n <= 160) boot_log("RACE66690 n=%u msg=%X b=%X sub=%X d=%X idx=%u mode=%u lim=%u flags=%u/%u", n, a0, a1, a2, a3, U32(0x00463EE0,0), U32(0x00463EB4,0), U32(0x00463ED4,0), U8(0x00464023,0), U8(0x00464024,0)); }
    (void)a1;
    if (a0 == 3) {
        int32_t modo = (int32_t)U32(0x00463EB4, 0);
        if (modo > 0 && modo <= 2) fn_00066CC0(TAB_LO(0), TAB_HI(0), TAB_C(0));
        else fn_00066CC0(0, 0, 0);
        return;
    }
    if (a0 != 5) return;

    if (a2 == 3) {
        int32_t n = (int32_t)U32(0x00463EE0, 0);
        if (n > 0) {
            uint32_t modo = U32(0x00463EB4, 0);
            n--;
            U32(0x00463EE0, 0) = (uint32_t)n;
            if (modo == 2 && U32(0x00463EBC, 0) != 4) AJ_fn_00021AC0(0x004AE5CCu, 1);
            lanza_ronda((uint32_t)n);
            return;
        }
        {
            uint32_t modo = U32(0x00463EB4, 0);
            if (modo == 1) {
                fn_000147A0(0x00567530u, 0x86353F29u, 0x94413CADu, 3);
            } else if (modo == 2) {
                if (U32(0x00463EBC, 0) == 4) fn_000147A0(0x00567530u, 0xDE75847Du, 0x94414032u, 3);
                else                         fn_000147A0(0x00567530u, 0xABD53F29u, 0x94413CD3u, 3);
            } else {
                fn_000147A0(0x00567530u, 0xC3BF9CAAu, 0x94413E52u, 3);
            }
        }
        return;
    }
    if (a2 != 0) return;

    /* a0 == 5, a2 == 0: guarda la ronda actual en la tabla */
    {
        uint32_t i = U32(0x00463EE0, 0);
        uint32_t modo1;
        TAB_LO(i) = U32(0x00559A10, 0);
        i = U32(0x00463EE0, 0);
        TAB_HI(i) = U32(0x00559A14, 0);
        i = U32(0x00463EE0, 0);
        TAB_C(i) = U32(0x00559A30, 0);
        modo1 = U32(0x00463EB4, 0) - 1u;
        if (modo1 > 3u) {
            U32(0x00463EE0, 0) = 1;
            goto cambia_maquina;
        }
        switch (modo1) {
        case 0: {
            uint32_t r;
            U32(0x00463EE0, 0) = 1;
            r = fn_00157640(U32(0x00559A10, 0), U32(0x00559A14, 0));
            if (r == 5) r = clasif(U32(0x00559A10, 0), U32(0x00559A14, 0));
            fn_000601D0(0x00463EB0u, r);
            goto cambia_maquina;
        }
        case 1:
            break;
        default:
            U32(0x00463EE0, 0) = 1;
            fn_0005EAC0(0x00463EB0u);
            return;
        }
    }

    /* modo 2 */
    if (U32(0x00463EBC, 0) == 4) {
        uint32_t f23 = U8(0x00464023, 0);
        uint32_t f24 = U8(0x00464024, 0);
        if (f23 != 0) {
            if (f24 != 0) {
                uint32_t n = U32(0x00463EE0, 0);
                if (n == 0) {
                    uint32_t c = TAB_C(0), d = TAB_HI(0), e = TAB_LO(0);
                    U32(0x00463EE0, 0) = 1;
                    fn_00066CC0(e, d, c);
                    return;
                }
                U8(0x004AF106, 0) = (uint8_t)a3;
                U8(0x004AF108, 0) = 1;
                if ((int32_t)U32(0x00463ED4, 0) > 2) {
                    uint32_t k = 2, lim;
                    do {
                        TAB_LO(k) = TAB_LO(0);
                        TAB_HI(k) = TAB_HI(0);
                        U32(0x00463F38u + k * 8u, 0) = U32(0x00463F38, 0);
                        U32(0x00463F3Cu + k * 8u, 0) = U32(0x00463F3C, 0);
                        lim = U32(0x00463ED4, 0);
                        k += 2;
                    } while ((int32_t)k < (int32_t)lim);
                }
                U32(0x00463EE0, 0) = 0;
                fn_0005EAC0(0x00463EB0u);
                return;
            }
            /* f23 != 0, f24 == 0 */
            if ((int32_t)U32(0x00463ED4, 0) > 1) {
                uint32_t k = 1, lim;
                do {
                    TAB_LO(k) = TAB_LO(0);
                    TAB_HI(k) = TAB_HI(0);
                    TAB_C(k) = TAB_C(0);
                    lim = U32(0x00463ED4, 0);
                    k++;
                } while ((int32_t)k < (int32_t)lim);
            } else {
                U32(0x00463EE0, 0) = 1;
            }
            fn_0005EAC0(0x00463EB0u);
            return;
        }
        /* f23 == 0 */
        {
            uint32_t n = U32(0x00463EE0, 0), lim;
            if (f24 != 0 && n == 1) {
                U8(0x004AF108, 0) = 1;
                U8(0x004AF106, 0) = (uint8_t)a3;
            }
            lim = U32(0x00463ED4, 0);
            n++;
            U32(0x00463EE0, 0) = n;
            if ((int32_t)n < (int32_t)lim) {
                fn_00066CC0(U32(0x00463F28u + n * 8u, 0), U32(0x00463F2Cu + n * 8u, 0), U32(0x00463F6Cu + n * 4u, 0));
                return;
            }
            fn_0005EAC0(0x00463EB0u);
            U32(0x00463EE0, 0) = 0;
            return;
        }
    } else {
        int32_t n = (int32_t)U32(0x00463EE0, 0);
        if (n >= 1) {
            uint32_t lo = TAB_LO(0), hi = TAB_HI(0), r1, r2, m;
            U32(0x00463EE0, 0) = 2;
            U8(0x004AF108, 0) = 1;
            U8(0x004AF106, 0) = (uint8_t)a3;
            r1 = fn_00157640(lo, hi);
            if (r1 == 5) r1 = clasif(U32(0x00559A10, 0), U32(0x00559A14, 0));
            r2 = fn_00157640(U32(0x00463F38, 0), U32(0x00463F3C, 0));
            if (r2 == 5) r2 = clasif(U32(0x00559A10, 0), U32(0x00559A14, 0));
            m = ((int32_t)r1 < (int32_t)r2) ? r1 : r2;
            fn_000601D0(0x00463EB0u, m);
            fn_0005EAC0(0x00463EB0u);
            return;
        }
        n++;
        U32(0x00463EE0, 0) = (uint32_t)n;
        fn_00066CC0(TAB_LO(n), TAB_HI(n), TAB_C(n));
        return;
    }

cambia_maquina:
    fn_000147A0(0x00567530u, 0xC5AD5E97u, 0x94414036u, 0);
}
