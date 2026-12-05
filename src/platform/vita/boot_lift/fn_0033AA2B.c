/* 0x0033AA2B — elevado automáticamente de 132 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_00339C7B(void);
extern void fn_0033A077(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033AA2B(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8086);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33AA2B: ;
    /* 33AA2B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AA2C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AA2D: mov edi, ecx */
    edi = ecx;
    /* 33AA2F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AA31: je 0x33aa3d */
    if (CC_E(fl)) goto L_33AA3D;
    /* 33AA33: cmp word ptr [edi + 0xd32], 0 */
    (void)lf_sub(&fl, U16((edi + 0xD32u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33AA3B: ja 0x33aa44 */
    if (CC_A(fl)) goto L_33AA44;
L_33AA3D: ;
    /* 33AA3D: push 0x276d */
    esp -= 4;
    P_U32(esp, 0) = 0x276Du;
    /* 33AA42: jmp 0x33aa9e */
    goto L_33AA9E;
L_33AA44: ;
    /* 33AA44: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AA48: call 0x339c7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339C7B)(P_U32(esp, 0));
    esp += 4;
    /* 33AA4D: mov esi, eax */
    esi = eax;
    /* 33AA4F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33AA51: je 0x33aaa3 */
    if (CC_E(fl)) goto L_33AAA3;
    /* 33AA53: test byte ptr [esi + 0xc], 0x20 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 33AA57: je 0x33aa60 */
    if (CC_E(fl)) goto L_33AA60;
    /* 33AA59: mov eax, 0x2726 */
    eax = 0x2726u;
    /* 33AA5E: jmp 0x33aa92 */
    goto L_33AA92;
L_33AA60: ;
    /* 33AA60: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 33AA64: cmp dword ptr [ecx + 4], 0 */
    (void)lf_sub(&fl, U32((ecx + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33AA68: je 0x33aa71 */
    if (CC_E(fl)) goto L_33AA71;
    /* 33AA6A: mov eax, 0x2741 */
    eax = 0x2741u;
    /* 33AA6F: jmp 0x33aa92 */
    goto L_33AA92;
L_33AA71: ;
    /* 33AA71: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AA72: mov cx, word ptr [ecx + 2] */
    SET_LO16(ecx, U16((ecx + 0x2u), 0));
    /* 33AA76: mov eax, esp */
    eax = esp;
    /* 33AA78: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 33AA7B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AA7C: mov ecx, edi */
    ecx = edi;
    /* 33AA7E: call 0x33a077 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A077)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33AA83: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AA85: jl 0x33aa8b */
    if (CC_L(fl)) goto L_33AA8B;
    /* 33AA87: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AA89: jmp 0x33aa92 */
    goto L_33AA92;
L_33AA8B: ;
    /* 33AA8B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33AA8C: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
L_33AA92: ;
    /* 33AA92: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33AA94: mov dword ptr [esi + 8], 0x2b434f53 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x2B434F53u);
    /* 33AA9B: je 0x33aaa8 */
    if (CC_E(fl)) goto L_33AAA8;
    /* 33AA9D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_33AA9E: ;
    /* 33AA9E: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_33AAA3: ;
    /* 33AAA3: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33AAA6: jmp 0x33aaaa */
    goto L_33AAAA;
L_33AAA8: ;
    /* 33AAA8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33AAAA: ;
    /* 33AAAA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33AAAB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33AAAC: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
