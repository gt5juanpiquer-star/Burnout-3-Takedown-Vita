/* 0x002F6107 — elevado automáticamente de 128 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4515(void);
extern void fn_002F60B0(void);
extern void fn_002FC92C(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F6107(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7120);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2F6107: ;
    /* 2F6107: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6108: mov ebp, esp */
    ebp = esp;
    /* 2F610A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F610B: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F6110: cmp dword ptr [0x300840], 0 */
    (void)lf_sub(&fl, U32(0x00300840u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6117: movzx edi, al */
    edi = LO8(eax);
    /* 2F611A: je 0x2f6132 */
    if (CC_E(fl)) goto L_2F6132;
    /* 2F611C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F611E: je 0x2f612b */
    if (CC_E(fl)) goto L_2F612B;
    /* 2F6120: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F6125: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F612B: ;
    /* 2F612B: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F6130: jmp 0x2f6182 */
    goto L_2F6182;
L_2F6132: ;
    /* 2F6132: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2F6135: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6137: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2F613A: mov ecx, dword ptr [edx + 0x1c] */
    ecx = U32((edx + 0x1Cu), 0);
    /* 2F613D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F613E: je 0x2f6154 */
    if (CC_E(fl)) goto L_2F6154;
    /* 2F6140: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2F6143: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6145: cmp esi, dword ptr [ecx + 0xc0] */
    (void)lf_sub(&fl, esi, U32((ecx + 0xC0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F614B: jbe 0x2f615d */
    if (CC_BE(fl)) goto L_2F615D;
    /* 2F614D: mov esi, 0x88780032 */
    esi = 0x88780032u;
    /* 2F6152: jmp 0x2f6170 */
    goto L_2F6170;
L_2F6154: ;
    /* 2F6154: mov eax, dword ptr [ecx + 0xc0] */
    eax = U32((ecx + 0xC0u), 0);
    /* 2F615A: sub eax, dword ptr [ebp + 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
L_2F615D: ;
    /* 2F615D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F615E: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6161: call 0x2f60b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F60B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F6166: mov ecx, dword ptr [edx + 0x20] */
    ecx = U32((edx + 0x20u), 0);
    /* 2F6169: call 0x2fc92c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC92C)(ecx);
    /* 2F616E: mov esi, eax */
    esi = eax;
L_2F6170: ;
    /* 2F6170: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6172: je 0x2f617f */
    if (CC_E(fl)) goto L_2F617F;
    /* 2F6174: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F6179: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F617F: ;
    /* 2F617F: mov eax, esi */
    eax = esi;
    /* 2F6181: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2F6182: ;
    /* 2F6182: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F6183: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F6184: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
