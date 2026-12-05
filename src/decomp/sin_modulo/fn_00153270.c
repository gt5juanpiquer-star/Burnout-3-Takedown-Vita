// @difftest args=eax:ptr ret=void calls=fn_001CE500:esi|fn_001CEA60:eax,s0,s1,s2:pop:u8|fn_001CF170:esi,s0,s1,s2,s3:pop|fn_001CEDB0:esi|fn_00153410:eax|fn_00155C40:ecx|fn_00153650:ebx|fn_001539A0:eax|fn_00153B00:eax,edi campos=a0+0x544:idx7,a0+0x554:idx32,a0+0x53C:ptr,a0+0x540:ptr,a0+0x564:idx4
/* 0x00153270 — paso de la operación de guardado del perfil o según su estado +0x544 (tabla de salto
 * 0x001533F8): 0 y 5 → pide un fichero al almacén D_0040B6E8 (fn_001CE500, en +0x53C; si no hay,
 * termina), quita el bit 5 de +0x564 y pasa al 1; 1 → lo abre con el nombre +0x4C4, la ranura +0x554 −
 * 22·+0x55C y el tamaño +0x550 (fn_001CEA60; si falla, termina), quita el bit 4 y pasa al 2; 2 → si
 * está el bit 0 de +0x564, lo arranca (fn_001CF170 con 1, 0.83, 0, 0.14; fn_001CEDB0), le pone el
 * volumen +4 · +0 (+0x21C) y el tipo 0xD (+0x2E) y pasa al 3; 3 → si el fichero ha terminado
 * (+0x24 10 u 11) actualiza su volumen; si no, desmarca la ranura (bit 3 de +0x540 → +0x14 y de
 * D_004AE560[+0x554]), cierra la partida y abre la siguiente ranura libre (fn_001539A0 y
 * fn_00153B00; si no hay, vuelve a cerrar) y termina. En los demás casos avisa (fn_00153410) y sigue
 * con el efecto de +8 (fn_00155C40, salto final). Convención: o en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0040B6E8[], D_004AE560[];

static void aviso(uint32_t o)
{
    fn_00153410(o);
    fn_00155C40(o + 8);
}

void fn_00153270(uint32_t o)
{
    XB_COV(627);
    XB_SIN_ENT("fn_00153270"); /* SINENT */
    uint32_t f, s, r;
    { extern void boot_log(const char *, ...); static uint32_t u1 = 0xFFFFFFFFu, u2 = 0xFFFFFFFFu; uint32_t a = U32(o, 0x544), b = U32(o, 0x53C) ? U32(U32(o, 0x53C), 0x24) : 0xDEAD; if (a != u1 || b != u2) { u1 = a; u2 = b; boot_log("S153270 estado544=%X stream.24=%X obj53C=%X", a, b, U32(o, 0x53C)); } }
#ifndef XB_HOST
    {   /* (20-nov) congelado reproducible: el recurso +0x9C del efecto o+8 acaba con la tabla virtual = 0.1f (uso después de liberar):
         * se vigila su +0 con el hilo fino (vigia_fino.on) para saber quién lo pisa */
        extern void xk_vf_armar(uint32_t); extern void boot_log(const char *, ...); static uint32_t armado_; static unsigned nr_;
        uint32_t r_ = U32(o + 8u, 0x9C);
        if (r_ >= 0x10000u && r_ < 0x4000000u && r_ != armado_) { armado_ = r_; xk_vf_armar(r_); if (nr_++ < 20) boot_log("S153270 recurso o=%X efecto=%X res=%X vt=%X m7=%X estado544=%X estadoC0=%X", o, o + 8u, r_, U32(r_, 0), U32(r_, 0) >= 0x10000u && U32(r_, 0) < 0x4000000u ? U32(U32(r_, 0), 0x1C) : 0, U32(o, 0x544), U32(o + 8u, 0xC0)); }
    }
#endif
    switch (U32(o, 0x544)) {
    case 0: case 5:
        f = fn_001CE500(XA(D_0040B6E8));
        U32(o, 0x53C) = f;
        if (!f) return;
        U8(o, 0x564) &= 0xDF;
        U32(o, 0x544) = 1;
        /* sigue */
    case 1:
        if (!fn_001CEA60(U32(o, 0x53C), o + 0x4C4, U32(o, 0x554) - U32(o, 0x55C) * 0x16, U32(o, 0x550))) return;
        U8(o, 0x564) &= 0xEF;
        U32(o, 0x544) = 2;
        /* sigue */
    case 2:
        if (!(U8(o, 0x564) & 1)) break;
        fn_001CF170(U32(o, 0x53C), 0x3F800000u, 0x3F547AE1u, 0, 0x3E0F5C29u);
        fn_001CEDB0(U32(o, 0x53C));
        F32(U32(o, 0x53C), 0x21C) = F32(o, 4) * F32(o, 0);
        U8(U32(o, 0x53C), 0x2E) = 0xD;
        U32(o, 0x544) = 3;
        break;
    case 3:
        f = U32(o, 0x53C);
        s = U32(f, 0x24);
        if (s == 0xB || s == 0xA) {
            F32(f, 0x21C) = F32(o, 4) * F32(o, 0);
            break;
        }
        U32(U32(o, 0x540), 0x14) &= 0xFFFFFFF7u;
        U8(XA(D_004AE560), U32(o, 0x554)) &= 0xF7;
        fn_00153650(o);
        r = fn_001539A0(o);
        if (r == 0xFFFFFFFFu) fn_00153650(o);
        else fn_00153B00(r, o);
        return;
    default:
        break;
    }
    aviso(o);
}
