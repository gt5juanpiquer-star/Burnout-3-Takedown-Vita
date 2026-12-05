/* 0x002F4C15 — elevado automáticamente de 213 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F7936(void);
extern void fn_002F799E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F4C15(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7083);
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F4C15: ;
    /* 2F4C15: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4C16: mov ebp, esp */
    ebp = esp;
    /* 2F4C18: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4C19: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4C1A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4C1B: mov ebx, ecx */
    ebx = ecx;
    /* 2F4C1D: mov eax, dword ptr [ebx + 0xd8] */
    eax = U32((ebx + 0xD8u), 0);
    /* 2F4C23: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4C24: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4C26: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4C28: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 2F4C2B: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2F4C2E: je 0x2f4c3c */
    if (CC_E(fl)) goto L_2F4C3C;
    /* 2F4C30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4C31: call 0x2f799e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F799E)(P_U32(esp, 0));
    esp += 4;
    /* 2F4C36: mov dword ptr [ebx + 0xd8], edi */
    U32((ebx + 0xD8u), 0) = (uint32_t)(edi);
L_2F4C3C: ;
    /* 2F4C3C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2F4C3F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4C41: mov dword ptr [ebx + 0xdc], eax */
    U32((ebx + 0xDCu), 0) = (uint32_t)(eax);
    /* 2F4C47: je 0x2f4ce1 */
    if (CC_E(fl)) goto L_2F4CE1;
    /* 2F4C4D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4C4E: mov esi, eax */
    esi = eax;
    /* 2F4C50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4C51: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4C54: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4C55: push 0x61645344 */
    esp -= 4;
    P_U32(esp, 0) = 0x61645344u;
    /* 2F4C5A: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F4C5F: mov ecx, eax */
    ecx = eax;
    /* 2F4C61: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4C63: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4C65: and ecx, 0x7ff8fff2 */
    ecx = lf_logic(&fl, ecx & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4C6B: add ecx, 0x8007000e */
    ecx = lf_add(&fl, ecx, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4C71: mov dword ptr [ebx + 0xd8], eax */
    U32((ebx + 0xD8u), 0) = (uint32_t)(eax);
    /* 2F4C77: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 2F4C7A: js 0x2f4ce0 */
    if (CC_S(fl)) goto L_2F4CE0;
    /* 2F4C7C: mov ecx, esi */
    ecx = esi;
    /* 2F4C7E: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2F4C81: mov edi, eax */
    edi = eax;
    /* 2F4C83: mov eax, ecx */
    eax = ecx;
    /* 2F4C85: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4C88: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2F4C8A: mov ecx, eax */
    ecx = eax;
    /* 2F4C8C: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4C8F: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2F4C91: mov eax, dword ptr [ebx + 0xdc] */
    eax = U32((ebx + 0xDCu), 0);
    /* 2F4C97: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F4C98: je 0x2f4ce0 */
    if (CC_E(fl)) goto L_2F4CE0;
L_2F4C9A: ;
    /* 2F4C9A: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2F4C9D: mov eax, dword ptr [ebx + 0xd8] */
    eax = U32((ebx + 0xD8u), 0);
    /* 2F4CA3: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4CA6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4CA8: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2F4CAA: cmp edx, dword ptr [eax + 8] */
    (void)lf_sub(&fl, edx, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F4CAD: jbe 0x2f4cd1 */
    if (CC_BE(fl)) goto L_2F4CD1;
    /* 2F4CAF: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 2F4CB2: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 2F4CB5: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F4CB9: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 2F4CBB: mov edi, dword ptr [eax + 0xc] */
    edi = U32((eax + 0xCu), 0);
    /* 2F4CBE: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 2F4CC1: mov eax, dword ptr [ebx + 0xd8] */
    eax = U32((ebx + 0xD8u), 0);
    /* 2F4CC7: mov dword ptr [ecx + eax + 8], edx */
    U32((ecx + eax + 0x8u), 0) = (uint32_t)(edx);
    /* 2F4CCB: mov dword ptr [ecx + eax + 0xc], esi */
    U32((ecx + eax + 0xCu), 0) = (uint32_t)(esi);
    /* 2F4CCF: jmp 0x2f4cd4 */
    goto L_2F4CD4;
L_2F4CD1: ;
    /* 2F4CD1: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_2F4CD4: ;
    /* 2F4CD4: mov eax, dword ptr [ebx + 0xdc] */
    eax = U32((ebx + 0xDCu), 0);
    /* 2F4CDA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F4CDB: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4CDE: jb 0x2f4c9a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F4C9A; }
L_2F4CE0: ;
    /* 2F4CE0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2F4CE1: ;
    /* 2F4CE1: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2F4CE4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F4CE5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F4CE6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F4CE7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
