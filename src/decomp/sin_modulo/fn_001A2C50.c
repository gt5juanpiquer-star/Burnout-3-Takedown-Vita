// @difftest args=s0:k400000,s1:u32,s2:u32 ret=void campos=a0+0x0:k00750000,a0+0x363A7:idx4,a0+0x363A8:idx4,a0+0x363A9:idx4,a0+0x363AD:idx3,a0+0x363B7:idx2,a0+0x363B8:idx2,a0+0x363BB:idx2,a0+0x44:k00754000,a0+0x15C:k00754000 globales=D_0073A570:idx3,D_0073A580:kC07000,D_0073CD60:kC07000,D_007500A4:k750100,D_007500A8:k3,D_00750104:k0,D_00750108:k2,D_00750100:k753000,D_0075011C:k3,D_00750120:k5,D_00750118:k753000,D_00750134:k6,D_00750138:k7,D_00750130:k753000,D_00750110:k752000,D_00750128:k752000,D_00750140:k752000,D_00750114:idx3,D_0075012C:idx3,D_00750144:idx3,D_00752000:idx4*4,D_00754008:idx3 virtuales=t0 vtabla=6:t0 vret=idx10 calls=fn_001A6DD0:s0,s1:pop|fn_001A6380:s0,s1,s2:pop|fn_001A5B30:edi,fs0,s1:pop|fn_001A3810:eax,s0,s1,s2,s3:pop zonas=8 minv=30 cases=3000 min=300
/* 0x001A2C50 — arranca el tráfico de la carrera en el gestor m (si +0x363BB): con tráfico cargado
 * (+0x363B8) prepara las salidas de todos sus nodos (fn_001A6DD0); en modo repetición (+0x363B7) los
 * reinicia (fn_001A6380 con a y b); si no, para cada jugador j (objetos 0x0073A580, paso 0x27E0;
 * cuántos en D_0073A570) busca por su posición (método 6) el tramo de la pista (tabla (m+0)→+0xA4, n en
 * +0xA8, paso 0x18, rango [+4, +8]) y lo apunta en +0x363A7+j, activa sus semáforos (fn_001A5B30) y
 * carga los grupos del tramo y de los dos anteriores (fn_001A3810, contador +0x363A9+j).
 * Convención: m, a y b en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — preserves `FUN_001A28B0`'s TDESC `+0xA4/+0xA8` progress-window table: each || `FUN_001A28B0` pass re-fills the request. The window walk matches too -- the */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);

void fn_001A2C50(uint32_t m, uint32_t a, uint32_t b)
{
    XB_COV(906);
    XB_SIN_ENT("fn_001A2C50"); /* SINENT */
    uint32_t i, s, j, obj, T, R, pos, e[3] = { 0, 0, 0 }, n, k;
    uint8_t c, x, y;
    if (!U8(m, 0x363BB)) return;
    if (U8(m, 0x363B8)) {
        for (i = 0; i < U8(m, 0x363AD); i++) {
            uint32_t nd = m + 4 + i * 0x118;
            for (s = 0; (int32_t)s < S32(U32(nd, 0x40), 8); s++) fn_001A6DD0(nd, s);
        }
        return;
    }
    if (U8(m, 0x363B7)) {
        for (i = 0; i < U8(m, 0x363AD); i++) fn_001A6380(m + 4 + i * 0x118, a, b);
        return;
    }
    for (j = 0; (int32_t)j < S32(0x0073A570u, 0); j++) {
        obj = 0x0073A580u + j * 0x27E0;
        pos = XFNV(m0, U32(U32(obj, 0), 0x18))(obj);
        T = U32(m, 0);
        n = U32(T, 0xA8);
        R = U32(T, 0xA4);
        for (k = 0; (int32_t)k < (int32_t)n; k++) {
            e[0] = R + k * 0x18;
            if (!((int32_t)pos > S32(e[0], 8)) && (int32_t)pos >= S32(e[0], 4)) {
                U8(m, 0x363A7 + j) = (uint8_t)k;
                break;
            }
        }
        for (x = 0; x < U8(e[0], 0x15); x++) fn_001A5B30(m + 4 + (uint32_t)U8(U32(e[0], 0x10), x) * 0x118, 0.0f, 0);
        c = U8(m, 0x363A7 + j);
        if (c == 0) {
            x = (uint8_t)(U8(U32(m, 0), 0xA8) - 1);
            y = (uint8_t)(U8(U32(m, 0), 0xA8) - 2);
        } else if (c == 1) {
            x = 0;
            y = (uint8_t)(U8(U32(m, 0), 0xA8) - 1);
        } else {
            x = c - 1;
            y = c - 2;
        }
        R = U32(U32(m, 0), 0xA4);
        e[1] = R + (uint32_t)x * 0x18;
        e[2] = R + (uint32_t)y * 0x18;
        for (i = 0; i < 3; i++) {
            U8(m, 0x363A9 + j) = U8(e[i], 0x14);
            while (U8(m, 0x363A9 + j)) {
                fn_001A3810(U32(e[i], 0) + (uint32_t)U8(m, 0x363A9 + j) * 6 - 6, m, a, b, j);
                U8(m, 0x363A9 + j) = U8(m, 0x363A9 + j) - 1;
            }
        }
    }
}
