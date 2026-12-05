/* 0x001E4CA0 — elevado automáticamente de 441 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_001E4B50(void);
extern void fn_001E4B80(void);
extern void fn_001E4BB0(void);
extern void fn_001E4BF0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E4CA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(4652);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_1E4CA0: ;
    /* 1E4CA0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1E4CA4: and eax, 0xf00 */
    eax = lf_logic(&fl, eax & 0xF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4CA9: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4CAC: cmp eax, 0x400 */
    (void)lf_sub(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4CB1: jg 0x1e4d8f */
    if (CC_G(fl)) goto L_1E4D8F;
    /* 1E4CB7: je 0x1e4d53 */
    if (CC_E(fl)) goto L_1E4D53;
    /* 1E4CBD: cmp eax, 0x200 */
    (void)lf_sub(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4CC2: jg 0x1e4d30 */
    if (CC_G(fl)) goto L_1E4D30;
    /* 1E4CC4: je 0x1e4d14 */
    if (CC_E(fl)) goto L_1E4D14;
    /* 1E4CC6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4CC8: je 0x1e4cf1 */
    if (CC_E(fl)) goto L_1E4CF1;
    /* 1E4CCA: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4CCF: jne 0x1e4da8 */
    if (CC_NE(fl)) goto L_1E4DA8;
    /* 1E4CD5: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E4CD9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4CDA: call 0x1e4bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E4BB0)(P_U32(esp, 0));
    /* 1E4CDF: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E4CE3: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1E4CE5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4CE8: mov eax, 1 */
    eax = 0x1u;
    /* 1E4CED: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4CF0: ret  */
    goto Lret;
L_1E4CF1: ;
    /* 1E4CF1: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E4CF5: push 0x500 */
    esp -= 4;
    P_U32(esp, 0) = 0x500u;
    /* 1E4CFA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4CFB: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 1E4CFF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4D00: call 0x1e4ca0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001E4CA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 1E4D05: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D08: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D0A: jne 0x1e4e46 */
    if (CC_NE(fl)) goto L_1E4E46;
    /* 1E4D10: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D13: ret  */
    goto Lret;
L_1E4D14: ;
    /* 1E4D14: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E4D18: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4D19: call 0x1e4b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E4B80)(P_U32(esp, 0));
    /* 1E4D1E: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E4D22: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1E4D24: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D27: mov eax, 1 */
    eax = 0x1u;
    /* 1E4D2C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D2F: ret  */
    goto Lret;
L_1E4D30: ;
    /* 1E4D30: cmp eax, 0x300 */
    (void)lf_sub(&fl, eax, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D35: jne 0x1e4da8 */
    if (CC_NE(fl)) goto L_1E4DA8;
    /* 1E4D37: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E4D3B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4D3C: call 0x1e4bf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E4BF0)(P_U32(esp, 0));
    /* 1E4D41: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E4D45: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1E4D47: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D4A: mov eax, 1 */
    eax = 0x1u;
    /* 1E4D4F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D52: ret  */
    goto Lret;
L_1E4D53: ;
    /* 1E4D53: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E4D57: movzx ecx, byte ptr [eax + 1] */
    ecx = U8((eax + 0x1u), 0);
    /* 1E4D5B: movzx edx, byte ptr [eax + 2] */
    edx = U8((eax + 0x2u), 0);
    /* 1E4D5F: imul ecx, ecx, 0x3b */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Bu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E4D62: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* 1E4D65: imul edx, edx, 0xb */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xBu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E4D68: imul eax, eax, 0x1e */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Eu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E4D6B: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D6D: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D6F: mov eax, 0x51eb851f */
    eax = 0x51EB851Fu;
    /* 1E4D74: imul ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 1E4D76: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1E4D7A: sar edx, 5 */
    edx = lf_sar(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D7D: mov eax, edx */
    eax = edx;
    /* 1E4D7F: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D82: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D84: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1E4D86: mov eax, 1 */
    eax = 0x1u;
    /* 1E4D8B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D8E: ret  */
    goto Lret;
L_1E4D8F: ;
    /* 1E4D8F: cmp eax, 0x500 */
    (void)lf_sub(&fl, eax, 0x500u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D94: je 0x1e4e1a */
    if (CC_E(fl)) goto L_1E4E1A;
    /* 1E4D9A: cmp eax, 0x600 */
    (void)lf_sub(&fl, eax, 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D9F: je 0x1e4ded */
    if (CC_E(fl)) goto L_1E4DED;
    /* 1E4DA1: cmp eax, 0xa00 */
    (void)lf_sub(&fl, eax, 0xA00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4DA6: je 0x1e4dd1 */
    if (CC_E(fl)) goto L_1E4DD1;
L_1E4DA8: ;
    /* 1E4DA8: push 0x8000000d */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Du;
    /* 1E4DAD: mov dword ptr [esp + 4], 1 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x1u);
    /* 1E4DB5: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E4DBA: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 1E4DBE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4DBF: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1E4DC3: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E4DC8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4DCB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4DCD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4DD0: ret  */
    goto Lret;
L_1E4DD1: ;
    /* 1E4DD1: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1E4DD5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4DD6: call 0x1e4b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E4B50)(P_U32(esp, 0));
    /* 1E4DDB: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E4DDF: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1E4DE1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4DE4: mov eax, 1 */
    eax = 0x1u;
    /* 1E4DE9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4DEC: ret  */
    goto Lret;
L_1E4DED: ;
    /* 1E4DED: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E4DF1: movzx eax, byte ptr [ecx] */
    eax = U8((ecx), 0);
    /* 1E4DF4: movzx edx, byte ptr [ecx + 1] */
    edx = U8((ecx + 0x1u), 0);
    /* 1E4DF8: movzx ecx, byte ptr [ecx + 2] */
    ecx = U8((ecx + 0x2u), 0);
    /* 1E4DFC: or eax, 0xffffff00 */
    eax = lf_logic(&fl, eax | 0xFFFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4E01: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4E04: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4E06: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4E09: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4E0B: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1E4E0F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1E4E11: mov eax, 1 */
    eax = 0x1u;
    /* 1E4E16: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4E19: ret  */
    goto Lret;
L_1E4E1A: ;
    /* 1E4E1A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E4E1E: movzx ecx, byte ptr [eax + 1] */
    ecx = U8((eax + 0x1u), 0);
    /* 1E4E22: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4E24: mov dh, byte ptr [eax + 3] */
    SET_HI8(edx, U8((eax + 0x3u), 0));
    /* 1E4E27: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 1E4E29: movzx eax, byte ptr [eax + 2] */
    eax = U8((eax + 0x2u), 0);
    /* 1E4E2D: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4E30: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4E32: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1E4E36: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4E39: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4E3B: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1E4E3D: mov eax, 1 */
    eax = 0x1u;
    /* 1E4E42: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4E45: ret  */
    goto Lret;
L_1E4E46: ;
    /* 1E4E46: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E4E4A: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1E4E4E: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1E4E50: mov eax, 1 */
    eax = 0x1u;
    /* 1E4E55: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4E58: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
