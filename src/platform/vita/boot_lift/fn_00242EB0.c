/* 0x00242EB0 — elevado automáticamente de 211 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00242CB0(void);
extern void fn_00243500(void);
extern void fn_00243520(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00242EB0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6320);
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_242EB0: ;
    /* 242EB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242EB1: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 242EB5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242EB6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242EB7: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 242EBB: cmp esi, -2 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 242EBE: jne 0x242f2b */
    if (CC_NE(fl)) goto L_242F2B;
    /* 242EC0: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 242EC3: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 242EC5: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 242EC7: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 242ECB: jle 0x242f46 */
    if (CC_LE(fl)) goto L_242F46;
    /* 242ECD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242ECE: mov edi, edi */
    edi = edi;
L_242ED0: ;
    /* 242ED0: mov esi, dword ptr [ebx + 0x14] */
    esi = U32((ebx + 0x14u), 0);
    /* 242ED3: mov eax, dword ptr [esi + ebp + 0x20] */
    eax = U32((esi + ebp + 0x20u), 0);
    /* 242ED7: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 242ED9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242EDB: je 0x242f12 */
    if (CC_E(fl)) goto L_242F12;
    /* 242EDD: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 242EDF: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 242EE1: push 0x3c6494 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C6494u;
    /* 242EE6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242EE7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242EE8: call 0x243520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243520)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 242EED: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 242EF0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 242EF2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242EF3: lea edx, [esi + 0x10] */
    edx = (esi + 0x10u);
    /* 242EF6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242EF7: call dword ptr [ebx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((ebx + 0x8u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 242EFA: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 242EFD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242EFF: mov ecx, 0x23 */
    ecx = 0x23u;
    /* 242F04: mov edi, esi */
    edi = esi;
    /* 242F06: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 242F08: mov dword ptr [esi + 0x1c], 0x80 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x80u);
    /* 242F0F: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
L_242F12: ;
    /* 242F12: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 242F16: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 242F19: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 242F1A: add ebp, 0x8c */
    ebp = lf_add(&fl, ebp, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 242F20: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 242F22: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 242F26: jl 0x242ed0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_242ED0; }
    /* 242F28: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 242F29: jmp 0x242f46 */
    goto L_242F46;
L_242F2B: ;
    /* 242F2B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 242F2D: jl 0x242f46 */
    if (CC_L(fl)) goto L_242F46;
    /* 242F2F: cmp esi, dword ptr [ebx + 0x10] */
    (void)lf_sub(&fl, esi, U32((ebx + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 242F32: jge 0x242f46 */
    if (CC_GE(fl)) goto L_242F46;
    /* 242F34: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 242F37: imul esi, esi, 0x8c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x8Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 242F3D: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242F3F: mov eax, ebx */
    eax = ebx;
    /* 242F41: call 0x242cb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242CB0)(eax, esi);
L_242F46: ;
    /* 242F46: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 242F49: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 242F4B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242F4D: jle 0x242f6a */
    if (CC_LE(fl)) goto L_242F6A;
    /* 242F4F: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 242F52: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 242F55: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_242F58: ;
    /* 242F58: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 242F5B: je 0x242f5e */
    if (CC_E(fl)) goto L_242F5E;
    /* 242F5D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_242F5E: ;
    /* 242F5E: add eax, 0x8c */
    eax = lf_add(&fl, eax, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 242F63: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 242F64: jne 0x242f58 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_242F58; }
    /* 242F66: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 242F68: jne 0x242f7f */
    if (CC_NE(fl)) goto L_242F7F;
L_242F6A: ;
    /* 242F6A: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 242F6C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242F6E: je 0x242f7f */
    if (CC_E(fl)) goto L_242F7F;
    /* 242F70: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242F71: call 0x243500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243500)(P_U32(esp, 0));
    /* 242F76: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 242F79: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
L_242F7F: ;
    /* 242F7F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 242F80: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 242F81: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 242F82: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
