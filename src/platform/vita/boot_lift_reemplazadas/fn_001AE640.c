/* 0x001AE640 — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AE6E0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001AE640(uint32_t esi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_1AE640: ;
    /* 1AE640: mov eax, dword ptr [0x4d6580] */
    eax = U32(0x004D6580u, 0);
    /* 1AE645: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE647: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE648: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE649: jne 0x1ae64f */
    if (CC_NE(fl)) goto L_1AE64F;
    /* 1AE64B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE64D: jmp 0x1ae654 */
    goto L_1AE654;
L_1AE64F: ;
    /* 1AE64F: mov ebx, 1 */
    ebx = 0x1u;
L_1AE654: ;
    /* 1AE654: call 0x1ae6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AE6E0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* 1AE659: mov ecx, dword ptr [esi + 0x12b79c] */
    ecx = U32((esi + 0x12B79Cu), 0);
    /* 1AE65F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE661: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE663: jle 0x1ae687 */
    if (CC_LE(fl)) goto L_1AE687;
    /* 1AE665: lea ecx, [esi + 0x12b7a8] */
    ecx = (esi + 0x12B7A8u);
    /* 1AE66B: jmp 0x1ae670 */
    goto L_1AE670;
L_1AE670: ;
    /* 1AE670: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AE672: mov byte ptr [edx + 0x18f8], 1 */
    U8((edx + 0x18F8u), 0) = (uint8_t)(0x1u);
    /* 1AE679: mov edx, dword ptr [esi + 0x12b79c] */
    edx = U32((esi + 0x12B79Cu), 0);
    /* 1AE67F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AE680: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE683: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE685: jl 0x1ae670 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AE670; }
L_1AE687: ;
    /* 1AE687: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AE688: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
