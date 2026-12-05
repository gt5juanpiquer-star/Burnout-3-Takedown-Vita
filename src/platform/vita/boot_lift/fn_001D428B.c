/* 0x001D428B — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D6E6C(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001D428B(void)
{
    XB_COV(4356);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1D428B: ;
    /* 1D428B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D428C: mov ebp, esp */
    ebp = esp;
    /* 1D428E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D428F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4290: mov eax, dword ptr [0x8001003c] */
    eax = U32(0x8001003Cu, 0);
    /* 1D4295: mov edx, 0x7fff0000 */
    edx = 0x7FFF0000u;
    /* 1D429A: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D429C: movzx ecx, word ptr [eax + 6] */
    ecx = U16((eax + 0x6u), 0);
    /* 1D42A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D42A1: movzx esi, word ptr [eax + 0x14] */
    esi = U16((eax + 0x14u), 0);
    /* 1D42A5: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D42A7: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 1D42AA: lea eax, [esi + ecx*8 - 0x10] */
    eax = (esi + ecx * 8 + 0xFFFFFFF0u);
    /* 1D42AE: cmp dword ptr [eax], 0x54494e49 */
    (void)lf_sub(&fl, U32((eax), 0), 0x54494E49u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D42B4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D42B5: jne 0x1d42ed */
    if (CC_NE(fl)) goto L_1D42ED;
    /* 1D42B7: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1D42BA: and word ptr [ebp - 6], 0 */
    U16((ebp + 0xFFFFFFFAu), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFFAu), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 1D42BF: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D42C1: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D42C4: mov ecx, eax */
    ecx = eax;
    /* 1D42C6: shr ecx, 0x10 */
    ecx = lf_shr(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D42C9: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D42CC: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D42CF: or ecx, 0xc09b00 */
    ecx = lf_logic(&fl, ecx | 0xC09B00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D42D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D42D6: mov word ptr [ebp - 8], ax */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(LO16(eax));
    /* 1D42DA: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D42DD: call 0x1d6e6c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D6E6C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D42E2: mov dword ptr [0x755158], eax */
    U32(0x00755158u, 0) = (uint32_t)(eax);
    /* 1D42E7: mov dword ptr [0x75515c], edx */
    U32(0x0075515Cu, 0) = (uint32_t)(edx);
L_1D42ED: ;
    /* 1D42ED: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D42EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
