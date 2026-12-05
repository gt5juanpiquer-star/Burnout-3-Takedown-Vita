/* 0x00179B30 — rampas de los mandos del piloto de la IA (ECX = registro de mandos, EAX = coche). D = vehículo del coche
 * (tabla 0x64B73C de 48 bytes por el índice con signo +0x19BC). dt = 0x4AE5BC. Con el turbo disponible (vehículo +0xCC4 →
 * +0x1033) y +0x14 = 0 (ordenado) se recarga +0x14 y +0x1C = min(+0x18·0x3B1AA8, R+0x38 / 0x3F76C0). +0x14 baja (mínimo
 * 0x3B1A4C). Con R+0x52 y R+0x38/0x3F76C0 > 0x3A6D84: +0x10 sube, +0xC sube si +0x10 > 0x3B1A44, +0x20 baja o sube; si no,
 * todos bajan a 0 y +0x18 acumula dt. Objetivo r = (v − v5)/(v2 − v5) recortado (v = vehículo +0xBC·0x389D0C); +4 va hacia r
 * y +8 hacia un segundo objetivo. Mismas comparaciones que el x86 (comiss/ucomiss + lahf, NaN como el x86) y min/max SSE.
 * Devuelve EAX = R (ECX +0), como el x86. Convención: EAX = coche, ECX = mandos. 20-nov, plan 30 fps. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00179B30(uint32_t eax, uint32_t ecx)
{
    XB_COV(3571);
    uint32_t d = U32((uint32_t)((int32_t)(int8_t)U8(eax, 0x19BC) * 48) + 0x0064B73Cu, 0), r;
    float dt = F32(0x004AE5BCu, 0), k6 = F32(0x003B1A48u, 0), k4c, v3, v5, v2, x, rr, d1, s;
    int turbo;
    v3 = F32(d, 0xBC) * F32(0x00389D0Cu, 0);
    v2 = F32(d, 0x13D4) * F32(0x003B1B10u, 0);
    v5 = F32(d, 0x13D4) * 0.f;
    turbo = U8(U32(d, 0xCC4), 0x1033) != 0;
    if (turbo) {
        if (F32(ecx, 0x14) == 0.f) {
            float a, b;
            r = U32(ecx, 0);
            F32(ecx, 0x14) = k6;
            a = F32(r, 0x38) / F32(0x003F76C0u, 0);
            b = F32(ecx, 0x18) * F32(0x003B1AA8u, 0);
            F32(ecx, 0x1C) = lf_minss(b, a);
            F32(ecx, 0x18) = 0.f;
        }
        goto bf4;
    }
    r = U32(ecx, 0);
    if (U8(r, 0x52)) goto bf4;
    x = F32(ecx, 0x14) - dt * k6;
    F32(ecx, 0x14) = x;
    F32(ecx, 0x14) = lf_maxss(x, 0.f);
    goto de0;
bf4:
    x = F32(ecx, 0x14) - dt * F32(0x003A3110u, 0);
    F32(ecx, 0x14) = x;
    k4c = F32(0x003B1A4Cu, 0);
    F32(ecx, 0x14) = lf_maxss(x, k4c);
    r = U32(ecx, 0);
    if (!U8(r, 0x52)) goto de0;
    if (!(F32(r, 0x38) / F32(0x003F76C0u, 0) > F32(0x003A6D84u, 0))) goto de0;
    {
        float k44;
        k4c = F32(0x003B1A4Cu, 0);
        x = dt * F32(0x003B1D88u, 0) + F32(ecx, 0x10);
        F32(ecx, 0x10) = x;
        x = lf_minss(x, k4c);
        k44 = F32(0x003B1A44u, 0);
        F32(ecx, 0x10) = x;
        if (x > k44) {
            float w = dt * k44 + F32(ecx, 0xC);
            k4c = F32(0x003B1A4Cu, 0);
            F32(ecx, 0xC) = w;
            F32(ecx, 0xC) = lf_minss(w, k4c);
            k44 = F32(0x003B1A44u, 0);
        }
        if (F32(ecx, 0x10) > k44) {
            float u = F32(ecx, 0x20) - dt * k6;
            F32(ecx, 0x20) = u;
            F32(ecx, 0x20) = lf_maxss(u, 0.f);
        } else {
            float u;
            k4c = F32(0x003B1A4Cu, 0);
            u = dt * F32(0x003A82F4u, 0) + F32(ecx, 0x20);
            F32(ecx, 0x20) = u;
            F32(ecx, 0x20) = lf_minss(u, k4c);
        }
        goto e9f;
    }
de0:
    x = F32(ecx, 0x10) - dt; F32(ecx, 0x10) = x; F32(ecx, 0x10) = lf_maxss(x, 0.f);
    x = F32(ecx, 0xC) - dt * F32(0x003B1A44u, 0); F32(ecx, 0xC) = x; F32(ecx, 0xC) = lf_maxss(x, 0.f);
    x = F32(ecx, 0x20) - dt * k6; F32(ecx, 0x20) = x; F32(ecx, 0x20) = lf_maxss(x, 0.f);
    F32(ecx, 0x18) = F32(ecx, 0x18) + dt;
e9f:
    if (v3 > v5) {
        if (v3 < v2 || v3 != v3 || v2 != v2) rr = (v3 - v5) / (v2 - v5);
        else rr = F32(0x003B1A4Cu, 0);
    } else rr = 0.f;
    s = F32(ecx, 4);
    d1 = dt * k6;
    if (s > rr) { s = s + d1; F32(ecx, 4) = s; F32(ecx, 4) = lf_minss(s, rr); }
    else { s = s - d1; F32(ecx, 4) = s; F32(ecx, 4) = lf_maxss(s, rr); }
    {
        float c = F32(0x003A2CE8u, 0), q = F32(0x003A3100u, 0);
        if (v3 > c) {
            if (v3 < q || v3 != v3 || q != q) v3 = (v3 - c) * F32(0x003B1C54u, 0);
            else v3 = F32(0x003B1A4Cu, 0);
        } else v3 = 0.f;
    }
    s = F32(ecx, 8);
    if (F32(ecx, 4) > v3) { s = s + d1; F32(ecx, 8) = s; F32(ecx, 8) = lf_minss(s, v3); }
    else { s = s - d1; F32(ecx, 8) = s; F32(ecx, 8) = lf_maxss(s, v3); }
    return U32(ecx, 0);
}
