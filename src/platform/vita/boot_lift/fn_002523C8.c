/* 0x002523C8 — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251DA6(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002523C8(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6841);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_2523C8: ;
    /* 2523C8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2523C9: mov ebp, esp */
    ebp = esp;
    /* 2523CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2523CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2523CD: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2523D0: lea esi, [edi + 0x68] */
    esi = (edi + 0x68u);
    /* 2523D3: cmp dword ptr [esi + 0x14], 0 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2523D7: jne 0x2523fc */
    if (CC_NE(fl)) goto L_2523FC;
    /* 2523D9: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 2523DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2523DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2523DE: call 0x251da6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251DA6)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2523E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2523E5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2523E6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2523E7: jne 0x252422 */
    if (CC_NE(fl)) goto L_252422;
    /* 2523E9: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2523EC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2523EE: jne 0x2523f7 */
    if (CC_NE(fl)) goto L_2523F7;
    /* 2523F0: mov eax, 0x80040004 */
    eax = 0x80040004u;
    /* 2523F5: jmp 0x252422 */
    goto L_252422;
L_2523F7: ;
    /* 2523F7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2523FA: add dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
L_2523FC: ;
    /* 2523FC: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 2523FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252401: jbe 0x25241d */
    if (CC_BE(fl)) goto L_25241D;
    /* 252403: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 252405: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252406: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252408: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 25240B: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 25240D: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 252410: mov dword ptr [edi + 0xc8], eax */
    U32((edi + 0xC8u), 0) = (uint32_t)(eax);
    /* 252416: dec dword ptr [esi + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 252419: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25241B: jmp 0x252422 */
    goto L_252422;
L_25241D: ;
    /* 25241D: mov eax, 0x80004005 */
    eax = 0x80004005u;
L_252422: ;
    /* 252422: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 252423: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 252424: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 252425: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
