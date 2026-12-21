/* 0x001AD1A0 — dibujo de los tipos de objeto del mundo (edi = tabla de tipos T, 0x737A24; s0 = nº de tramos (s8), s1 = primer tramo
 * (u16), s2 = bytes de desplazamiento por tramo; stdcall, ret 0xC). Si el objeto [[0x4D5730]+0x1B8] dice que no (método +0xB0), nada.
 * Por cada grupo j < byte T+0x12 (grupos de 0x70 bytes en [[0x739B64]+0x3C]): prepara el objeto de dibujo 0x54A210 (+0xC8 = grupo+0x20,
 * +0xCC = 0, +0xD0/+0xD4 = distancias², +0xC0 = 0), 38E70 y el material (395D0 + 34F150 de 0x14 o 0x18 palabras; o aplazado con
 * a950_poner, como la elevada); para cada tramo (tramo = (s1 + s8 desplazamiento) módulo [[0x739B64]+0x54]) las copias de la lista
 * [[T+0x18]+4·tramo][j] (cuenta [[T+0x14]+4·tramo][j], entradas de 4 bytes: matriz u16 en T+4 de 64 bytes, +3 == 2 se salta) y las
 * sueltas de T+0x1C (grupo +0x1E == j, +0x1F != 2), con 3AA50 o 3ACE0 (si [0x54A2D0] o el modo [[0x54A2D4]] es 9). Suelta el material
 * aplazado al salir (a950_soltar). Nativa del 18-dic (antes elevada, 580 bytes). 1:1 con el desensamblado. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_00038E70(void);
extern void fn_000395D0(void);
extern void fn_0003AA50(void);
extern void fn_0003ACE0(void);
extern void fn_0034F150(void);
typedef uint32_t (*u_u_t)(uint32_t);
typedef void (*v_uu_t)(uint32_t, uint32_t);
typedef uint32_t (*u_uuu_t)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*u_uuuu_t)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*u_8_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

static inline void copia(uint32_t M)
{
    if (!U8(0x54A2D0u, 0) && U32(U32(0x54A2D4u, 0), 0) != 9u) ((u_uuuu_t)fn_0003AA50)(0x54A210u, 1u, M, 0u);
    else ((u_uuuu_t)fn_0003ACE0)(1u, M, 0x54A210u, 0u);
}

uint32_t fn_001AD1A0(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3761);
    const uint32_t T = edi, g = U32(0x739B64u, 0), ob = U32(U32(0x4D5730u, 0), 0x1B8);
    if (!(ob && (uint8_t)XFNV(u_u_t, U32(U32(ob, 0) + 0xB0u, 0))(ob))) {
        for (uint32_t j = 0; j < U8(T, 0x12); j++) {
            const uint32_t it = U32(g, 0x3C) + j * 0x70u;
            const float m68 = F32(it, 0x68), m64 = F32(it, 0x64);
            const uint32_t mat = U32(g, 8) + (uint32_t)(int32_t)(int16_t)U16(it, 0x5C) * 40u;
            U32(0x54A2D8u, 0) = it + 0x20u; U32(0x54A2DCu, 0) = 0;
            F32(0x54A2E0u, 0) = m64 * m64; F32(0x54A2E4u, 0) = m68 * m68;
            U8(0x54A2D0u, 0) = 0;
            ((v_uu_t)fn_00038E70)(it, 0x54A210u);
            {   extern int a950_dif_tipos; extern void a950_poner(uint32_t, uint32_t);      /* (14-dic) material del tipo aplazado hasta la primera copia visible */
                if (a950_dif_tipos) a950_poner(0x54A210u, mat);
                else {
                    ((u_8_t)fn_000395D0)(0x54A210u, mat, 0, 0, 0, 0, 0, 0);
                    ((u_uuu_t)fn_0034F150)(0, U32(0x54A2D8u, 0), U32(U32(0x54A2D4u, 0), 0) == 9u ? 0x18u : 0x14u);
                } }
            for (int32_t c = 0; c < (int8_t)(uint8_t)a_s0; c++) {
                const int16_t N = (int16_t)U16(g, 0x54);
                int16_t v = (int16_t)(uint16_t)((uint32_t)(int32_t)(int8_t)U8(a_s2 + (uint32_t)c, 0) + a_s1);
                if (v < 0) v = (int16_t)(uint16_t)((uint32_t)(uint16_t)v + (uint32_t)(uint16_t)N);
                const int32_t tr = (int16_t)((int32_t)v % (int32_t)N);
                const uint32_t ti = (uint32_t)tr * 4u;
                if (!U8(U32(U32(T, 0x14) + ti, 0), j)) continue;
                for (int32_t k = 0; k < (int32_t)U8(U32(U32(T, 0x14) + ti, 0), j); k++) {
                    const uint32_t e = U32(U32(U32(T, 0x18) + ti, 0), j * 4u) + (uint32_t)k * 4u;
                    if (U8(e, 3) == 2) continue;
                    copia(U32(T, 4) + ((uint32_t)U16(e, 0) << 6));
                }
            }
            for (int32_t s = 0; s < (int32_t)U32(T, 0xC); s++) {
                const uint32_t e = T + (uint32_t)s * 4u;
                if (U8(e, 0x1E) != j || U8(e, 0x1F) == 2) continue;
                copia(U32(T, 4) + ((uint32_t)U16(e, 0x1C) << 6));
            }
        }
    }
    { extern void a950_soltar(void); a950_soltar(); }
    return 0;
}
