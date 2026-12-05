// @difftest args=ebx:ptr ret=u8 calls=fn_00023970:ecx,s0,s1:pop|fn_00157930:ecx,s0,s1:pop|fn_00157830:eax,s0,s1:pop|fn_00023C00:ecx,s0:pop|fn_00011240:s0,s1,s2,s3,s4:pop|fn_00188C20:esi|fn_00188FA0:eax,ecx|fn_00011570:eax,s0:pop|fn_0002DEF0:esi,s0:pop|fn_00032F90:eax,ecx,s0 globales=D_004D23A0:ptr mascara=fn_00157830.0:0,fn_00011240.1:0,fn_00011570.0:0
/* 0x00188C90 — máquina de estados de carga de un objeto o (estado en +0x140), devuelve AL.
 * Estados 1 y 0x18: espera al fin de la operación (+0x144 / +0x14C), pasa a 2 y devuelve 0.
 * Estado 2: reserva el evento 4 (fn_00023970), monta el nombre y lanza fn_00011240; estado 3.
 * Estado 3: si terminó (+0x14C != 0) reubica, copia, invierte +0x80 y escala +0x90; estado 0x16.
 * Estado 0x16: copia +0x98..+0xA0 a globales y, según el código de juego, cierra o abre "sunblob";
 * duplica bloques y pasa a 0x17. Otro estado: devuelve 1. Convención: o en EBX (oculto).
 * La dirección de los locales de la pila difiere entre mundos (mascara). */
/* NOMBRE: (sin nombre) — FUN_001888F0 (0x001888F0) the environment loader || (normalised in place by `FUN_001888F0`/`FUN_00011570`), y = −sin(round */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00188C90(uint32_t o)
{
    XB_COV(800);
    XB_SIN_ENT("fn_00188C90"); /* SINENT */
    uint32_t sp = xb_pila_sp;
    uint32_t st = U32(o, 0x140) - 1;
    uint32_t lo, hi, edi, ecx, eax, edx, p, buf, tmp, r, i, d;
    int idx;

    if (st > 0x17) goto ret1;
    switch (st) {
    case 0:
    case 0x17:
        if (U32(o, 0x144) != 0) goto ret1;
        if (U8(o, 0x14C) == 1) goto ret1;
        U8(o, 0x14C) = 0;
        U32(o, 0x140) = 2;
        return 0;
    case 1:
        goto estado2;
    case 2:
        goto estado3;
    case 21:
        edi = 0;
        goto estado16;
    default:
        goto ret1;
    }

estado2:
    eax = fn_00023970(0x003FA090, 4, 0);
    U32(o, 0x148) = eax;
    if (eax == 0) return 0;
    buf = xb_local(0x100);
    lo = U32(0x0073A540, 0);
    hi = U32(0x0073A544, 0);
    if ((lo | hi) == 0) {
        fn_00157830(buf, 0x359D4000u, 0xC4BD5916u);
    } else {
        idx = fn_00157930(0x004D33C0, lo, hi);
        fn_00157830(buf, U32(0x004D37C8 + (uint32_t)idx * 8, 0), U32(0x004D37CC + (uint32_t)idx * 8, 0));
    }
    p = buf - 1;
    do p++; while (U8(p, 0));
    U32(p, 0) = U32(0x003B0804, 0);
    U32(p, 4) = U32(0x003B0808, 0);
    U16(p, 8) = U16(0x003B080C, 0);
    U8(p, 0xA) = U8(0x003B080E, 0);
    eax = fn_00023C00(0x003FA090, 4);
    U32(o, 0x144) = fn_00011240(0x004AF19C, buf, o + 0x14C, U32(o, 0x148), eax);
    U32(o, 0x140) = 3;
    xb_local_fin(sp);
    sp = xb_pila_sp;

estado3:
    if (U8(o, 0x14C) == 0) return 0;
    ecx = U32(o, 0x148);
    U32(o, 0x144) = 0;
    fn_00188C20(ecx);
    fn_00188FA0(o, U32(o, 0x148));
    edi = 0;
    tmp = xb_local(16);
    U32(o, 0x148) = 0;
    fn_00011570(tmp, o + 0x80);
    {
        uint32_t a = U32(tmp, 0), b = U32(tmp, 4), c = U32(tmp, 8), e = U32(tmp, 0xC);
        U32(o, 0x80) = a; U32(o, 0x84) = b; U32(o, 0x88) = c; U32(o, 0x8C) = e;
    }
    F32(o, 0x90) = (float)S32(0x004D6530, 0) * F32(o, 0x90);
    U32(o, 0x140) = 0x16;
    xb_local_fin(sp);
    sp = xb_pila_sp;

estado16:
    ecx = U32(o, 0x98);
    edx = U32(o, 0xA0);
    eax = U32(o, 0x9C);
    U32(0x0045BFD0, 0) = ecx;
    lo = U32(0x0073A540, 0);
    U32(0x0045D4D8, 0) = edx;
    hi = U32(0x0073A544, 0);
    U32(0x0045D4DC, 0) = eax;
    if ((lo == 0x31BD4000u && hi == 0xC4BDA620u) ||
        (lo == 0x31E45000u && hi == 0xC4BDA620u) ||
        (lo == 0x0EBD4000u && hi == 0x67E63A1Bu) ||
        (lo == 0x0EE45000u && hi == 0x67E63A1Bu)) {
        goto poner0;
    }
    edi = U32(o, 0xA4);
    if (edi == 0) goto poner0;
    r = fn_0002DEF0(U32(0x004D23A0, 0), 0x003B07FC);
    fn_00032F90(r, edi, eax);
    U8(o, 0x13C) = 1;
    edi = 0;
    goto resto;

poner0:
    U8(o, 0x13C) = 0;
resto:
    F32(o, 0x134) = 0.0f;
    eax = U32(0x003B23F4, 0);
    U32(o, 0x98) = edi;
    U32(o, 0x9C) = edi;
    U32(o, 0xA0) = edi;
    U32(o, 0xA4) = edi;
    U32(o, 0x138) = eax;
    d = o + 0xD4;
    for (i = 0; i < 2; i++) {
        uint32_t a = U32(o, 0x80), b = U32(o, 0x84), c = U32(o, 0x88), e = U32(o, 0x8C);
        U32(d, -0x24) = a; U32(d, -0x20) = b; U32(d, -0x1C) = c; U32(d, -0x18) = e;
        a = U32(o, 0); b = U32(o, 4); c = U32(o, 8); e = U32(o, 0xC);
        U32(d, -0x14) = a; U32(d, -0x10) = b; U32(d, -0xC) = c; U32(d, -8) = e;
        U32(d, -4) = U32(o, 0x10);
        U32(d, 0) = U32(o, 0x14);
        U32(d, 4) = U32(o, 0x18);
        U32(d, 8) = U32(o, 0x1C);
        U32(d, 0xC) = U32(o, 0x20);
        U32(d, 0x10) = U32(o, 0x24);
        U32(d, 0x14) = U32(o, 0x28);
        U32(d, 0x18) = U32(o, 0x2C);
        d += 0x40;
    }
    U32(o, 0x140) = 0x17;
ret1:
    return 1;
}
