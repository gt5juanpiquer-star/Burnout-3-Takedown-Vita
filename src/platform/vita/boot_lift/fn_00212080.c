/* 0x00212080 — elevado automáticamente de 155 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00211200(void);
extern void fn_00211CD0(void);
extern void fn_0021F6D0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00212080(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5686);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_212080: ;
    /* 212080: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212081: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212082: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 212086: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 212088: je 0x212113 */
    if (CC_E(fl)) goto L_212113;
    /* 21208E: mov esi, dword ptr [edi + 0x10] */
    esi = U32((edi + 0x10u), 0);
    /* 212091: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 212093: je 0x212113 */
    if (CC_E(fl)) goto L_212113;
    /* 212095: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 212097: mov eax, dword ptr [ecx + 0xf8] */
    eax = U32((ecx + 0xF8u), 0);
    /* 21209D: mov edx, eax */
    edx = eax;
    /* 21209F: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2120A2: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2120A5: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 2120A9: je 0x21210b */
    if (CC_E(fl)) goto L_21210B;
    /* 2120AB: test ah, 0x10 */
    (void)lf_logic(&fl, HI8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 2120AE: je 0x21210b */
    if (CC_E(fl)) goto L_21210B;
    /* 2120B0: test ah, 0x20 */
    (void)lf_logic(&fl, HI8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 2120B3: jne 0x21210b */
    if (CC_NE(fl)) goto L_21210B;
    /* 2120B5: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 2120B9: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 2120BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2120BE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2120BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2120C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2120C1: call 0x211cd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00211CD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2120C6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2120C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2120CB: je 0x212113 */
    if (CC_E(fl)) goto L_212113;
    /* 2120CD: mov eax, dword ptr [esi + 0xac] */
    eax = U32((esi + 0xACu), 0);
    /* 2120D3: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 2120D5: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 2120D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2120D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2120DA: push 0x211300 */
    esp -= 4;
    P_U32(esp, 0) = 0x211300u;
    /* 2120DF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2120E0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2120E1: call 0x21f6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021F6D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2120E6: mov edx, eax */
    edx = eax;
    /* 2120E8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2120E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2120EA: call 0x211200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211200)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2120EF: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2120F2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2120F4: jne 0x212106 */
    if (CC_NE(fl)) goto L_212106;
    /* 2120F6: mov dword ptr [esi + 0xbc], 9 */
    U32((esi + 0xBCu), 0) = (uint32_t)(0x9u);
    /* 212100: mov dword ptr [esi + 0xc0], edx */
    U32((esi + 0xC0u), 0) = (uint32_t)(edx);
L_212106: ;
    /* 212106: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 212107: mov eax, edx */
    eax = edx;
    /* 212109: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21210A: ret  */
    goto Lret;
L_21210B: ;
    /* 21210B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21210C: mov eax, 0xffffff92 */
    eax = 0xFFFFFF92u;
    /* 212111: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 212112: ret  */
    goto Lret;
L_212113: ;
    /* 212113: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 212114: mov eax, 0xfffffff8 */
    eax = 0xFFFFFFF8u;
    /* 212119: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21211A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
