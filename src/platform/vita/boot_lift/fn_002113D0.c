/* 0x002113D0 — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C3A0(void);
extern void fn_0021C6A0(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002113D0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5641);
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
L_2113D0: ;
    /* 2113D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2113D1: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 2113D5: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2113D7: jne 0x2113dd */
    if (CC_NE(fl)) goto L_2113DD;
    /* 2113D9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2113DB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2113DC: ret  */
    goto Lret;
L_2113DD: ;
    /* 2113DD: mov eax, dword ptr [ebx + 0x100] */
    eax = U32((ebx + 0x100u), 0);
    /* 2113E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2113E5: jne 0x211431 */
    if (CC_NE(fl)) goto L_211431;
    /* 2113E7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2113E8: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 2113EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2113ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2113EE: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 2113F0: call dword ptr [ebp] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((ebp), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2113F3: mov esi, eax */
    esi = eax;
    /* 2113F5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2113F7: mov ecx, esi */
    ecx = esi;
    /* 2113F9: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2113FB: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 2113FE: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 211401: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 211404: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211405: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 211407: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 211409: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 21140C: call 0x21c3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 211411: mov edi, eax */
    edi = eax;
    /* 211413: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 211415: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211416: call 0x21c6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C6A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21141B: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21141E: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 211421: mov dword ptr [esi + 0x10], ebp */
    U32((esi + 0x10u), 0) = (uint32_t)(ebp);
    /* 211424: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 211426: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 211427: mov dword ptr [ebx + 0x100], esi */
    U32((ebx + 0x100u), 0) = (uint32_t)(esi);
    /* 21142D: mov eax, esi */
    eax = esi;
    /* 21142F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 211430: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_211431: ;
    /* 211431: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 211432: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
