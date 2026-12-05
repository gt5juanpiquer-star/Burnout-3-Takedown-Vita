// @difftest args=esi:ptr,s0:idx2 ret=s32 calls=fn_0017E2F0:eax,ecx campos=a0+0x4AF:idx8 cases=4000 min=300
/* 0x0017DEC0 — puntos del lado k (0 o 1) del choque o: suma los puntos de cada participante (fn_0017E2F0;
 * solo los positivos). Si el choque es compartido (byte +0x4F8), cada uno se reparte según su daño en
 * el lado k (+0x228[k·0x42 + i], si es positivo): 0 si es menor que D_003A6D84, si no la parte
 * daño_k / (daño_otro + daño_k) (por float, truncada). Convención: o en ESI, k en la pila (stdcall,
 * ret 4); devuelve EAX. */
/* NOMBRE: (sin nombre) — puntos del lado k (0 o 1) del choque o: suma los puntos de cada participante (fn_0017E2F0; * solo los positivos). Si el choque es compartido (byte +0x4F8), cada uno se reparte según su daño en * el lado k (+0x228[k·0x42 + i], si es positivo */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003A6D84;

int32_t fn_0017DEC0(uint32_t o, uint32_t k)
{
    XB_COV(752);
    XB_SIN_ENT("fn_0017DEC0"); /* SINENT */
    int32_t suma = 0, i, r;
    uint32_t x, j;
    float f;
    for (i = 0; i < (int32_t)U8(o, 0x4AF); i++) {
        r = fn_0017E2F0(o, U32(o, 0x18 + i * 4));
        if (r <= 0) continue;
        if (U8(o, 0x4F8)) {
            x = o + 0x228 + (k * 0x42 + (uint32_t)i) * 4;
            if (!(F32(x, 0) > 0.0f)) continue;
            j = k == 0;
            f = 0.0f;
            if (!(D_003A6D84 > F32(x, 0))) f = F32(x, 0) / (F32(o, 0x228 + (j * 0x42 + (uint32_t)i) * 4) + F32(x, 0));
            r = x86_cvtt((float)r * f);
        }
        suma += r;
    }
    return suma;
}
