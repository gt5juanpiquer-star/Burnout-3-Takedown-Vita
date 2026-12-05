// @difftest args=ebx:ptr ret=u8 calls=fn_00122B10:esi:u8|fn_0011A340:esi|fn_00106C70:esi|fn_00111630:eax,s0,s1,ecx:pop|fn_00114670:eax|fn_00111EC0:eax,ecx globales=D_004D5730:ptr,D_00739B64:ptr,D_0073A570:idx4,D_0073A574:idx4,D_0073A578:idx1,D_00739B84:idx4 campos=D_004D5730+0x1B8:vobj virtuales=t0 vtabla=44:t0,36:t0,37:t0 zonas=256 cases=6000 min=300
/* 0x00110820 — reinicia el gestor de choques/colisiones o (argumento oculto en EBX): corrige a 0
 * las variables globales D_003EC19C.. que valgan -1, borra las tablas de cuerpos y entradas,
 * reinicia los 0x40 vehículos (fn_00122B10) y los rivales (fn_0011A340) y objetos de escena
 * (fn_00106C70), da de alta los coches de los tres grupos (fn_00111630), añade las entradas de la
 * escena (fn_00114670) según el tipo de partida (métodos virtuales +0xB0, +0x90, +0x94) y mete
 * todas las entradas en las listas de barrido (fn_00111EC0). Devuelve 1 en AL.
 * Convención: o en EBX; devuelve AL.
 * Nota: ECX llega a fn_00111630 sin reasignar (arrastra restos): o+0x60 si no hay grupo 1,
 * o+0x1CB80 en los grupos 1 y 2, y en el grupo 3 el contador (1.ª vuelta) y luego el cuerpo
 * cargado de la tabla D_00572D38 en la vuelta anterior. */
/* NOMBRE: (sin nombre) — instance lists; reader `FUN_00110420 @0x001109CB..0x00110A46` (world slot || `FUN_00110420 @0x001109CB..0x00110A46`, transcribed instruction by instruction: */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*mth0)(uint32_t self);

static void limpia(uint32_t a, uint32_t n, uint32_t paso)
{
    for (; n; n--, a += paso) {
        U32(a, 0) = 0; U32(a, 4) = 0; U32(a, 8) = 0;
        U32(a, 0xC) = 0; U32(a, 0x10) = 0; U32(a, 0x14) = 0;
    }
}

static void ceros(uint32_t a, uint32_t n)
{
    uint32_t i;
    for (i = 0; i < n; i++) U32(a, i * 4) = 0;
}

