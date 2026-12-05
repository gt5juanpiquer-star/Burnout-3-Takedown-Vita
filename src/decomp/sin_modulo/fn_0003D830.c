// @difftest args=edi:ptr,s0:u32,s1:u32,s2:u32 ret=void calls=fn_0003D6B0:eax|fn_001D02CA:s0,s1,s2,s3:pop|fn_00360E1F:ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop cases=500 min=100 finitos=1
/* 0x0003D830 — crea la cabecera de una textura (ancho w, alto h, formato f) en el objeto de EDI: reserva
 * la memoria física (XPhysicalAlloc) de pitch·h bytes, con pitch = bits por píxel(f)·w / 8, rellena la
 * cabecera con XGSetTextureHeader en +0xC/+0x10 y guarda la dirección (sin el bit alto) en +4, el
 * formato 0x50001 en +0 y 0 en +8/+0x14. Convención: objeto en EDI; w, h, f en la pila (cdecl). */
/* NOMBRE: (sin nombre) — crea la cabecera de una textura (ancho w, alto h, formato f) en el objeto de EDI: reserva * la memoria física (XPhysicalAlloc) de pitch·h bytes, con pitch = bits por píxel(f)·w / 8, rellena la * cabecera con XGSetTextureHeader en +0xC/+0x10 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0003D830(uint32_t edi, uint32_t w, uint32_t h, uint32_t f)
{
    XB_COV(183);
    XB_SIN_ENT("fn_0003D830"); /* SINENT */
    uint32_t pitch = (fn_0003D6B0(f) * w) >> 3;
    uint32_t mem = fn_001D02CA(pitch * h, 0xFFFFFFFFu, 0x4000, 0x404);
    /* AL=0 (bandera) y ECX=h: la definicion elevada recibe (eax, ecx, s0..s7); con el prototipo de 9 argumentos todo quedaba desplazado y el formato de la cabecera salia 0 */ ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00360E1F)(0, h, w, 1, 1, f, pitch, 0, edi + 0xC, edi + 0x10);
    U32(edi, 4) = mem & 0x7FFFFFFFu;
    U32(edi, 0) = 0x00050001u;
    U32(edi, 8) = 0;
    U32(edi, 0x14) = 0;
}
