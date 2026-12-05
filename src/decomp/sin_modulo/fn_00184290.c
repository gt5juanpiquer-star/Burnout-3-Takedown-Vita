// @difftest args=eax:ptr,ebx:ptr,s0:ptr,s1:ptr ret=void calls=fn_00106A70:eax,ecx,s0:pop|fn_001809F0:eax,ecx|fn_00182470:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9:pop|fn_00183880:eax,s0,s1,s2,s3,s4,s5,s6,s7:pop|fn_0017EB90:edi,esi,s0:ptr|fn_001889A0:eax,ecx,esi,s0,s1,s2,s3,s4:pop|fn_00011640:eax|fn_00011570:eax,s0:pop cases=3000 min=300 zonas=16
/* 0x00184290 — efecto visual/sonoro de un roce entre dos coches (p: punto de contacto; B = ebx y mgr
 * son los dos coches, o el mundo). Calcula las velocidades del punto en cada cuerpo (fn_00106A70),
 * la intensidad de chispas (r6 y cnt) según p+0x20 y el tipo p+0x2d (1: fn_00182470 tipo 5 y cnt = 0;
 * 2: desplaza P y cnt += 10), la altura T, lanza chispas (fn_00183880), el humo (fn_00182470 tipo 2),
 * el sonido (fn_001889A0) y, con la velocidad relativa W = V1 − V2, normalizada (fn_00011640), guarda
 * en los registros globales por jugador (0x4AF128/0x4AF130/0x4AF138/0x4AF140) la fuerza R (dos veces,
 * una por coche).
 * Convención: p en EAX, ebx_o en EBX (oculto), mgr y o en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint32_t f2u(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }

static void reg(uint32_t v, float R)
{
    float X = R * F32(0x003C882Cu, 0);
    uint32_t mode = U32(0x004A2070u, 0);
    uint32_t e, d;
    float lim, c;
    if (mode != 0 && mode != 1) return;
    if (U8(0x004AF148u, 0)) return;
    if (U8(0x007530E3u, 0)) return;
    if (U32(0x00557E30u, 0)) return;
    e = (uint32_t)(int32_t)(int8_t)(uint8_t)v;
    d = (uint32_t)(int32_t)(int8_t)U8(0x004AF105u + e, 0);
    if (!U8(0x004AF109u + d, 0)) return;
    if (mode == 0) {
        c = F32(0x003C8830u, 0);
        if (c > F32(0x004AF128u + e * 4, 0)) F32(0x004AF128u + e * 4, 0) = c;
    } else {
        if (X > F32(0x004AF138u + e * 4, 0)) {
            F32(0x004AF130u + e * 4, 0) = F32(0x003C8830u, 0);
            F32(0x004AF140u + e * 4, 0) = F32(0x004A2074u, 0);
            lim = F32(0x003843C8u, 0);
            F32(0x004AF138u + e * 4, 0) = X;
            if (X > lim) F32(0x004AF138u + e * 4, 0) = lim;
        }
    }
}

/* OJO (13-nov): en el cuerpo, "mgr" es el SEGUNDO COCHE ([ebp+0xC], segundo de la pila) y "o" es el GESTOR de efectos
 * ([ebp+8], primero de la pila): los nombres estaban cruzados con el orden real y las chispas se lanzaban sobre un coche
 * (fn_00183880 con g = coche), escribiendo particulas por toda la memoria (tablas de metodos de los siniestrados pisadas). */
