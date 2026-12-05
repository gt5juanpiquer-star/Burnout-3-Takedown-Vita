// VERIFICADA A MANO (los bits altos de eax/edx/edi que deja el original sin definir se toman como en el elevado: 0 / retorno de la llamada)
/* 0x003465D2 — thiscall (ECX=this): si a0==0 usa los campos del objeto (a0=this+0xA54, a1.lo=[this+0xA5C], di=[this+0xA5A] que pone a 0); si no, di=a2. Si di≠0: toma b=[this+0xA3B], lo incrementa (guardado antes de la llamada), llama a fn_00346400(this, 0x21C0, 5, b, 0×8, a0, a1, di) y a fn_00346122(this, a0, intercambio de bytes de (a1-1 con los bytes intercambiados), di). Devuelve el resultado de la segunda llamada o 0. stdcall con 3 args (ret 0xC). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t fn_00346400(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13);
extern uint32_t fn_00346122(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);

uint32_t fn_003465D2(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t esi = ecx, edi, eax, ax, v;
    uint32_t dl;
    if (a0 == 0) {
        a0 = esi + 0xA54;
        a1 = (a1 & 0xFFFF0000u) | U16(esi, 0xA5C);
        edi = U16(esi, 0xA5A);
        U16(esi, 0xA5A) = 0;
    } else {
        edi = a2;
    }
    if ((edi & 0xFFFF) == 0)
        return 0;
    dl = U8(esi, 0xA3B);
    U8(esi, 0xA3B) = (uint8_t)(dl + 1);
    eax = fn_00346400(esi, 0x21C0, 5, dl, 0, 0, 0, 0, 0, 0, 0, 0, a0, a1, edi);
    v = (((a1 & 0xFF) << 8) | ((a1 >> 8) & 0xFF)) - 1;
    v &= 0xFFFF;
    ax = ((v & 0xFF) << 8) | (v >> 8);
    return fn_00346122(esi, a0, (eax & 0xFFFF0000u) | ax, edi);
}
