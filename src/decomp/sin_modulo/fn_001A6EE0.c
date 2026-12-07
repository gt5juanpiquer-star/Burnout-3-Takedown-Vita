// @difftest args=eax:ptr,s0:ptr,s1:idx5 ret=void campos=a0+0x114:=a0+0x200,a0+0x110:=a0+0x300 calls=fn_001A7940:ecx|fn_001A9280:eax|fn_001A79A0:esi|fn_001A9510:eax,s0,s1:pop|fn_001A7CB0:edi|fn_001A0A90:s0:pop|fn_001A09A0:eax|fn_001A3D10:eax,esi,s0:pop cases=20000 min=300
/* 0x001A6EE0 — actualiza un vehículo de tráfico o frente a n objetivos v (entradas de 0x70 bytes).
 * Pone +0xC8 = 0xD; para cada objetivo con +0x18 (desde v+0x50) mide la distancia² en XZ a +0xA0 y
 * marca el bit i de +0x17B y anota el id (+0x177) en las listas D_006497B4/D_00649EE0; luego calcula la
 * distancia real (desde v+0x30) en D_00647FE4 y llena las listas D_00649E3E/D_00649DA8.
 * Después gestiona su partícula/ruta (+0x114): si +0x46 == 0 la libera y la devuelve a las listas;
 * si no, avanza sus temporizadores (+0x148, +0x140, +0x144) o recoloca su base (+0x70..+0xA0).
 * Convención: o en EAX; v y n en la pila (ret 8); fn_001A7CB0 recibe o en EDI. */