void fn_00184290(uint32_t p, uint32_t ebx_o, uint32_t o, uint32_t mgr)
{
    XB_COV(787);
    XB_SIN_ENT("fn_00184290"); /* SINENT */
    { extern void boot_log(const char *, ...); static unsigned nd_; if ((U32(p, 0x24) >= 0x4000000u || U32(p, 0x28) >= 0x4000000u) && nd_++ < 5) { boot_log("DIAG184290 p=%X B=%X mgr=%X o=%X [p+0]=%X %X %X %X [p+10]=%X %X %X %X [p+20]=%X %X %X %X [p+30]=%X", p, ebx_o, mgr, o, U32(p,0), U32(p,4), U32(p,8), U32(p,12), U32(p,16), U32(p,20), U32(p,24), U32(p,28), U32(p,32), U32(p,36), U32(p,40), U32(p,44), U32(p,48)); if (nd_ == 1) { extern void xk_bt_aqui(void); xk_bt_aqui(); } } } /*DIAG*/
    uint32_t sp = xb_pila_sp, b = xb_local(0x60);
    uint32_t S = b + 0x10, P = b + 0x20, W = b + 0x30, V1 = b + 0x40, V2 = b + 0x50;
    uint32_t B = ebx_o;
    uint32_t i, tipo, fl, cnt, q, r, pl;
    int bv;
    float x, r6, T, R, h0, h1, k, py, s0, s1, s2, dist, d, sq;

    for (i = 0; i < 16; i += 4) U32(P, i) = U32(p, i);
    fn_00106A70(V2, B, P);
    for (i = 0; i < 16; i += 4) U32(V1, i) = U32(V2, i);
    fn_00106A70(V2, mgr, P);

    bv = (U8(U32(p, 0x24), 0) == 2) || (U8(U32(p, 0x28), 0) == 2);
    tipo = U8(p, 0x2D);

    x = F32(p, 0x20);
    fl = 0;
    r6 = 0.0f;
    if (U8(B, 0x210) || U8(mgr, 0x210)) {
        if (!(F32(0x003A39A0u, 0) >= x)) {
            fl = 1;
            if (!(x >= F32(0x003A39A4u, 0)))
                r6 = (x - F32(0x003A39A0u, 0)) * F32(0x003B1AD0u, 0);
            else
                r6 = F32(0x003A7D1Cu, 0);
        }
    }

    if (!(F32(0x003A3978u, 0) >= x)) {
        if (!(x >= F32(0x003A39A4u, 0)))
            cnt = (uint32_t)x86_cvtt((x - F32(0x003A3978u, 0)) * F32(0x003B1AD4u, 0));
        else
            cnt = 0x18;
    } else {
        cnt = 0;
    }

    fn_001809F0(U32(B, 0xCC0) + 0x5C, S);

    if (tipo == 1) {
        fn_00182470(5, o, P, V1, V2, 0x41400000u, S, 0x3F800000u, 0, 0, 0);
        cnt = 0;
    } else if (tipo == 2) {
        float c0 = F32(0x00416560u, 0), c1 = F32(0x00416560u, 4);
        float c2 = F32(0x00416560u, 8), c3 = F32(0x00416560u, 12);
        F32(P, 0) = F32(P, 0) + c0;
        F32(P, 4) = F32(P, 4) + c1;
        F32(P, 8) = F32(P, 8) + c2;
        F32(P, 12) = F32(P, 12) + c3;
        cnt += 10;
    }

    py = F32(P, 4);
    h1 = (F32(U32(B, 0xCC4), 0x49C) + py) - F32(U32(B, 0xCC0), 0x34);
    h0 = (F32(U32(mgr, 0xCC4), 0x49C) + py) - F32(U32(mgr, 0xCC0), 0x34);
    k = F32(0x003B1A8Cu, 0);
    if (h1 > k) T = h0;
    else if (h0 > k) T = h1;
    else T = (h0 + h1) * F32(0x003B1A44u, 0);

    if (cnt != 0) {
        fn_00183880(V2, o, P, V1, 0x0040AC90u, (float)(int32_t)cnt, T, S, fl);
    }

    if (r6 > F32(0x003B1AA0u, 0)) {
        fn_00182470(2, o, P, V1, V2, f2u(r6), S, 0x3F800000u, 0, 0, 1);
    }

    if (bv) {
        q = (U8(B, 0x215) == 1) ? B : mgr;
        r = fn_0017EB90(q, P, S);
        {
            uint32_t t0 = U32(r, 0), t1 = U32(r, 4), t2 = U32(r, 8), t3 = U32(r, 12);
            U32(P, 0) = t0; U32(P, 4) = t1; U32(P, 8) = t2; U32(P, 12) = t3;
        }
    }

    fn_001889A0(0x0060E370u, V2, o, P, V1, f2u(T), 0x3F800000u, fl);

    for (i = 0; i < 16; i += 4) F32(W, i) = F32(V1, i) - F32(V2, i);
    s0 = F32(W, 0) * F32(W, 0);
    s1 = F32(W, 4) * F32(W, 4);
    s2 = F32(W, 8) * F32(W, 8);
    sq = (s0 + s1) + s2;
    if (F32(0x003B1CDCu, 0) > sq) {
        xb_local_fin(sp);
        return;
    }
    dist = sse_sqrt(sq);
    d = dist * F32(0x003A6D7Cu, 0);
    sq = d * d;
    R = sq > 0.0f ? sq : 0.0f;
    R = R < F32(0x003B1A4Cu, 0) ? R : F32(0x003B1A4Cu, 0);

    fn_00011640(W);

    pl = U32(B, 0x13F4);
    if (U32(pl, 0x1920) == 0) {
        reg(U32(pl, 0x27D0), R);
    }

    pl = U32(mgr, 0x13F4);
    if (U32(pl, 0x1920) == 0) {
        fn_00011570(V2, W);
        reg(U32(pl, 0x27D0), R);
    }
    xb_local_fin(sp);
}
