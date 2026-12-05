/* 0x002F7332 — elevado automáticamente de 115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4515(void);
extern void fn_002F6BA4(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F7332(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7148);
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_2F7332: ;
    /* 2F7332: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7333: mov ebp, esp */
    ebp = esp;
    /* 2F7335: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7336: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F733B: cmp dword ptr [0x300840], 0 */
    (void)lf_sub(&fl, U32(0x00300840u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7342: movzx esi, al */
    esi = LO8(eax);
    /* 2F7345: je 0x2f735d */
    if (CC_E(fl)) goto L_2F735D;
    /* 2F7347: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7349: je 0x2f7356 */
    if (CC_E(fl)) goto L_2F7356;
    /* 2F734B: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F7350: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F7356: ;
    /* 2F7356: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F735B: jmp 0x2f73a0 */
    goto L_2F73A0;
L_2F735D: ;
    /* 2F735D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2F7360: lea eax, [ecx + 8] */
    eax = (ecx + 0x8u);
    /* 2F7363: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2F7365: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7366: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2F7369: mov dword ptr [edx + 0x44], edi */
    U32((edx + 0x44u), 0) = (uint32_t)(edi);
    /* 2F736C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2F736E: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 2F7371: mov dword ptr [edx + 0x48], edi */
    U32((edx + 0x48u), 0) = (uint32_t)(edi);
    /* 2F7374: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2F7376: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 2F7379: mov dword ptr [edx + 0x4c], edi */
    U32((edx + 0x4Cu), 0) = (uint32_t)(edi);
    /* 2F737C: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2F737E: or dword ptr [eax + 0x30], 2 */
    U32((eax + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x30u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F7382: test byte ptr [ebp + 0x18], 1 */
    (void)lf_logic(&fl, U8((ebp + 0x18u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2F7386: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F7387: jne 0x2f738f */
    if (CC_NE(fl)) goto L_2F738F;
    /* 2F7389: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F738A: call 0x2f6ba4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002F6BA4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
L_2F738F: ;
    /* 2F738F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7391: je 0x2f739e */
    if (CC_E(fl)) goto L_2F739E;
    /* 2F7393: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F7398: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F739E: ;
    /* 2F739E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2F73A0: ;
    /* 2F73A0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F73A1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F73A2: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
