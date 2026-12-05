/* 0x002F4EF8 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4515(void);
extern void fn_002FC977(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F4EF8(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7090);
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
L_2F4EF8: ;
    /* 2F4EF8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4EF9: mov ebp, esp */
    ebp = esp;
    /* 2F4EFB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4EFC: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F4F01: cmp dword ptr [0x300840], 0 */
    (void)lf_sub(&fl, U32(0x00300840u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4F08: movzx edi, al */
    edi = LO8(eax);
    /* 2F4F0B: je 0x2f4f23 */
    if (CC_E(fl)) goto L_2F4F23;
    /* 2F4F0D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4F0F: je 0x2f4f1c */
    if (CC_E(fl)) goto L_2F4F1C;
    /* 2F4F11: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F4F16: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F4F1C: ;
    /* 2F4F1C: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F4F21: jmp 0x2f4f78 */
    goto L_2F4F78;
L_2F4F23: ;
    /* 2F4F23: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 2F4F26: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4F28: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2F4F2B: mov eax, dword ptr [edx + 0x1c] */
    eax = U32((edx + 0x1Cu), 0);
    /* 2F4F2E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4F2F: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2F4F32: je 0x2f4f48 */
    if (CC_E(fl)) goto L_2F4F48;
    /* 2F4F34: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4F35: lea ebx, [esi + ecx] */
    ebx = (esi + ecx);
    /* 2F4F38: cmp ebx, dword ptr [eax + 0xc8] */
    (void)lf_sub(&fl, ebx, U32((eax + 0xC8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F4F3E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F4F3F: jbe 0x2f4f50 */
    if (CC_BE(fl)) goto L_2F4F50;
    /* 2F4F41: mov esi, 0x88780032 */
    esi = 0x88780032u;
    /* 2F4F46: jmp 0x2f4f66 */
    goto L_2F4F66;
L_2F4F48: ;
    /* 2F4F48: mov ecx, dword ptr [eax + 0xc8] */
    ecx = U32((eax + 0xC8u), 0);
    /* 2F4F4E: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
L_2F4F50: ;
    /* 2F4F50: mov dword ptr [eax + 0xcc], esi */
    U32((eax + 0xCCu), 0) = (uint32_t)(esi);
    /* 2F4F56: mov dword ptr [eax + 0xd0], ecx */
    U32((eax + 0xD0u), 0) = (uint32_t)(ecx);
    /* 2F4F5C: mov ecx, dword ptr [edx + 0x20] */
    ecx = U32((edx + 0x20u), 0);
    /* 2F4F5F: call 0x2fc977 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC977)(ecx);
    /* 2F4F64: mov esi, eax */
    esi = eax;
L_2F4F66: ;
    /* 2F4F66: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4F68: je 0x2f4f75 */
    if (CC_E(fl)) goto L_2F4F75;
    /* 2F4F6A: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F4F6F: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F4F75: ;
    /* 2F4F75: mov eax, esi */
    eax = esi;
    /* 2F4F77: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2F4F78: ;
    /* 2F4F78: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F4F79: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F4F7A: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
