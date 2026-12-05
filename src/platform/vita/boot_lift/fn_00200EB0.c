/* 0x00200EB0 — elevado automáticamente de 168 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00202650(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00200EB0(uint32_t edi, uint32_t a_s0)
{
    XB_COV(5300);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_200EB0: ;
    /* 200EB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200EB1: lea eax, [edi + 0x20] */
    eax = (edi + 0x20u);
    /* 200EB4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200EB5: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 200EB7: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200EB9: je 0x200f58 */
    if (CC_E(fl)) goto L_200F58;
    /* 200EBF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200EC0: mov dword ptr [esp + 8], 0 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x0u);
    /* 200EC8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200EC9: lea esp, [esp] */
    esp = (esp);
L_200ED0: ;
    /* 200ED0: mov eax, dword ptr [ebx - 0x2c] */
    eax = U32((ebx + 0xFFFFFFD4u), 0);
    /* 200ED3: mov ecx, dword ptr [eax + 0x54] */
    ecx = U32((eax + 0x54u), 0);
    /* 200ED6: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 200ED9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200EDB: lea ebp, [ebx - 0x2c] */
    ebp = (ebx + 0xFFFFFFD4u);
    /* 200EDE: je 0x200f3e */
    if (CC_E(fl)) goto L_200F3E;
    /* 200EE0: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 200EE3: mov eax, dword ptr [edx + 0x18] */
    eax = U32((edx + 0x18u), 0);
    /* 200EE6: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 200EEA: mov edx, dword ptr [eax + ecx + 0x14] */
    edx = U32((eax + ecx + 0x14u), 0);
    /* 200EEE: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 200EF2: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 200EF4: test byte ptr [ecx], 2 */
    (void)lf_logic(&fl, U8((ecx), 0) & 0x2u, 0xFFu, 0x80u);
    /* 200EF7: je 0x200f2e */
    if (CC_E(fl)) goto L_200F2E;
    /* 200EF9: cmp dword ptr [edi + 0x44], 0x20 */
    (void)lf_sub(&fl, U32((edi + 0x44u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 200EFD: jae 0x200f2e */
    if (CC_AE(fl)) goto L_200F2E;
    /* 200EFF: mov ecx, dword ptr [edi + 0x40] */
    ecx = U32((edi + 0x40u), 0);
    /* 200F02: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 200F04: mov edx, 2 */
    edx = 0x2u;
    /* 200F09: jne 0x200f1b */
    if (CC_NE(fl)) goto L_200F1B;
    /* 200F0B: jmp 0x200f10 */
    goto L_200F10;
L_200F10: ;
    /* 200F10: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 200F12: je 0x200f1b */
    if (CC_E(fl)) goto L_200F1B;
    /* 200F14: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 200F16: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 200F17: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 200F19: je 0x200f10 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_200F10; }
L_200F1B: ;
    /* 200F1B: mov ecx, dword ptr [edi + 0x44] */
    ecx = U32((edi + 0x44u), 0);
    /* 200F1E: mov esi, dword ptr [edi + 0x4c] */
    esi = U32((edi + 0x4Cu), 0);
    /* 200F21: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 200F23: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 200F25: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 200F27: div esi */
    { uint32_t lf_d = esi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 200F29: imul eax, esi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 200F2C: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
L_200F2E: ;
    /* 200F2E: mov edx, dword ptr [ebp + 0x58] */
    edx = U32((ebp + 0x58u), 0);
    /* 200F31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200F32: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 200F34: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200F35: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200F36: call 0x202650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_00202650)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 200F3B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_200F3E: ;
    /* 200F3E: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 200F42: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 200F44: add edx, 0x28 */
    edx = lf_add(&fl, edx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 200F47: lea eax, [edi + 0x20] */
    eax = (edi + 0x20u);
    /* 200F4A: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200F4C: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 200F50: jne 0x200ed0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_200ED0; }
    /* 200F56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 200F57: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_200F58: ;
    /* 200F58: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 200F59: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 200F5A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
