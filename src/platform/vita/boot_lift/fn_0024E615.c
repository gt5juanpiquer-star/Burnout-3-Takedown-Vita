/* 0x0024E615 — elevado automáticamente de 112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024DE9A(void);
extern void fn_0024E4EC(void);
extern void fn_0024E527(void);
extern void fn_0024F373(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024E615(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6667);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_24E615: ;
    /* 24E615: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E616: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E617: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 24E61B: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24E61E: push 0x801a */
    esp -= 4;
    P_U32(esp, 0) = 0x801Au;
    /* 24E623: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 24E628: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24E62D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E62F: je 0x24e63a */
    if (CC_E(fl)) goto L_24E63A;
    /* 24E631: mov ecx, eax */
    ecx = eax;
    /* 24E633: call 0x24de9a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024DE9A)(ecx);
    /* 24E638: jmp 0x24e63c */
    goto L_24E63C;
L_24E63A: ;
    /* 24E63A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24E63C: ;
    /* 24E63C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E63E: mov dword ptr [0x420a34], eax */
    U32(0x00420A34u, 0) = (uint32_t)(eax);
    /* 24E643: jne 0x24e64c */
    if (CC_NE(fl)) goto L_24E64C;
    /* 24E645: mov esi, 0x8007000e */
    esi = 0x8007000Eu;
    /* 24E64A: jmp 0x24e67e */
    goto L_24E67E;
L_24E64C: ;
    /* 24E64C: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E650: mov ecx, eax */
    ecx = eax;
    /* 24E652: call 0x24e527 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E527)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24E657: mov esi, eax */
    esi = eax;
    /* 24E659: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E65B: jl 0x24e666 */
    if (CC_L(fl)) goto L_24E666;
    /* 24E65D: mov eax, dword ptr [0x420a34] */
    eax = U32(0x00420A34u, 0);
    /* 24E662: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 24E664: jmp 0x24e67e */
    goto L_24E67E;
L_24E666: ;
    /* 24E666: mov ecx, dword ptr [0x420a34] */
    ecx = U32(0x00420A34u, 0);
    /* 24E66C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E66E: je 0x24e677 */
    if (CC_E(fl)) goto L_24E677;
    /* 24E670: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 24E672: call 0x24e4ec */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E4EC)(ecx, P_U32(esp, 0));
    esp += 4;
L_24E677: ;
    /* 24E677: and dword ptr [0x420a34], 0 */
    U32(0x00420A34u, 0) = (uint32_t)(lf_logic(&fl, U32(0x00420A34u, 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_24E67E: ;
    /* 24E67E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24E67F: mov eax, esi */
    eax = esi;
    /* 24E681: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E682: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