/* NOMBRE: (sin nombre) — (`FUN_001A6B40` physical bodies / `FUN_001A8640` trailers and tow constraints). || reservations; Pass 4: `FUN_001A6B40` / `FUN_001A8640` bodies and trailers). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float dist_xz(uint32_t o, uint32_t e)
{
    float dx = F32(o, 0xA0) - F32(e, 0);
    float dz = F32(o, 0xA8) - F32(e, 8);
    float x2 = dx * dx;
    float z2 = dz * dz;
    return (x2 + 0.0f) + z2;
}

void fn_001A6EE0(uint32_t o, uint32_t v, uint32_t n)
{
    XB_COV(940);
    XB_SIN_ENT("fn_001A6EE0"); /* SINENT */
    uint32_t flag = 0;
    uint32_t i, p;
    int32_t ni = (int32_t)n;

    U8(o, 0xC8) = 0x0D;

    for (i = 0; (int32_t)i < ni; i++) {
        uint32_t e = v + 0x50 + i * 0x70;
        if (U8(e, 0x18) != 0) {
            float d = dist_xz(o, e);
            uint8_t f = U8(o, 0x174);
            uint8_t m = (uint8_t)(1u << (i & 31));
            if (F32(0x003A6204, 0) > d || (f & 4)) {
                if (!(f & 2)) {
                    uint8_t b;
                    uint32_t c;
                    flag = 1;
                    if (F32(0x003A61CC, 0) > d || (f & 4))
                        b = (uint8_t)(U8(o, 0x17B) | m);
                    else
                        b = (uint8_t)(U8(o, 0x17B) & (uint8_t)~m);
                    U8(o, 0x17B) = b;
                    c = U8(0x00649EE0, i);
                    U8(0x006497B4, c + i * 0xFE) = U8(o, 0x177);
                    U8(0x00649EE0, i) = (uint8_t)(U8(0x00649EE0, i) + 1);
                    continue;
                }
            }
            U8(o, 0x17B) = (uint8_t)(U8(o, 0x17B) & (uint8_t)~m);
        }
    }

    for (i = 0; (int32_t)i < ni; i++) {
        uint32_t e = v + 0x30 + i * 0x70;
        float d = sse_sqrt(dist_xz(o, e));
        uint8_t f;
        F32(0x00647FE4, (U8(o, 0x177) + i * 0xFE) * 4) = d;
        f = U8(o, 0x174);
        if (flag != 0 && (F32(0x003A2CE8, 0) > d || (f & 4)) && !(f & 2)) {
            if (F32(0x003984B8, 0) > d && U8(0x00649EEC, i) < 8) {
                uint32_t c = U8(0x00649EEC, i);
                U8(0x00649E3E, c + i * 8) = U8(o, 0x177);
                U8(0x00649EEC, i) = (uint8_t)(U8(0x00649EEC, i) + 1);
            }
            if (U8(0x00649EE6, i) < 0x19) {
                uint32_t c = U8(0x00649EE6, i);
                U8(0x00649DA8, c + i * 0x19) = U8(o, 0x177);
                U8(0x00649EE6, i) = (uint8_t)(U8(0x00649EE6, i) + 1);
            }
        }
    }

    p = U32(o, 0x114);
    if (p == 0) return;

    {
        int32_t pos = x86_cvtt(F32(p, 0x30));
        if (U8(p, 0x46) != 0) {
            uint32_t t, lim;
            uint8_t cl = U8(p, 0x41);
            if (cl == 0xFF) t = 0;
            else t = cl * 0x4C + 0x0060EFDC;
            lim = U32(U32(t, 0), 0x10) - 1;
            if (pos >= (int32_t)lim && U32(o, 0x118) == 0) {
                fn_001A7940(o);
                return;
            }
            U32(o, 0xC4) = U32(p, 0x2C);
            fn_001A9280(o);

            if (flag != 0) {
                uint8_t a = U8(o, 0x17A);
                if (a & 1) {
                    U8(o, 0x17A) = (uint8_t)(a & 0xFE);
                    fn_001A79A0(o);
                }
                if (!(U8(o, 0x174) & 4) && U8(0x00649F47, 0) == 0)
                    fn_001A9510(o, v, n);
                fn_001A7CB0(o);

                p = U32(o, 0x114);
                if (0.0f >= F32(p, 0x18)) {
                    float lim2;
                    if (F32(0x003B1A44, 0) > F32(o, 0xC4))
                        F32(o, 0x148) = 0.0f;
                    if (U8(p, 0x46) == 1) lim2 = F32(0x003B20D0, 0);
                    else lim2 = F32(0x003B1ED8, 0);
                    if (lim2 > F32(p, 0x18))
                        F32(o, 0x148) = 0.0f;
                }
                {
                    float t148 = F32(o, 0x148);
                    if (t148 >= 0.0f) {
                        t148 = t148 + F32(0x0060EDCC, 0);
                        F32(o, 0x148) = t148;
                        if (F32(0x003B1A44, 0) > t148)
                            U8(o, 0xC8) = (uint8_t)(U8(o, 0xC8) | 0x10);
                        else
                            F32(o, 0x148) = F32(0x003B1A80, 0);
                    }
                }
                {
                    float t140 = F32(o, 0x140);
                    if (t140 >= 0.0f) {
                        float k = F32(0x003B20CC, 0);
                        int32_t q = x86_cvtt(t140 * k);
                        float fq = (float)q;
                        float x0, nt;
                        fq = fq * F32(0x003B1AAC, 0);
                        x0 = t140 - fq;
                        x0 = x0 * k;
                        nt = F32(o, 0x140) + F32(0x0060EDCC, 0);
                        F32(o, 0x140) = nt;
                        if (F32(0x003B1A44, 0) > x0) {
                            uint8_t a2 = U8(o, 0x175);
                            if (a2 & 1) U8(o, 0xC8) = (uint8_t)(U8(o, 0xC8) | 0x20);
                            if (a2 & 4) U8(o, 0xC8) = (uint8_t)(U8(o, 0xC8) | 0x40);
                        } else {
                            uint32_t ch = U32(o, 0x110);
                            if (U8(p, 0x48) == 0) {
                                uint8_t l = (ch != 0) ? U8(ch, 0x5E) : U8(o, 0x5E);
                                if (l == U8(p, 0x41)) {
                                    U8(o, 0x175) = 0;
                                    F32(o, 0x140) = F32(0x003B1A80, 0);
                                }
                            }
                        }
                    }
                }
                if (U8(o, 0x172) != 2) return;
                {
                    float lim3 = F32(0x003B1A58, 0);
                    if (lim3 > F32(o, 0x144)) {
                        float t144 = F32(o, 0x144) + F32(0x0060EDCC, 0);
                        int32_t sel = S8(o, 0x170);
                        float w;
                        F32(o, 0x144) = t144;
                        w = F32(o + (uint32_t)sel * 4, 0xF0);
                        if (w > 0.0f) {
                            uint8_t al = U8(o, 0x179);
                            uint32_t idx = U8(o, 0x178) * 5u + al;
                            if (t144 > F32(0x0041A810 + idx * 4, 0)) {
                                al = (uint8_t)(al + 1);
                                U8(o, 0x179) = al;
                            }
                            if ((U8(o, 0x179) & 1) == 0)
                                U8(o, 0xC8) = (uint8_t)(U8(o, 0xC8) | 2);
                        }
                        return;
                    } else {
                        U8(o, 0x172) = 1;
                        F32(o, 0x144) = F32(0x003B1A80, 0);
                        return;
                    }
                }
            } else {
                uint32_t s, k;
                float sc;
                U8(o, 0x17A) = (uint8_t)(U8(o, 0x17A) | 1);
                p = U32(o, 0x114);
                s = U8(p, 0x49) * 5 * 16 + 0x00642FC0;
                for (k = 0; k < 4; k++) {
                    uint32_t a0 = U32(s, k * 16 + 0), a1 = U32(s, k * 16 + 4);
                    uint32_t a2 = U32(s, k * 16 + 8), a3 = U32(s, k * 16 + 12);
                    U32(o, 0x70 + k * 16 + 0) = a0;
                    U32(o, 0x70 + k * 16 + 4) = a1;
                    U32(o, 0x70 + k * 16 + 8) = a2;
                    U32(o, 0x70 + k * 16 + 12) = a3;
                }
                sc = F32(o, 0x120);
                {
                    float m0 = F32(o, 0x80) * sc, m1 = F32(o, 0x84) * sc;
                    float m2 = F32(o, 0x88) * sc, m3 = F32(o, 0x8C) * sc;
                    float b0 = F32(o, 0xA0), b1 = F32(o, 0xA4);
                    float b2 = F32(o, 0xA8), b3 = F32(o, 0xAC);
                    F32(o, 0xA0) = b0 + m0;
                    F32(o, 0xA4) = b1 + m1;
                    F32(o, 0xA8) = b2 + m2;
                    F32(o, 0xAC) = b3 + m3;
                }
                return;
            }
        } else {
            uint32_t q, ecx, c;
            uint8_t cl;
            U8(o, 0x17A) = (uint8_t)(U8(o, 0x17A) | 1);
            fn_001A0A90(p);
            fn_001A09A0(U32(o, 0x114));
            p = U32(o, 0x114);
            {
                uint8_t dl = U8(p, 0x4B);
                U8(p, 0x44) = 0xFF;
                U8(p, 0x47) = 0xFF;
                U8(p, 0x41) = 0xFF;
                U8(p, 0x45) = 0xFF;
                U8(p, 0x4A) = 0xFF;
                U8(p, 0x40) = 0xFF;
                U8(p, 0x42) = 0xFF;
                U8(p, 0x43) = 0xFF;
                U8(p, 0x4B) = (uint8_t)(dl & 0xE2);
            }
            F32(p, 0xC) = F32(0x003B1AA4, 0);
            U16(p, 0x3C) = 0xFFFF;
            U16(p, 0x3E) = 0xFFFF;
            U8(p, 0x46) = 0;
            U32(p, 0x38) = 0;
            F32(p, 0x2C) = 0.0f;
            F32(p, 0) = 0.0f;
            F32(p, 4) = 0.0f;
            F32(p, 0x30) = 0.0f;
            F32(p, 0x34) = 0.0f;
            F32(p, 0x20) = 0.0f;
            F32(p, 0x1C) = 0.0f;
            F32(p, 8) = F32(0x003B1A54, 0);
            F32(p, 0x28) = 0.0f;
            F32(p, 0x10) = F32(0x003B1A80, 0);
            F32(p, 0x14) = F32(0x003B1A54, 0);
            U8(p, 0x4D) = 0;
            F32(p, 0x18) = 0.0f;
            F32(p, 0x24) = 0.0f;
            U8(p, 0x4C) = 0;
            U8(p, 0x48) = 0;
            ecx = U32(0x00649EFC, 0);
            U8(p, 0x44) = U8(ecx, 0x49);
            U32(0x00649EFC, 0) = p;
            cl = U8(p, 0x49);
            q = (uint8_t)(cl >> 5);
            c = 1u << (cl & 0x1F);
            U32(0x00649E90, q * 4) = U32(0x00649E90, q * 4) & ~c;
            U8(p, 0x4B) = (uint8_t)(U8(p, 0x4B) & 0xF7);
            {
                uint32_t had = U32(o, 0x118);
                U32(o, 0x114) = 0;
                if (had != 0) {
                    U32(o, 0x118) = 0;
                    F32(o, 0x11C) = F32(0x003B1A80, 0);
                }
            }
            ecx = U32(o, 0x110);
            if (U8(0x00649F47, 0) != 0) {
                if (ecx != 0) fn_001A7940(ecx);
            } else {
                if (ecx != 0 && !(U8(o, 0x174) & 2)) fn_001A7940(ecx);
            }
            fn_001A3D10(o, 0x00613B90, 1);
            U8(o, 0x174) = 0;
            return;
        }
    }
}
