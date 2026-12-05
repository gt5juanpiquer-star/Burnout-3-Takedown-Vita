/* 0x00244287 — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __control87 [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244167(void);
extern void fn_002441F9(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00244287(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6359);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_244287: ;
    /* 244287: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244288: mov ebp, esp */
    ebp = esp;
    /* 24428A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24428B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24428C: wait  */
    /* 24428D: fnstcw word ptr [ebp - 4] */
    U16((ebp + 0xFFFFFFFCu), 0) = fcw;
    /* 244290: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 244293: call 0x244167 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244167)(ebx);
    /* 244298: mov ebx, eax */
    ebx = eax;
    /* 24429A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 24429D: not eax */
    eax = ~eax;
    /* 24429F: and ebx, eax */
    ebx = lf_logic(&fl, ebx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2442A1: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2442A4: and eax, dword ptr [ebp + 0xc] */
    eax = lf_logic(&fl, eax & U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2442A7: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2442A9: call 0x2441f9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002441F9)(ebx);
    /* 2442AE: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 2442B1: fldcw word ptr [ebp + 0xc] */
    fcw = U16((ebp + 0xCu), 0);
    /* 2442B4: mov eax, ebx */
    eax = ebx;
    /* 2442B6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2442B7: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2442B8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
