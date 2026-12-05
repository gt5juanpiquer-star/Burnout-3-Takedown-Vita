// @difftest args=s0:ptr ret=u8 calls=fn_001AF0D0:eax,s0,s1:esc0.13|fn_001AF1C0:s0,s1,s2,s3,s4,s5,edx,ecx,eax:pop|fn_00018CC0:ecx,edx|fn_00157930:ecx,s0,s1:pop:ret4|fn_00157830:eax,s0,s1:pop:cad0.12|fn_00011240:s0,s1,s2,s3,s4|fn_0019B880:edi mascara=fn_001AF0D0.0:0,fn_00157830.0:0
/* 0x0019B1B0 — máquina de estados de la carga de una pista (objeto o, estado en +8).
 * Estados 1 y 0x18: si no hay pista pendiente (+0xC == 0) y +0 != 1, compone en D_004A21F0 la ruta
 * (cadena de D_003F79FC + nombre de 12 caracteres de la pista D_0073A540/44 + sufijo D_003AB2A0),
 * da de alta dos mensajes (fn_001AF1C0), limpia +0/+1, estado 2 y sigue con el estado 2.
 * Estado 2: toma una entrada (fn_00018CC0) de la tabla según el modo D_003FAA14 y la guarda en +4;
 * si la obtiene compone otra ruta (fn_00157830 + sufijo D_003B1458) y lanza fn_00011240 (+0xC),
 * estado 3. Estado 3: si +0 != 0, pasa a 0x16. Estado 0x16: +0xC = 0, relocaliza el recurso
 * (fn_0019B880) una vez (+1) y pasa a 0x17, devolviendo 1. Estado 0x17: pone a cero byte +0x10 y
 * float +0x1C de las entradas indexadas; devuelve 1. Otro estado: 0.
 * Convención: o en la pila (stdcall, ret 4); devuelve AL. */
/* NOMBRE: (sin nombre) — | `static.dat` | `0x003B1098` | `FUN_0019AE10` | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint32_t fin_cadena(uint32_t s)
{
    uint32_t p = s - 1;
    do p++; while (U8(p, 0));
    return p;
}

uint8_t fn_0019B1B0(uint32_t o)
{
    XB_COV(840);
    XB_SIN_ENT("fn_0019B1B0"); /* SINENT */
    uint32_t st = U32(o, 8) - 1;
    uint32_t sp, buf, e, i, r, m, base, lo, hi, w;
    int32_t k;

    if (st > 0x17) return 0;
    switch (st) {
    case 0: case 23:
        if (U32(o, 0xC) > 0) return 1;
        if (U8(o, 0) == 1) return 1;
        sp = xb_pila_sp;
        buf = xb_local(0x10);
        fn_001AF0D0(buf, U32(0x0073A540u, 0), U32(0x0073A544u, 0));
        {
            uint32_t s = U32(0x003F79FCu, 0), d = 0x004A21F0u, c;
            do { c = U8(s, 0); U8(d, 0) = (uint8_t)c; s++; d++; } while (c);
        }
        e = fin_cadena(0x004A21F0u);
        for (i = 0; ; i++) {
            U8(e, i) = U8(buf, i);
            if (!U8(buf, i)) break;
        }
        e = fin_cadena(0x004A21F0u);
        U32(e, 0) = U32(0x003AB2A0u, 0);
        U8(e, 4) = U8(0x003AB2A4u, 0);
        F32(o, 0x10) = F32(0x003A59B8u, 0);
        F32(o, 0x14) = F32(0x003B1A4Cu, 0);
        fn_001AF1C0(U32(0x004A2254u, 0) + 0x10, o + 0x10, 0x004A21F0u, 0.0f, 1.0f, 0,
                    0x003B1470u, 0x003B147Cu, 2);
        fn_001AF1C0(U32(0x004A2254u, 0) + 0x10, o + 0x14, 0x004A21F0u, 0.0f, 1.0f, 0,
                    0x003B1464u, 0x003B147Cu, 2);
        xb_local_fin(sp);
        U8(o, 1) = 0;
        U8(o, 0) = 0;
        U32(o, 8) = 2;
        /* pasa al estado 2 */
    case 1:
        w = U32(0x003FAA14u, 0);
        if (w == 0) base = 0x003FA9C4u;
        else if (w == 2) base = 0x003FA524u;
        else base = 0x003FA204u;
        r = fn_00018CC0(base, w);
        U32(o, 4) = r;
        if (!r) return 0;
        lo = U32(0x0073A540u, 0);
        hi = U32(0x0073A544u, 0);
        sp = xb_pila_sp;
        buf = xb_local(0x100);
        if ((lo | hi) == 0) {
            fn_00157830(buf, 0x359D4000u, 0xC4BD5916u);
        } else {
            k = fn_00157930(0x004D33C0u, lo, hi);
            fn_00157830(buf, U32(0x004D37C8u + (uint32_t)k * 8, 0),
                        U32(0x004D37CCu + (uint32_t)k * 8, 0));
        }
        e = fin_cadena(buf);
        U32(e, 0) = U32(0x003B1458u, 0);
        U32(e, 4) = U32(0x003B145Cu, 0);
        U16(e, 8) = U16(0x003B1460u, 0);
        U8(e, 10) = U8(0x003B1462u, 0);
        w = U32(0x003FAA14u, 0);
        if (w == 0) m = U32(0x003FA9CCu, 0);
        else if (w == 2) m = U32(0x003FA52Cu, 0);
        else m = U32(0x003FA20Cu, 0);
        r = fn_00011240(0x004AF19Cu, buf, o, U32(o, 4), m);
        xb_local_fin(sp);
        U32(o, 0xC) = r;
        U32(o, 8) = 3;
        return 0;
    case 2:
        if (U8(o, 0) == 0) return 0;
        U32(o, 8) = 0x16;
        return 0;
    case 21:
        U32(o, 0xC) = 0;
        if (U8(o, 1) == 0) {
            fn_0019B880(U32(o, 4));
            U8(o, 1) = 1;
        }
        U32(o, 8) = 0x17;
        return 1;
    case 22:
        if (S16(U32(o, 4), 0xE) <= 0) return 1;
        i = 0;
        do {
            uint32_t c = U32(o, 4);
            int32_t idx = S16(U32(c, 0x10), i * 2);
            uint32_t p = U32(c, 8) + (uint32_t)idx * 40;
            U8(p, 0x10) = 0;
            F32(p, 0x1C) = 0.0f;
            i++;
        } while ((int32_t)i < S16(U32(o, 4), 0xE));
        return 1;
    default:
        return 0;
    }
}
