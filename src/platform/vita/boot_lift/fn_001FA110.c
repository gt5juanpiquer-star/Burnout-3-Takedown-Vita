/* 0x001FA110 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FE630(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FA110(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5064);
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
L_1FA110: ;
    /* 1FA110: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA111: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1FA115: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1FA118: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA119: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 1FA11D: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1FA120: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA121: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA122: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FA127: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA12A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA12C: jne 0x1fa15e */
    if (CC_NE(fl)) goto L_1FA15E;
    /* 1FA12E: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1FA130: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FA132: jne 0x1fa15e */
    if (CC_NE(fl)) goto L_1FA15E;
    /* 1FA134: mov al, byte ptr [edi + 0xc] */
    SET_LO8(eax, U8((edi + 0xCu), 0));
    /* 1FA137: cmp al, byte ptr [esi + 0xc] */
    (void)lf_sub(&fl, LO8(eax), U8((esi + 0xCu), 0), 0xFFu, 0x80u);
    /* 1FA13A: jne 0x1fa15e */
    if (CC_NE(fl)) goto L_1FA15E;
    /* 1FA13C: mov cl, byte ptr [edi + 0xd] */
    SET_LO8(ecx, U8((edi + 0xDu), 0));
    /* 1FA13F: cmp cl, byte ptr [esi + 0xd] */
    (void)lf_sub(&fl, LO8(ecx), U8((esi + 0xDu), 0), 0xFFu, 0x80u);
    /* 1FA142: jne 0x1fa15e */
    if (CC_NE(fl)) goto L_1FA15E;
    /* 1FA144: movzx edx, byte ptr [edi + 0x18] */
    edx = U8((edi + 0x18u), 0);
    /* 1FA148: movzx eax, byte ptr [esi + 0x18] */
    eax = U8((esi + 0x18u), 0);
    /* 1FA14C: xor edx, eax */
    edx = lf_logic(&fl, edx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA14E: test edx, 0xfffffffd */
    (void)lf_logic(&fl, edx & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA154: jne 0x1fa15e */
    if (CC_NE(fl)) goto L_1FA15E;
    /* 1FA156: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FA157: mov eax, 1 */
    eax = 0x1u;
    /* 1FA15C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA15D: ret  */
    goto Lret;
L_1FA15E: ;
    /* 1FA15E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FA15F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA161: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA162: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
