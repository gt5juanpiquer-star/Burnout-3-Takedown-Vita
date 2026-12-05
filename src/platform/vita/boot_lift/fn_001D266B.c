/* 0x001D266B — elevado automáticamente de 117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: SystemTimeToFileTime [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D41(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001D266B(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4311);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1D266B: ;
    /* 1D266B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D266C: mov ebp, esp */
    ebp = esp;
    /* 1D266E: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2671: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D2674: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 1D2677: mov word ptr [ebp - 0x18], cx */
    U16((ebp + 0xFFFFFFE8u), 0) = (uint16_t)(LO16(ecx));
    /* 1D267B: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* 1D267F: mov word ptr [ebp - 0x16], cx */
    U16((ebp + 0xFFFFFFEAu), 0) = (uint16_t)(LO16(ecx));
    /* 1D2683: mov cx, word ptr [eax + 6] */
    SET_LO16(ecx, U16((eax + 0x6u), 0));
    /* 1D2687: mov word ptr [ebp - 0x14], cx */
    U16((ebp + 0xFFFFFFECu), 0) = (uint16_t)(LO16(ecx));
    /* 1D268B: mov cx, word ptr [eax + 8] */
    SET_LO16(ecx, U16((eax + 0x8u), 0));
    /* 1D268F: mov word ptr [ebp - 0x12], cx */
    U16((ebp + 0xFFFFFFEEu), 0) = (uint16_t)(LO16(ecx));
    /* 1D2693: mov cx, word ptr [eax + 0xa] */
    SET_LO16(ecx, U16((eax + 0xAu), 0));
    /* 1D2697: mov word ptr [ebp - 0x10], cx */
    U16((ebp + 0xFFFFFFF0u), 0) = (uint16_t)(LO16(ecx));
    /* 1D269B: mov cx, word ptr [eax + 0xc] */
    SET_LO16(ecx, U16((eax + 0xCu), 0));
    /* 1D269F: mov ax, word ptr [eax + 0xe] */
    SET_LO16(eax, U16((eax + 0xEu), 0));
    /* 1D26A3: mov word ptr [ebp - 0xc], ax */
    U16((ebp + 0xFFFFFFF4u), 0) = (uint16_t)(LO16(eax));
    /* 1D26A7: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D26AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D26AB: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D26AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D26AF: mov word ptr [ebp - 0xe], cx */
    U16((ebp + 0xFFFFFFF2u), 0) = (uint16_t)(LO16(ecx));
    /* 1D26B3: call dword ptr [0x36bc64] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC64u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D26B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1D26BB: jne 0x1d26cb */
    if (CC_NE(fl)) goto L_1D26CB;
    /* 1D26BD: push 0xc000000d */
    esp -= 4;
    P_U32(esp, 0) = 0xC000000Du;
    /* 1D26C2: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
    /* 1D26C7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D26C9: jmp 0x1d26dc */
    goto L_1D26DC;
L_1D26CB: ;
    /* 1D26CB: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D26CE: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D26D1: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1D26D3: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D26D6: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1D26D9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D26DB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D26DC: ;
    /* 1D26DC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D26DD: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
