/* 0x00247938 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __set_exp [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00247938(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6460);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_247938: ;
    /* 247938: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247939: mov ebp, esp */
    ebp = esp;
    /* 24793B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24793C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24793D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 247940: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 247943: mov ecx, dword ptr [ebp + 0xe] */
    ecx = U32((ebp + 0xEu), 0);
    /* 247946: fstp qword ptr [ebp - 8] */
    lf_std((ebp + 0xFFFFFFF8u), fp[0]);
    /* 247949: add eax, 0x3fe */
    eax = lf_add(&fl, eax, 0x3FEu, 0xFFFFFFFFu, 0x80000000u);
    /* 24794E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 247951: and ecx, 0xffff800f */
    ecx = lf_logic(&fl, ecx & 0xFFFF800Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 247957: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 247959: mov word ptr [ebp - 2], ax */
    U16((ebp + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(eax));
    /* 24795D: fld qword ptr [ebp - 8] */
    fp[0] = lf_ldd((ebp + 0xFFFFFFF8u));
    /* 247960: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 247961: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
