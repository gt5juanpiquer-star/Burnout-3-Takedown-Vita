/* 0x00227B50 — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002284B0(void);
extern void fn_00228600(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00227B50(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6064);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_227B50: ;
    /* 227B50: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 227B53: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227B54: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227B55: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 227B59: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 227B5B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 227B5D: jne 0x227b6a */
    if (CC_NE(fl)) goto L_227B6A;
    /* 227B5F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227B60: mov eax, 0x19fb */
    eax = 0x19FBu;
    /* 227B65: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227B66: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 227B69: ret  */
    goto Lret;
L_227B6A: ;
    /* 227B6A: mov eax, dword ptr [esp + 0x64] */
    eax = P_U32((esp + 0x64u), 0);
    /* 227B6E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227B70: jne 0x227b7d */
    if (CC_NE(fl)) goto L_227B7D;
    /* 227B72: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227B73: mov eax, 0x19fa */
    eax = 0x19FAu;
    /* 227B78: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227B79: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 227B7C: ret  */
    goto Lret;
L_227B7D: ;
    /* 227B7D: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 227B81: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227B82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227B83: mov word ptr [esp + 0x10], 0x1811 */
    P_U16((esp + 0x10u), 0) = (uint16_t)(0x1811u);
    /* 227B8A: mov dword ptr [esp + 0x18], 0x30100 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x30100u);
    /* 227B92: call 0x228600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00228600)(P_U32(esp, 0), P_U32(esp, 4));
    /* 227B97: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 227B9B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227B9C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227B9D: call 0x2284b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002284B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 227BA2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 227BA5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227BA6: mov ax, si */
    SET_LO16(eax, LO16(esi));
    /* 227BA9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227BAA: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 227BAD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
