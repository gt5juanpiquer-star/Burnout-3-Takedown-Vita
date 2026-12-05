/* 0x001F8D00 — elevado automáticamente de 208 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaObjDefDestroy [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F8CA0(void);
extern void fn_001FD6C0(void);
extern void fn_001FEA70(void);
extern void fn_001FEF30(void);
extern void fn_00200390(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001F8D00(uint32_t a_s0)
{
    XB_COV(5018);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1F8D00: ;
    /* 1F8D00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8D01: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1F8D05: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1F8D08: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8D09: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* 1F8D0C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D0E: je 0x1f8d26 */
    if (CC_E(fl)) goto L_1F8D26;
L_1F8D10: ;
    /* 1F8D10: add eax, -0x18 */
    eax = lf_add(&fl, eax, 0xFFFFFFE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8D14: call 0x1f8d00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F8D00)(P_U32(esp, 0));
    /* 1F8D19: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D1C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D1E: je 0x1f8d8f */
    if (CC_E(fl)) goto L_1F8D8F;
    /* 1F8D20: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1F8D22: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D24: jne 0x1f8d10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F8D10; }
L_1F8D26: ;
    /* 1F8D26: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1F8D29: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D2B: je 0x1f8d33 */
    if (CC_E(fl)) goto L_1F8D33;
    /* 1F8D2D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8D2E: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 1F8D30: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F8D33: ;
    /* 1F8D33: test byte ptr [esi + 0xc], 4 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 1F8D37: je 0x1f8d57 */
    if (CC_E(fl)) goto L_1F8D57;
    /* 1F8D39: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 1F8D3C: lea edi, [eax + 4] */
    edi = (eax + 0x4u);
    /* 1F8D3F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1F8D41: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D43: je 0x1f8d57 */
    if (CC_E(fl)) goto L_1F8D57;
L_1F8D45: ;
    /* 1F8D45: add eax, -0x14 */
    eax = lf_add(&fl, eax, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D48: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8D49: call 0x1fd6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FD6C0)(P_U32(esp, 0));
    /* 1F8D4E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1F8D50: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D53: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D55: jne 0x1f8d45 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F8D45; }
L_1F8D57: ;
    /* 1F8D57: test byte ptr [esi + 0xc], 8 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1F8D5B: je 0x1f8d78 */
    if (CC_E(fl)) goto L_1F8D78;
    /* 1F8D5D: mov edi, dword ptr [esi + 0x50] */
    edi = U32((esi + 0x50u), 0);
    /* 1F8D60: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1F8D62: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D64: je 0x1f8d78 */
    if (CC_E(fl)) goto L_1F8D78;
L_1F8D66: ;
    /* 1F8D66: add eax, -0x20 */
    eax = lf_add(&fl, eax, 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8D6A: call 0x200390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00200390)(P_U32(esp, 0));
    /* 1F8D6F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1F8D71: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D74: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D76: jne 0x1f8d66 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F8D66; }
L_1F8D78: ;
    /* 1F8D78: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 1F8D7B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D7D: je 0x1f8da8 */
    if (CC_E(fl)) goto L_1F8DA8;
    /* 1F8D7F: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1F8D82: test cl, 0x40 */
    (void)lf_logic(&fl, LO8(ecx) & 0x40u, 0xFFu, 0x80u);
    /* 1F8D85: je 0x1f8d94 */
    if (CC_E(fl)) goto L_1F8D94;
    /* 1F8D87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8D88: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FEF30)(P_U32(esp, 0));
    /* 1F8D8D: jmp 0x1f8d9e */
    goto L_1F8D9E;
L_1F8D8F: ;
    /* 1F8D8F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F8D90: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8D92: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F8D93: ret  */
    goto Lret;
L_1F8D94: ;
    /* 1F8D94: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1F8D96: jns 0x1f8da1 */
    if (CC_NS(fl)) goto L_1F8DA1;
    /* 1F8D98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8D99: call 0x1fea70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FEA70)(P_U32(esp, 0));
L_1F8D9E: ;
    /* 1F8D9E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F8DA1: ;
    /* 1F8DA1: mov dword ptr [esi + 0x48], 0 */
    U32((esi + 0x48u), 0) = (uint32_t)(0x0u);
L_1F8DA8: ;
    /* 1F8DA8: cmp esi, 0x41b9d0 */
    (void)lf_sub(&fl, esi, 0x41B9D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8DAE: je 0x1f8dc1 */
    if (CC_E(fl)) goto L_1F8DC1;
    /* 1F8DB0: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 1F8DB3: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 1F8DB6: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1F8DB8: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 1F8DBB: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 1F8DBE: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_1F8DC1: ;
    /* 1F8DC1: mov eax, esi */
    eax = esi;
    /* 1F8DC3: call 0x1f8ca0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F8CA0)(eax);
    /* 1F8DC8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F8DC9: mov eax, 1 */
    eax = 0x1u;
    /* 1F8DCE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F8DCF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