uint8_t fn_00110820(uint32_t o)
{
    XB_COV(394);
    XB_SIN_ENT("fn_00110820"); /* SINENT */
    static const uint32_t gl[] = {
        0x3ec19c, 0x3ec1a4, 0x3ec1a0, 0x3ec1a8, 0x3ec1ac, 0x3ec208, 0x3ec1d8, 0x3ec1e0,
        0x3ec1b0, 0x3ec1dc, 0x3ec1e4, 0x3ec1b4, 0x3ec1c4, 0x3ec1c8, 0x3ec1cc, 0x3ec1d4,
        0x3ec1d0, 0x3ec1b8, 0x3ec1bc, 0x3ec1c0, 0x3ec1f4, 0x3ec1e8, 0x3ec1ec, 0x3ec1f0,
        0x3ec1f8, 0x3ec204, 0x3ec1fc, 0x3ec200
    };
    uint32_t i, j, p, cur, n, e, ec, var8, cnt, ent, box, ob, g;
    int32_t k;

    for (i = 0; i < sizeof(gl) / sizeof(gl[0]); i++)
        if (U32(gl[i], 0) == 0xFFFFFFFFu) U32(gl[i], 0) = 0;

    limpia(o + 0x1d848, 2, 0x4ad0);
    limpia(o + 0x26de8, 5, 0x1580);
    limpia(o + 0x2d968, 5, 0x1560);
    limpia(o + 0x34448, 0x40, 0x2430);

    U32(o, 0xe9ca8) = 0xFFFFFFFFu;
    U32(o, 0x1cb70) = 0;
    U32(o, 0x1cb74) = 0;
    U32(o, 0xe9c90) = 0;
    U32(o, 0xe6c80) = 0;
    U32(o, 0xe6c84) = 0;
    U32(o, 0xe6c88) = 0;
    U32(o, 0xe6c8c) = 0;
    ceros(o + 0x70, 0x3960);
    ceros(o + 0xe5f0, 0x3960);
    ceros(o + 0xe6c90, 0xc00);

    p = o + 0x34b60;
    for (i = 0x40; i; i--) {
        fn_00122B10(p - 0x13e0);
        ceros(p - 0x80, 0x20);
        ceros(p, 0x410);
        U32(p, 0x1040) = 0;
        U32(p, 0x1044) = 0;
        U8(p, 0x1048) = 0;
        U8(p, 0x1049) = 0;
        U8(p, 0x104b) = 0;
        U8(p, 0x104c) = 1;
        p += 0x2430;
    }

    ceros(o + 0xe6b80, 0x40);
    U32(o, 0xe9c98) = 0;
    U32(o, 0xe9c9c) = 0;
    U32(o, 0xe9ca0) = 0;
    U32(o, 0xe9ca4) = 0;

    p = o + 0xc4380;
    for (i = 0x20; i; i--) { fn_0011A340(p); p += 0x780; }
    p = o + 0xd3380;
    for (i = 0x40; i; i--) { fn_00106C70(p); p += 0x4e0; }

    ec = o;
    for (i = 0; (int32_t)i < 6; i++) {
        U8(o, 0x60 + i) = 0;
        U32(o, i * 0x10) = 0;
        U16(o, i * 0x10 + 4) = 0;
        ec += 0x10;
    }

    /* grupo 1 */
    n = U32(0x73a570, 0);
    U32(o, 0xe6c80) = n;
    if ((int32_t)n > 0) {
        ec = o + 0x1cb80;
        cur = ec;
        p = 0x73a580;
        i = 0;
        do {
            fn_00111630(o, p, i, ec);
            U32(p, 0x2440) = cur;
            U32(o, 0x1cb70) = U32(o, 0x1cb70) + 1;
            cur += 0x4ad0;
            i++;
            p += 0x27e0;
        } while ((int32_t)i < S32(o, 0xe6c80));
    }

    /* grupo 2 */
    n = U32(0x73a574, 0);
    U32(o, 0xe6c84) = n;
    if ((int32_t)n > 0) {
        cur = o + 0x26120;
        p = 0x73f540;
        i = 0;
        do {
            fn_00111630(o, p, i, ec);
            U32(p, 0x2440) = cur;
            U32(o, 0x1cb70) = U32(o, 0x1cb70) + 1;
            cur += 0x1580;
            i++;
            p += 0x2470;
        } while ((int32_t)i < S32(o, 0xe6c84));
    }

    /* grupo 3 */
    n = U32(0x73a578, 0);
    ec = n;
    U32(o, 0xe6c88) = n;
    if ((int32_t)n > 0) {
        cur = o + 0x2cca0;
        p = 0x74ab70;
        i = 0;
        do {
            fn_00111630(o, p, i, ec);
            e = U32((uint32_t)((int32_t)S8(p, 0x19bc)) * 4u + 0x572d38u, 0);
            ec = e;
            U32(e, 0x6f4) = cur;
            U32(o, 0x1cb70) = U32(o, 0x1cb70) + 1;
            cur += 0x1560;
            i++;
            p += 0x1ab0;
        } while ((int32_t)i < S32(o, 0xe6c88));
    }

    ob = U32(U32(0x4d5730, 0), 0x1b8);
    if ((uint8_t)XFNV(mth0, U32(U32(ob, 0), 0xb0))(ob) == 0) {
        int modo = 0;
        g = U32(0x4d5730, 0);
        if (g != 0 && (ob = U32(g, 0x1b8)) != 0) {
            if (XFNV(mth0, U32(U32(ob, 0), 0x90))(ob) == 6) modo = 1;
            else if (XFNV(mth0, U32(U32(ob, 0), 0x94))(ob) == 3) modo = 1;
            else if (XFNV(mth0, U32(U32(ob, 0), 0x94))(ob) == 4) modo = 1;
            else if (XFNV(mth0, U32(U32(ob, 0), 0x94))(ob) == 5) modo = 1;
        }
        if (modo) {
            int32_t s = S32(0x732340, 0);
            int32_t r, a, t, m;
            uint32_t b = (s <= 0) ? 0u : 0x668240u;
            int got = 0;
            cnt = 0x13;
            var8 = 0;
            r = S8(b, 0x216);
            if (r >= 0) {
                int salta = 0;
                a = S32(0x739b9c, 0);
                t = S32(0x739ba4, 0);
                m = S32(0x739b84, 0);
                if (a != t && r == a % m) salta = 1;
                if (!salta && r < m) {
                    uint32_t q = U32(0x739cf4, (uint32_t)r * 4u);
                    if (U32(q, 0) == 2 && q != 0 && S32(q, 4) > 0) {
                        var8 = U32(q, 4) - 1;
                        got = 1;
                    }
                }
            }
            if (!got)
                var8 = (uint32_t)(int32_t)S16(U32(0x739b64, 0), 0x54) - 1;
        } else {
            cnt = (uint32_t)(int32_t)S16(U32(0x739b64, 0), 0x54);
            var8 = 0;
        }
        if ((int32_t)cnt > 0) {
            for (; cnt; cnt--) {
                for (i = 0; (int32_t)i < (int32_t)U8(0x737a36, 0); i++) {
                    uint32_t t = U32(U32(0x737a38, 0), var8 * 4);
                    if (U8(t, i) == 0) continue;
                    j = 0;
                    do {
                        box = U32(U32(U32(0x737a3c, 0), var8 * 4), i * 4) + j * 4;
                        ent = U32(o, 0x1cb70) * 0x30 + o + 0x70;
                        U32(ent, 0xc) = box;
                        U8(ent, 0) = 5;
                        U32(ent, 4) = ((uint32_t)U16(box, 0) << 6) + U32(0x737a28, 0);
                        U8(ent, 1) = 0;
                        U32(ent, 8) = (uint32_t)U8(box, 2) * 0x70 + U32(U32(0x739b64, 0), 0x3c);
                        U8(ent, 2) = 0;
                        fn_00114670(ent);
                        U32(o, 0x1cb70) = U32(o, 0x1cb70) + 1;
                        j++;
                    } while ((int32_t)j < (int32_t)U8(U32(U32(0x737a38, 0), var8 * 4), i));
                }
                k = S16(U32(0x739b64, 0), 0x54);
                var8 = (uint32_t)((int32_t)(var8 + 1) % k);
            }
        }
    }

    for (i = 0; (int32_t)i < S32(o, 0x1cb70); i++)
        fn_00111EC0(o, i);
    return 1;
}
