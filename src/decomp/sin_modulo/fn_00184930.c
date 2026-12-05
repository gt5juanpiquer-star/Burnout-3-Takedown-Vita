// @difftest args=eax:ptr,ecx:ptr,s0:ptr,s1:ptr ret=void calls=fn_00106A70:eax,ecx,s0:pop:ret0:esc0.16|fn_0017E8F0:ecx,esi,s0:pop|fn_001809F0:eax,ecx|fn_00183880:eax,s0,s1,s2,s3,s4,s5,s6,s7:pop|fn_00182470:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9:pop|fn_0017EB90:edi,esi,s0|fn_001889A0:eax,ecx,esi,s0,s1,s2,s3,s4:pop|fn_00013CD0:eax:f32 mascara=fn_00106A70.0:0,fn_00106A70.2:0,fn_0017E8F0.1:0,fn_0017E8F0.2:0,fn_001809F0.1:0,fn_00183880.2:0,fn_00183880.3:0,fn_00183880.7:0,fn_00183880.8:0xFF,fn_00182470.2:0,fn_00182470.3:0,fn_00182470.4:0,fn_00182470.6:0,fn_0017EB90.1:0,fn_0017EB90.2:0,fn_001889A0.1:0,fn_001889A0.3:0,fn_001889A0.4:0,fn_001889A0.7:0xFF,fn_00013CD0.0:0 campos=a1+0x13F4:=a1,a1+0x1920:idx2,a1+0x210:idx2 zonas=16 cases=3000 min=300 finitos=1
/* 0x00184930 — efectos de un choque (chispas y sonido) para el participante b del coche o
 * (ebx_o) en el punto p (con la fuerza de p+0x20): calcula las velocidades de o y de b en p
 * (fn_00106A70, fn_0017E8F0), la intensidad de chispas n (0..0x18) y f10 (con "fuerte" =
 * byte +0x210), la altura y relativa; si hay chispas o f10 >= 1 mezcla (fn_001809F0) y lanza
 * fn_00183880 / fn_00182470; si el jugador no es humano (+0x1920 = 0) desplaza p (fn_0017EB90);
 * manda el sonido (fn_001889A0) y, en ese caso, si la velocidad relativa es suficiente, actualiza
 * las tablas de vibración (0x4AF128.., índice = byte +0x27D0 del jugador).
 * Convención: p en EAX, ebx_o en ECX, mgr y b en la pila (ret 8). */
