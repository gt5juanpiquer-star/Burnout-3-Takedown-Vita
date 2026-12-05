/* 0x001FA400 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FE630(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FA400(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5071);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1FA400: ;
    /* 1FA400: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA401: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1FA405: mov cl, byte ptr [esi + 5] */
    SET_LO8(ecx, U8((esi + 0x5u), 0));
    /* 1FA408: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA409: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 1FA40D: mov al, byte ptr [edi + 0xd] */
    SET_LO8(eax, U8((edi + 0xDu), 0));
    /* 1FA410: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 1FA412: jne 0x1fa44e */
    if (CC_NE(fl)) goto L_1FA44E;
    /* 1FA414: mov cl, byte ptr [edi + 0xc] */
    SET_LO8(ecx, U8((edi + 0xCu), 0));
    /* 1FA417: cmp cl, byte ptr [esi + 4] */
    (void)lf_sub(&fl, LO8(ecx), U8((esi + 0x4u), 0), 0xFFu, 0x80u);
    /* 1FA41A: jne 0x1fa44e */
    if (CC_NE(fl)) goto L_1FA44E;
    /* 1FA41C: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1FA41E: cmp eax, dword ptr [esi + 8] */
    (void)lf_sub(&fl, eax, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FA421: jb 0x1fa44e */
    if (CC_B(fl)) goto L_1FA44E;
    /* 1FA423: cmp eax, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, eax, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FA426: ja 0x1fa44e */
    if (CC_A(fl)) goto L_1FA44E;
    /* 1FA428: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1FA42A: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 1FA42D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA42E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA42F: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FA434: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA437: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA439: jne 0x1fa44e */
    if (CC_NE(fl)) goto L_1FA44E;
    /* 1FA43B: mov cl, byte ptr [esi + 0x10] */
    SET_LO8(ecx, U8((esi + 0x10u), 0));
    /* 1FA43E: xor cl, byte ptr [edi + 0x18] */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ U8((edi + 0x18u), 0), 0xFFu, 0x80u));
    /* 1FA441: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1FA444: jne 0x1fa44e */
    if (CC_NE(fl)) goto L_1FA44E;
    /* 1FA446: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FA447: mov eax, 1 */
    eax = 0x1u;
    /* 1FA44C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA44D: ret  */
    goto Lret;
L_1FA44E: ;
    /* 1FA44E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FA44F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA451: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA452: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
