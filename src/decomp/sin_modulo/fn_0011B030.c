// @difftest args=eax:ptr,s0:ptr,s1:u16,s2:ptr ret=void campos=a0+0x1169:idx4 calls=fn_000173D0:eax:u8|fn_0011AFB0:eax,ecx:u8:lee0.16:lee1.16|fn_001B0FA0:edi,eax,esi:ix1.4.8:fx0.240.8:lee1.48 mascara=fn_0011AFB0.0:0,fn_0011AFB0.1:0,fn_001B0FA0.0:0,fn_001B0FA0.1:0 zonas=3 cases=4000 min=200
/* 0x0011B030 — transforma los tres vértices de un triángulo (s0) por la matriz 4x4 de s2, filtra
 * por el identificador s1 (si fn_000173D0(0x004A7560) es cierto y s1 == 0x26 o coincide con alguno
 * de los a0+0x1169 elementos en a0+0x8D0 de paso 0xC0) y por aristas degeneradas respecto a
 * D_003A6D74 y D_003B1A44 (con fn_0011AFB0), recorta el triángulo contra la caja s2+0xB0
 * (fn_001B0FA0) y, si quedan al menos 3 vértices, acumula su baricentro y la normal (s0+0x30) o
 * actualiza los extremos mín/máx en s2 (+0x40..+0x80, contadores +0xD0/+0xD4) y el identificador
 * mínimo en s2+0xDC.
 * Convención: objeto en EAX, triángulo en [esp+4], id en [esp+8], acumulador en [esp+0xC] (ret 0xC). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0011B030(uint32_t obj, uint32_t tri, uint16_t id, uint32_t acc)
{
    XB_COV(420);
    uint32_t sp = xb_pila_sp, l = xb_local(0x160);
    uint32_t vbuf = l + 0x100;
    uint32_t clip = l + 0x10;
    int32_t n, i;
    extern int xk_colcnt(void); extern void boot_log(const char *, ...);
    static unsigned dg_[8]; static unsigned long long dgu_;
    int dgon_ = xk_colcnt() && obj == 0x00668240u;
#define DG_(k) do { if (dgon_) dg_[k]++; } while (0)
    DG_(0);

    if (fn_000173D0(0x004A7560u)) {
        if ((uint8_t)id == 0x26u) {
            xb_local_fin(sp);
            return;
        }
        n = S8(obj, 0x1169);
        if (n > 0) {
            uint32_t p = obj + 0x8D0u;
            for (i = 0; i < n; i++, p += 0xC0u) {
                if (U8(p, 0) == 0x26u) {
                    xb_local_fin(sp);
                    return;
                }
            }
        }
    }

    float m00 = F32(acc, 0x00), m01 = F32(acc, 0x04), m02 = F32(acc, 0x08), m03 = F32(acc, 0x0C);
    float m10 = F32(acc, 0x10), m11 = F32(acc, 0x14), m12 = F32(acc, 0x18), m13 = F32(acc, 0x1C);
    float m20 = F32(acc, 0x20), m21 = F32(acc, 0x24), m22 = F32(acc, 0x28), m23 = F32(acc, 0x2C);
    float m30 = F32(acc, 0x30), m31 = F32(acc, 0x34), m32 = F32(acc, 0x38), m33 = F32(acc, 0x3C);

    for (i = 0; i < 3; i++) {
        uint32_t s = tri + (uint32_t)(i * 0x10);
        uint32_t d = vbuf + (uint32_t)(i * 0x10);
        float x = F32(s, 0);
        float r0 = x * m00 + m30;
        float r1 = x * m01 + m31;
        float r2 = x * m02 + m32;
        float r3 = x * m03 + m33;
        float y = F32(s, 4);
        r0 += y * m10;
        r1 += y * m11;
        r2 += y * m12;
        r3 += y * m13;
        float z = F32(s, 8);
        r0 += z * m20;
        r1 += z * m21;
        r2 += z * m22;
        r3 += z * m23;
        F32(d, 0) = r0;
        F32(d, 4) = r1;
        F32(d, 8) = r2;
        F32(d, 0xC) = r3;
    }

    float ny_abs = x87_fabs(F32(tri, 0x34));
    float thr = F32(0x003A6D74, 0);
    if (thr > ny_abs) {
        float d0 = F32(vbuf, 0x00) - F32(vbuf, 0x10);
        float d1 = F32(vbuf, 0x04) - F32(vbuf, 0x14);
        float d2 = F32(vbuf, 0x08) - F32(vbuf, 0x18);
        if (F32(0x003B1A44, 0) > x87_fabs(d1)) {
            if (thr > d2 * d2 + d0 * d0) {
                DG_(1);
                xb_local_fin(sp);
                return;
            }
        }
        if (fn_0011AFB0(vbuf + 0x20, vbuf)) {
            DG_(2);
            xb_local_fin(sp);
            return;
        }
        if (fn_0011AFB0(vbuf + 0x20, vbuf + 0x10)) {
            DG_(2);
            xb_local_fin(sp);
            return;
        }
    }

    int32_t cnt = (int32_t)fn_001B0FA0(clip, vbuf, acc + 0xB0u);
    if (dgon_) {
        extern unsigned long long sceKernelGetProcessTimeWide(void);
        unsigned long long a_ = sceKernelGetProcessTimeWide();
        static unsigned m_;
        int pared_ = !(F32(tri, 0x34) > F32(0x003B1B98, 0));
        static unsigned ms_; if ((!pared_ && ms_++ < 24) || (pared_ && m_ < 400 && (cnt >= 3 || (m_ & 7) == 0))) boot_log("TRI11B030 id=%04X cnt=%d n=%.2f %.2f %.2f | v0=%.2f %.2f %.2f v1=%.2f %.2f %.2f v2=%.2f %.2f %.2f | caja max=%.2f %.2f %.2f min=%.2f %.2f %.2f", (unsigned)id, (int)cnt, F32(tri, 0x30), F32(tri, 0x34), F32(tri, 0x38), F32(vbuf, 0), F32(vbuf, 4), F32(vbuf, 8), F32(vbuf, 0x10), F32(vbuf, 0x14), F32(vbuf, 0x18), F32(vbuf, 0x20), F32(vbuf, 0x24), F32(vbuf, 0x28), F32(acc, 0xB0), F32(acc, 0xB4), F32(acc, 0xB8), F32(acc, 0xC0), F32(acc, 0xC4), F32(acc, 0xC8));
        if (pared_) m_++;
        if (a_ - dgu_ > 1000000ull) { dgu_ = a_; m_ = m_ > 300 ? m_ : 0; boot_log("CNT11B030 llamadas=%u degen=%u afb0=%u clip<3=%u suelo=%u suelo_alto=%u pared=%u", dg_[0], dg_[1], dg_[2], dg_[3], dg_[4], dg_[5], dg_[6]); for (int k_ = 0; k_ < 8; k_++) dg_[k_] = 0; }
    }
    if (cnt < 3) {
        DG_(3);
        xb_local_fin(sp);
        return;
    }

    int es_pos = F32(tri, 0x34) > F32(0x003B1B98, 0);
    float s0 = F32(clip, 0);
    float s1 = F32(clip, 4);
    float s2 = F32(clip, 8);
    float s3 = F32(clip, 0xC);
    if (cnt > 1) {
        uint32_t p = clip + 0x10u;
        for (i = cnt - 1; i != 0; i--, p += 0x10u) {
            s0 += F32(p, 0);
            s1 += F32(p, 4);
            s2 += F32(p, 8);
            s3 += F32(p, 0xC);
        }
    }
    float inv = F32(0x003B1A4C, 0) / (float)cnt;
    s0 *= inv;
    s1 *= inv;
    s2 *= inv;
    s3 *= inv;

    if (es_pos) {
        if (s1 > F32(0x0039B670, 0)) {
            DG_(5);
            xb_local_fin(sp);
            return;
        }
        float t0 = F32(tri, 0x30), t1 = F32(tri, 0x34), t2 = F32(tri, 0x38), t3 = F32(tri, 0x3C);
        float a0 = F32(acc, 0x60) + t0;
        float a1 = F32(acc, 0x64) + t1;
        float a2 = F32(acc, 0x68) + t2;
        float a3 = F32(acc, 0x6C) + t3;
        F32(acc, 0x60) = a0;
        F32(acc, 0x64) = a1;
        F32(acc, 0x68) = a2;
        F32(acc, 0x6C) = a3;
        float b0 = F32(acc, 0x50) + s0;
        float b1 = F32(acc, 0x54) + s1;
        float b2 = F32(acc, 0x58) + s2;
        float b3 = F32(acc, 0x5C) + s3;
        F32(acc, 0x50) = b0;
        F32(acc, 0x54) = b1;
        F32(acc, 0x58) = b2;
        F32(acc, 0x5C) = b3;
        U32(acc, 0xD4) += 1u;
        DG_(4);
    } else {
        float c0 = F32(acc, 0x70), c1 = F32(acc, 0x74), c2 = F32(acc, 0x78), c3 = F32(acc, 0x7C);
        float t0 = F32(tri, 0x30), t1 = F32(tri, 0x34), t2 = F32(tri, 0x38), t3 = F32(tri, 0x3C);
        F32(acc, 0x70) = c0 < t0 ? c0 : t0;
        F32(acc, 0x74) = c1 < t1 ? c1 : t1;
        F32(acc, 0x78) = c2 < t2 ? c2 : t2;
        F32(acc, 0x7C) = c3 < t3 ? c3 : t3;

        float d0 = F32(acc, 0x80), d1 = F32(acc, 0x84), d2 = F32(acc, 0x88), d3 = F32(acc, 0x8C);
        t0 = F32(tri, 0x30); t1 = F32(tri, 0x34); t2 = F32(tri, 0x38); t3 = F32(tri, 0x3C);
        F32(acc, 0x80) = d0 > t0 ? d0 : t0;
        F32(acc, 0x84) = d1 > t1 ? d1 : t1;
        F32(acc, 0x88) = d2 > t2 ? d2 : t2;
        F32(acc, 0x8C) = d3 > t3 ? d3 : t3;

        float e0 = F32(acc, 0x40) + s0;
        float e1 = F32(acc, 0x44) + s1;
        float e2 = F32(acc, 0x48) + s2;
        float e3 = F32(acc, 0x4C) + s3;
        F32(acc, 0x40) = e0;
        F32(acc, 0x44) = e1;
        F32(acc, 0x48) = e2;
        F32(acc, 0x4C) = e3;
        U32(acc, 0xD0) += 1u;
        DG_(6);
    }

    uint16_t cur = U16(acc, 0xDC) & 0xFFu;
    if (cur == 0 || cur > (uint16_t)(id & 0xFFu))
        U16(acc, 0xDC) = id;

    xb_local_fin(sp);
}