/* NOMBRE: (sin nombre) — efectos de un choque (chispas y sonido) para el participante b del coche o * (ebx_o) en el punto p (con la fuerza de p+0x20): calcula las velocidades de o y de b en p * (fn_00106A70, fn_0017E8F0), la intensidad de chispas n (0..0x18) y f10  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint32_t f2u(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }
static void cp16(uint32_t d, uint32_t s)
{
    uint32_t a = U32(s, 0), b = U32(s, 4), c = U32(s, 8), e = U32(s, 12);
    U32(d, 0) = a; U32(d, 4) = b; U32(d, 8) = c; U32(d, 12) = e;
}

void fn_00184930(uint32_t p, uint32_t ebx_o, uint32_t mgr, uint32_t b)
{
    XB_COV(788);
    XB_SIN_ENT("fn_00184930"); /* SINENT */
    uint32_t sp = xb_pila_sp, P = xb_local(16), VO = xb_local(16), VB = xb_local(16), T = xb_local(16);
    uint32_t edi = ebx_o, pl;
    uint8_t fuerte, cpu, t;
    float f10, y, x, c1, s, mag2, xm0;
    int32_t n;
    uint32_t idx, esi;

    cp16(P, p);
    fn_00106A70(VB, edi, P);
    cp16(VO, VB);
    fn_0017E8F0(b, T, P);
    cp16(VB, T);

    pl = U32(edi, 0x13F4);
    cpu = U32(pl, 0x1920) == 0;
    fuerte = U8(edi, 0x210);
    x = F32(p, 0x20);
    if (fuerte && !(F32(0x003A39A0, 0) >= x)) {
        if (!(x < F32(0x003A39A4, 0))) f10 = F32(0x003A7D1C, 0);
        else f10 = (x - F32(0x003A39A0, 0)) * F32(0x003B1AD0, 0);
    } else {
        f10 = 0.0f;
    }
    t = U8(b, 0);
    if (t == 3) n = 0;
    else if (F32(0x003A3978, 0) >= x) n = 0;
    else if (!(x < F32(0x003A39A4, 0))) n = 0x18;
    else n = x86_cvtt((x - F32(0x003A3978, 0)) * F32(0x003B1AD4, 0));

    if (t == 3) y = F32(P, 4) - F32(U32(b, 0xC), 0xA4);
    else y = F32(U32(edi, 0xCC4), 0x49C) + F32(P, 4) - F32(U32(edi, 0xCC0), 0x34);

    if (n != 0 || !(f10 < F32(0x003B1A4C, 0))) {
        fn_001809F0(U32(edi, 0xCC0) + 0x5C, T);
        if (n != 0)
            fn_00183880(VB, mgr, P, VO, 0x0040AC90u, (float)n, y, T, fuerte);
        if (f10 > F32(0x003B1AA0, 0))
            fn_00182470(2, mgr, P, VO, VB, f2u(f10), T, 0x3F800000u, 0, 0, 1);
    }
    if (cpu) {
        fn_0017EB90(edi, P, T);
        cp16(P, T);
    }
    fn_001889A0(0x0060E370u, VB, mgr, P, VO, f2u(y), 0x3F800000u, fuerte);

    if (!cpu) goto fin;

    {
        float d0 = F32(VO, 0) - F32(VB, 0), d1 = F32(VO, 4) - F32(VB, 4);
        float d2 = F32(VO, 8) - F32(VB, 8), d3 = F32(VO, 12) - F32(VB, 12);
        uint32_t m;
        float k;
        pl = U32(edi, 0x13F4);
        mag2 = (d0 * d0 + d1 * d1) + d2 * d2;
        F32(VB, 0) = d0; F32(VB, 4) = d1; F32(VB, 8) = d2; F32(VB, 12) = d3;
        if (F32(0x003B1CDC, 0) > mag2) goto fin;
        m = U32(edi, 0x204);
        s = (F32(m, 0) * d0 + F32(m, 4) * d1) + F32(m, 8) * d2;
        k = fn_00013CD0(VB) * F32(0x003A6D7C, 0);
        c1 = k * k;
        c1 = c1 > 0.0f ? c1 : 0.0f;
        c1 = c1 < F32(0x003B1A4C, 0) ? c1 : F32(0x003B1A4C, 0);
        (void)s;
    }
    esi = pl;
    idx = (uint32_t)(int32_t)S8(esi, 0x27D0);
    if (U8(esi, 0x18FA)) {
        uint32_t mode = U32(0x004A2080, 0);
        xm0 = c1 * F32(0x003C883C, 0);
        if (mode == 0) {
            if (U8(0x004AF148, 0) || U8(0x007530E3, 0) || U32(0x00557E30, 0)) goto fin;
            if (!U8(0x004AF109 + (uint32_t)(int32_t)S8(0x004AF105 + idx, 0), 0)) goto fin;
            xm0 = F32(0x003C8840, 0);
            if (xm0 > F32(0x004AF128 + idx * 4, 0)) F32(0x004AF128 + idx * 4, 0) = xm0;
        } else if (mode == 1) {
            uint32_t a;
            if (U8(0x004AF148, 0) || U8(0x007530E3, 0) || U32(0x00557E30, 0)) goto fin;
            if (!U8(0x004AF109 + (uint32_t)(int32_t)S8(0x004AF105 + idx, 0), 0)) goto fin;
            a = 0x004AF138 + idx * 4;
            if (!(xm0 > F32(a, 0))) goto fin;
            U32(0x004AF130 + idx * 4, 0) = U32(0x003C8840, 0);
            U32(0x004AF140 + idx * 4, 0) = U32(0x004A2084, 0);
            F32(a, 0) = xm0;
            if (xm0 > F32(0x003843C8, 0)) F32(a, 0) = F32(0x003843C8, 0);
        }
    } else {
        uint32_t mode = U32(0x004A2078, 0);
        xm0 = c1 * F32(0x003C8834, 0);
        if (mode == 0) {
            if (U8(0x004AF148, 0) || U8(0x007530E3, 0) || U32(0x00557E30, 0)) goto fin;
            if (!U8(0x004AF109 + (uint32_t)(int32_t)S8(0x004AF105 + idx, 0), 0)) goto fin;
            xm0 = F32(0x003C8838, 0);
            if (xm0 > F32(0x004AF128 + idx * 4, 0)) F32(0x004AF128 + idx * 4, 0) = xm0;
        } else if (mode == 1) {
            uint32_t a;
            if (U8(0x004AF148, 0) || U8(0x007530E3, 0) || U32(0x00557E30, 0)) goto fin;
            if (!U8(0x004AF109 + (uint32_t)(int32_t)S8(0x004AF105 + idx, 0), 0)) goto fin;
            a = 0x004AF138 + idx * 4;
            if (!(xm0 > F32(a, 0))) goto fin;
            U32(0x004AF130 + idx * 4, 0) = U32(0x003C8838, 0);
            U32(0x004AF140 + idx * 4, 0) = U32(0x004A207C, 0);
            F32(a, 0) = xm0;
            if (xm0 > F32(0x003843C8, 0)) F32(a, 0) = F32(0x003843C8, 0);
        }
    }
fin:
    xb_local_fin(sp);
}
