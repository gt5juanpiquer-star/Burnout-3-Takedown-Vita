// @difftest args=s0:ptr,s1:ptr ret=void calls=fn_00184290:eax,ebx,s0,s1:pop|fn_00184930:eax,ecx,s0,s1:pop|fn_00184E70:eax,edi,s0,s1,s2:pop|fn_00106A70:eax,ecx,s0:pop:ret0:esc0.16|fn_001889A0:eax,ecx,esi,s0,s1,s2,s3,s4:pop|fn_001507C0:eax,xmm0,edx,s0:pop|fn_0014E130:eax,xmm0,s0:pop|fn_0014EAC0:edx,ecx,s0,s1,fs2:pop|fn_0014ECA0:ecx,eax mascara=fn_00106A70.0:0,fn_00106A70.2:0,fn_001889A0.1:0,fn_001889A0.3:0,fn_001889A0.4:0 globales=D_00737A2C:ptr cases=3000 min=300
/* 0x00183F70 — reparte un contacto p entre los tratamientos de choque según los tipos de sus dos
 * participantes (+0x24 y +0x28): el de tipo menor (con empate, el de +0x28) es 'a' y el otro 'b'
 * (tipo = byte con signo en +0). 'a' de tipo 0-2: si no está activo (+0x1550 de su +0xC; para el
 * tipo 1 también +0x1aa0 de ese) o su jugador (+0x13F4) tiene +0x18FB, sale sin más; si no, ebx =
 * a+0xC y según b: 0-2 (con las mismas comprobaciones) fn_00184290, 3-4 fn_00184930, 6 fn_00184E70
 * (índice D_00737A2C[byte +2 de b+0xC → +0x220]), 7 sonido del coche de b+0xC (calcula velocidades
 * en el punto con fn_00106A70, lanza fn_001889A0 y luego derrape/evento). 'a' de tipo 6 con b de
 * tipo 7: sonido del coche con la fuerza p+0x20. Al final (salvo salidas tempranas)
 * fn_0014ECA0(p, 0x0040F640). Convención: mgr en la pila, p en la pila (ret 8); ebx interno. */
/* NOMBRE: (sin nombre) — -> FUN_001839E0 / FUN_00183BD0 -> FUN_0014DDF0 per-track prop hits || collision-event record (`[ESI+0x20]` chain out of `FUN_00183BD0`); that field */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float bits2f(uint32_t u) { union { uint32_t u; float f; } v; v.u = u; return v.f; }
static uint32_t f2bits(float f) { union { uint32_t u; float f; } v; v.f = f; return v.u; }

static void coche(uint32_t edi, float s)
{
    uint8_t al = U8(edi, 0x2ba);
    if (al == 0) {
        fn_001507C0(0x0040F640, s, U32(edi, 0x204) + 0x30, 0);
    } else if (al == 2) {
        AJ_fn_0014E130(0x0040F640, s, edi);
    } else {
        uint32_t c = (U32(edi, 0x204) + 0x30) & ~0xFFu;
        fn_0014EAC0((uint32_t)(int32_t)S16(edi, 0x2b8), c, 0x0040F640, U32(edi, 0x204) + 0x30, s);
    }
}

void fn_00183F70(uint32_t mgr, uint32_t p)
{
    XB_COV(786);
    XB_SIN_ENT("fn_00183F70"); /* SINENT */
    uint32_t ca = U32(p, 0x28), cb = U32(p, 0x24);
    uint32_t a, b, ebx, t;

    if (S8(cb, 0) < S8(ca, 0)) { a = cb; b = ca; }
    else { a = ca; b = cb; }

    switch ((uint32_t)(int32_t)S8(a, 0)) {
    case 0:
        if (U8(U32(a, 0xc), 0x1550) == 0) return;
        /* fallthrough */
    case 1:
        if (S8(a, 0) == 1 && U8(U32(U32(a, 0xc), 0x1550), 0x1aa0) == 0) return;
        /* fallthrough */
    case 2:
        ebx = U32(a, 0xc);
        if (U8(U32(ebx, 0x13f4), 0x18fb) != 0) return;
        t = (uint32_t)(int32_t)S8(b, 0);
        switch (t) {
        case 0:
            if (U8(U32(b, 0xc), 0x1550) == 0) return;
            /* fallthrough */
        case 1:
            if (S8(b, 0) == 1 && U8(U32(U32(b, 0xc), 0x1550), 0x1aa0) == 0) return;
            /* fallthrough */
        case 2: {
            uint32_t o = U32(b, 0xc);
            if (U8(U32(o, 0x13f4), 0x18fb) != 0) return;
            fn_00184290(p, ebx, mgr, o);
            break;
        }
        case 3:
        case 4:
            fn_00184930(p, ebx, mgr, b);
            break;
        case 6: {
            uint32_t o = U32(b, 0xc);
            uint32_t idx = U8(U32(o, 0x220), 2);
            uint32_t e = U8(idx + U32(0x00737A2C, 0), 0);
            fn_00184E70(ebx, e, mgr, o, p);
            break;
        }
        case 7: {
            uint32_t sp = xb_pila_sp, l = xb_local(0x50);
            uint32_t pv = l, vo = l + 0x10, vb = l + 0x20, tmp = l + 0x30;
            uint32_t c = U32(b, 0xc);
            uint32_t flag = (U32(U32(ebx, 0x13f4), 0x1920) == 0);
            float y, vol;
            int j;
            for (j = 0; j < 16; j += 4) U32(pv, j) = U32(p, j);
            fn_00106A70(vb, ebx, pv);
            for (j = 0; j < 16; j += 4) U32(vo, j) = U32(vb, j);
            fn_00106A70(vb, c, pv);
            y = F32(pv, 4);
            y = y - F32(U32(ebx, 0xcc0), 0x34);
            y = y + F32(U32(ebx, 0xcc4), 0x49c);
            vol = flag ? F32(0x003B1C30, 0) : F32(0x003B1A4C, 0);
            (void)tmp;
            fn_001889A0(0x0060E380, vb, mgr, pv, vo, f2bits(y), f2bits(vol), 1);
            {
                uint32_t e = U32(b, 0xc);
                uint8_t al = U8(e, 0x2ba);
                if (al == 0) {
                    fn_001507C0(0x0040F640, F32(e, 0x194), U32(e, 0x204) + 0x30, 0);
                } else if (al == 2) {
                    AJ_fn_0014E130(0x0040F640, F32(e, 0x194), e);
                } else {
                    uint32_t cc = U32(e, 0x194) & ~0xFFu;
                    fn_0014EAC0((uint32_t)(int32_t)S16(e, 0x2b8), cc, 0x0040F640,
                                U32(e, 0x204) + 0x30, bits2f(U32(e, 0x194)));
                }
            }
            xb_local_fin(sp);
            break;
        }
        default:
            break;
        }
        break;
    case 6:
        if (S8(b, 0) != 6 && S8(b, 0) == 7)
            coche(U32(b, 0xc), F32(p, 0x20));
        break;
    default:
        break;
    }
    fn_0014ECA0(p, 0x0040F640);
}
