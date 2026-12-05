/* 0x00341E24 — elevado automáticamente de 239 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00341822(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00341E24(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8243);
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_341E24: ;
    /* 341E24: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341E25: mov ebp, esp */
    ebp = esp;
    /* 341E27: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341E28: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 341E2B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341E2C: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 341E2F: mov edx, ebx */
    edx = ebx;
    /* 341E31: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E34: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 341E36: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341E37: jne 0x341e3c */
    if (CC_NE(fl)) goto L_341E3C;
    /* 341E39: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 341E3B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_341E3C: ;
    /* 341E3C: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E3F: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E42: mov dword ptr [ebp + 0xc], esi */
    U32((ebp + 0xCu), 0) = (uint32_t)(esi);
    /* 341E45: jb 0x341ec0 */
    if (CC_B(fl)) goto L_341EC0;
    /* 341E47: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E4A: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E4D: jb 0x341eae */
    if (CC_B(fl)) goto L_341EAE;
    /* 341E4F: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 341E52: lea eax, [edi + 7] */
    eax = (edi + 0x7u);
    /* 341E55: and eax, 0xfffffff8 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E58: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 341E5A: add dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 341E5D: mov edi, eax */
    edi = eax;
    /* 341E5F: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E62: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E65: or ebx, edi */
    ebx = lf_logic(&fl, ebx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 341E67: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E6A: jbe 0x341ea1 */
    if (CC_BE(fl)) goto L_341EA1;
    /* 341E6C: mov edi, ebx */
    edi = ebx;
    /* 341E6E: shr edi, 0x10 */
    edi = lf_shr(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E71: and edi, 3 */
    edi = lf_logic(&fl, edi & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E74: shl edi, 1 */
    edi = lf_shl(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E76: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E79: jne 0x341e7e */
    if (CC_NE(fl)) goto L_341E7E;
    /* 341E7B: add edi, 0xc */
    edi = lf_add(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_341E7E: ;
    /* 341E7E: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341E80: jbe 0x341e86 */
    if (CC_BE(fl)) goto L_341E86;
    /* 341E82: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341E84: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
L_341E86: ;
    /* 341E86: cmp edx, 7 */
    (void)lf_sub(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E89: jne 0x341ea1 */
    if (CC_NE(fl)) goto L_341EA1;
    /* 341E8B: cmp dword ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E8F: jbe 0x341ea1 */
    if (CC_BE(fl)) goto L_341EA1;
    /* 341E91: add esi, dword ptr [ebp + 0x14] */
    esi = lf_add(&fl, esi, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 341E94: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 341E98: jbe 0x341ea1 */
    if (CC_BE(fl)) goto L_341EA1;
    /* 341E9A: or ebx, 0x80 */
    ebx = lf_logic(&fl, ebx | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 341EA0: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_341EA1: ;
    /* 341EA1: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 341EA4: and eax, 0xfffffff8 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 341EA7: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 341EAA: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341EAC: jmp 0x341ec0 */
    goto L_341EC0;
L_341EAE: ;
    /* 341EAE: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 341EB1: jne 0x341eb8 */
    if (CC_NE(fl)) goto L_341EB8;
    /* 341EB3: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 341EB6: jmp 0x341ec0 */
    goto L_341EC0;
L_341EB8: ;
    /* 341EB8: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 341EBB: jne 0x341ec0 */
    if (CC_NE(fl)) goto L_341EC0;
    /* 341EBD: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_341EC0: ;
    /* 341EC0: add esi, dword ptr [ebp + 0x10] */
    esi = lf_add(&fl, esi, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 341EC3: test ebx, 0x40000 */
    (void)lf_logic(&fl, ebx & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 341EC9: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341ECC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341ECD: je 0x341ed6 */
    if (CC_E(fl)) goto L_341ED6;
    /* 341ECF: call 0x341822 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341822)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 341ED4: jmp 0x341edc */
    goto L_341EDC;
L_341ED6: ;
    /* 341ED6: call dword ptr [0x36bcc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCC4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_341EDC: ;
    /* 341EDC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341EDE: je 0x341f0c */
    if (CC_E(fl)) goto L_341F0C;
    /* 341EE0: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 341EE3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 341EE5: jne 0x341eec */
    if (CC_NE(fl)) goto L_341EEC;
    /* 341EE7: mov edx, 0x341ac1 */
    edx = 0x341AC1u;
L_341EEC: ;
    /* 341EEC: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 341EEF: and word ptr [eax + 6], 0 */
    U16((eax + 0x6u), 0) = (uint16_t)(lf_logic(&fl, U16((eax + 0x6u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 341EF4: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341EF6: or ebx, 8 */
    ebx = lf_logic(&fl, ebx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 341EF9: and dword ptr [eax + 0xc], 0 */
    U32((eax + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 341EFD: lea edi, [eax + ecx] */
    edi = (eax + ecx);
    /* 341F00: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 341F02: mov word ptr [eax + 4], si */
    U16((eax + 0x4u), 0) = (uint16_t)(LO16(esi));
    /* 341F06: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 341F09: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
L_341F0C: ;
    /* 341F0C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 341F0D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 341F0E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 341F0F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 341F10: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
