/* 0x0006C4A0 — elevado automáticamente de 366 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00087260(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006C4A0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1826);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6C4A0: ;
    /* 6C4A0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 6C4A4: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C4A7: je 0x6c60b */
    if (CC_E(fl)) goto L_6C60B;
    /* 6C4AD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6C4AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C4AF: je 0x6c4e6 */
    if (CC_E(fl)) goto L_6C4E6;
    /* 6C4B1: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C4B4: jne 0x6c60a */
    if (CC_NE(fl)) goto L_6C60A;
    /* 6C4BA: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 6C4BE: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C4C1: je 0x6c4cc */
    if (CC_E(fl)) goto L_6C4CC;
    /* 6C4C3: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C4C6: jne 0x6c60a */
    if (CC_NE(fl)) goto L_6C60A;
L_6C4CC: ;
    /* 6C4CC: push 0x60d6b072 */
    esp -= 4;
    P_U32(esp, 0) = 0x60D6B072u;
    /* 6C4D1: push 0x14065f27 */
    esp -= 4;
    P_U32(esp, 0) = 0x14065F27u;
    /* 6C4D6: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6C4DB: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6C4DD: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6C4E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C4E3: ret 0x10 */
    goto Lret;
L_6C4E6: ;
    /* 6C4E6: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 6C4EA: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 6C4ED: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6C4F5: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 6C4F8: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 6C4FB: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 6C4FE: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 6C504: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 6C509: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C50A: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 6C50C: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 6C50F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6C511: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6C513: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 6C519: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 6C521: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 6C527: je 0x6c5f2 */
    if (CC_E(fl)) goto L_6C5F2;
    /* 6C52D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6C52E: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C531: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C532: mov dword ptr [0x411fb0], edi */
    U32(0x00411FB0u, 0) = (uint32_t)(edi);
    /* 6C538: ja 0x6c5aa */
    if (CC_A(fl)) goto L_6C5AA;
    /* 6C53A: jmp dword ptr [eax*4 + 0x6c610] */
    switch (eax) {
    case 0: goto L_6C541;
    case 1: goto L_6C541;
    case 2: goto L_6C541;
    case 3: goto L_6C541;
    case 4: goto L_6C541;
    default: goto Lret;
    }
L_6C541: ;
    /* 6C541: cmp dword ptr [0x411fac], 1 */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C548: je 0x6c5aa */
    if (CC_E(fl)) goto L_6C5AA;
    /* 6C54A: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 6C54F: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 6C554: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C55B: je 0x6c5aa */
    if (CC_E(fl)) goto L_6C5AA;
    /* 6C55D: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 6C562: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 6C567: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C569: jne 0x6c579 */
    if (CC_NE(fl)) goto L_6C579;
    /* 6C56B: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 6C570: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 6C575: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C577: jne 0x6c585 */
    if (CC_NE(fl)) goto L_6C585;
L_6C579: ;
    /* 6C579: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 6C57E: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 6C583: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_6C585: ;
    /* 6C585: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 6C58A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C58C: je 0x6c59a */
    if (CC_E(fl)) goto L_6C59A;
    /* 6C58E: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 6C598: jmp 0x6c5aa */
    goto L_6C5AA;
L_6C59A: ;
    /* 6C59A: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 6C59F: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 6C5A4: mov dword ptr [0x411fac], edi */
    U32(0x00411FACu, 0) = (uint32_t)(edi);
L_6C5AA: ;
    /* 6C5AA: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C5B1: jne 0x6c5f1 */
    if (CC_NE(fl)) goto L_6C5F1;
    /* 6C5B3: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 6C5B8: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 6C5BD: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 6C5BF: jne 0x6c5eb */
    if (CC_NE(fl)) goto L_6C5EB;
    /* 6C5C1: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 6C5C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C5C8: je 0x6c5e1 */
    if (CC_E(fl)) goto L_6C5E1;
    /* 6C5CA: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 6C5CF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C5D1: jne 0x6c5e1 */
    if (CC_NE(fl)) goto L_6C5E1;
    /* 6C5D3: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 6C5D8: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 6C5DD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C5DF: jne 0x6c5eb */
    if (CC_NE(fl)) goto L_6C5EB;
L_6C5E1: ;
    /* 6C5E1: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 6C5E6: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_6C5EB: ;
    /* 6C5EB: mov dword ptr [0x411fac], edi */
    U32(0x00411FACu, 0) = (uint32_t)(edi);
L_6C5F1: ;
    /* 6C5F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_6C5F2: ;
    /* 6C5F2: push 0x447a0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x447A0000u;
    /* 6C5F7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 6C5F9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C5FA: mov eax, 0xf91 */
    eax = 0xF91u;
    /* 6C5FF: mov ecx, 0x55cf48 */
    ecx = 0x55CF48u;
    /* 6C604: call 0x87260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00087260)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6C609: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_6C60A: ;
    /* 6C60A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_6C60B: ;
    /* 6C60B: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
