/* 0x0020EC30 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0020EC30(uint32_t a_s0)
{
    XB_COV(5587);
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
L_20EC30: ;
    /* 20EC30: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 20EC34: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EC35: mov esi, dword ptr [eax + 0x20] */
    esi = U32((eax + 0x20u), 0);
    /* 20EC38: mov ecx, dword ptr [esi + 0x280] */
    ecx = U32((esi + 0x280u), 0);
    /* 20EC3E: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20EC40: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EC41: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20EC46: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 20EC4C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 20EC4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EC4F: call dword ptr [edx + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x18u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 20EC52: mov eax, dword ptr [esi + 0x28c] */
    eax = U32((esi + 0x28Cu), 0);
    /* 20EC58: mov edx, dword ptr [esi + 0x288] */
    edx = U32((esi + 0x288u), 0);
    /* 20EC5E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20EC60: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20EC62: je 0x20ecae */
    if (CC_E(fl)) goto L_20ECAE;
    /* 20EC64: jmp 0x20ec70 */
    goto L_20EC70;
L_20EC70: ;
    /* 20EC70: mov eax, dword ptr [esi + 0x28c] */
    eax = U32((esi + 0x28Cu), 0);
    /* 20EC76: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 20EC79: mov eax, dword ptr [esi + 0x284] */
    eax = U32((esi + 0x284u), 0);
    /* 20EC7F: mov dword ptr [eax + edx*8 + 0x20], ecx */
    U32((eax + edx * 8 + 0x20u), 0) = (uint32_t)(ecx);
    /* 20EC83: mov eax, dword ptr [esi + 0x28c] */
    eax = U32((esi + 0x28Cu), 0);
    /* 20EC89: mov edx, dword ptr [esi + 0xd8] */
    edx = U32((esi + 0xD8u), 0);
    /* 20EC8F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20EC90: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20EC92: mov dword ptr [esi + 0x28c], eax */
    U32((esi + 0x28Cu), 0) = (uint32_t)(eax);
    /* 20EC98: jne 0x20eca0 */
    if (CC_NE(fl)) goto L_20ECA0;
    /* 20EC9A: mov dword ptr [esi + 0x28c], ecx */
    U32((esi + 0x28Cu), 0) = (uint32_t)(ecx);
L_20ECA0: ;
    /* 20ECA0: mov edx, dword ptr [esi + 0x28c] */
    edx = U32((esi + 0x28Cu), 0);
    /* 20ECA6: cmp edx, dword ptr [esi + 0x288] */
    (void)lf_sub(&fl, edx, U32((esi + 0x288u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20ECAC: jne 0x20ec70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_20EC70; }
L_20ECAE: ;
    /* 20ECAE: test byte ptr [esi + 0xe8], 4 */
    (void)lf_logic(&fl, U8((esi + 0xE8u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 20ECB5: jne 0x20ecc6 */
    if (CC_NE(fl)) goto L_20ECC6;
    /* 20ECB7: mov eax, dword ptr [esi + 0x280] */
    eax = U32((esi + 0x280u), 0);
    /* 20ECBD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ECBE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20ECC0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ECC1: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_20ECC6: ;
    /* 20ECC6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20ECC7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
