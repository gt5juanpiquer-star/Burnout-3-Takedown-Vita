// @difftest args=eax:idx5,edi:ptr,s0:idx64,s1:idx64,s2:idx40 ret=void globales=D_0035FEE8:ptr campos=D_0035FEE8+0x2C:u32 calls=fn_0003D6B0:eax|fn_001D02CA:s0,s1,s2,s3:pop|fn_00360E1F:ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop|fn_00351B10:eax,s0:pop|fn_00356C65:ebx,s0,s1:pop|fn_0034E480:eax,ecx:lee1.24 mascara=fn_0034E480.1:0 zonas=16 cases=1500 min=150 finitos=1
/* 0x0003D710 — crea una textura de w×h y formato fmt para el modo `mode` (EAX) en el objeto edi: como
 * fn_0003D830 reserva pitch·h bytes (pitch = bits(fmt)·w/8) con fn_001D02CA y rellena la cabecera con
 * fn_00360E1F (+0xC/+0x10), guarda la dirección (sin el bit alto) en +4, el formato 0x50001 en +0 y 0 en
 * +8/+0x14; avisa a D3D (fn_00351B10(D_0035FEE8[0x2C], 2)), registra la superficie en la tabla del
 * dispositivo con fn_00356C65(modo, dev+0x1C28, dev[modo*24+0x1AD4]), pone a cero los 6 campos de
 * dev+modo*24+0x1AC0 y vuelve a avisar a D3D con un bloque {0, dir|0x80000000, ((h+15)&~15)·pitch alineado
 * a 0x4000, pitch, 0, 0} para fn_0034E480(modo, bloque). Convención: eax = modo, edi = objeto; w, h, fmt en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0003D710(uint32_t mode, uint32_t edi, uint32_t w, uint32_t h, uint32_t fmt)
{
    uint32_t sp = xb_pila_sp, loc = xb_local(24);
    uint32_t pitch = (fn_0003D6B0(fmt) * w) >> 3;
    uint32_t mem = fn_001D02CA(pitch * h, 0xFFFFFFFFu, 0x4000, 0x404);
    uint32_t dev, rec, sz;
    /* AL=0 (bandera) y ECX=h: la definicion elevada recibe (eax, ecx, s0..s7); con el prototipo de 9 argumentos todo quedaba desplazado y el formato de la cabecera salia 0 */ ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00360E1F)(0, h, w, 1, 1, fmt, pitch, 0, edi + 0xC, edi + 0x10);
    mem &= 0x7FFFFFFFu;
    U32(edi, 0) = 0x00050001u;
    U32(edi, 8) = 0;
    U32(edi, 4) = mem;
    U32(edi, 0x14) = 0;
    dev = U32(0x0035FEE8u, 0);
    ((uint32_t (*)(uint32_t, uint32_t))fn_00351B10)(U32(dev, 0x2C), 2);
    dev = U32(0x0035FEE8u, 0);
    rec = dev + mode * 24u;
    fn_00356C65(mode, dev + 0x1C28u, U32(rec, 0x1AD4));
    rec += 0x1AC0u;
    U32(rec, 0) = 0; U32(rec, 4) = 0; U32(rec, 8) = 0; U32(rec, 0xC) = 0; U32(rec, 0x10) = 0; U32(rec, 0x14) = 0;
    sz = (((h + 0xFu) & 0xFFFFFFF0u) * pitch + 0x3FFFu) & 0xFFFFC000u;
    P_U32(loc, 0) = 0;
    P_U32(loc, 0x10) = 0;
    P_U32(loc, 0x14) = 0;
    P_U32(loc, 4) = U32(edi, 4) | 0x80000000u;
    P_U32(loc, 8) = sz;
    P_U32(loc, 0xC) = pitch;
    ((uint32_t (*)(uint32_t, uint32_t))fn_00351B10)(U32(U32(0x0035FEE8u, 0), 0x2C), 2);
    fn_0034E480(mode, loc);
    xb_local_fin(sp);
}

