/* 0x001AE690 — elevado automáticamente de 64 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AE6E0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001AE690(uint32_t esi)
{
    XB_COV(3777);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1AE690: ;
    /* 1AE690: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE691: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE692: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE694: call 0x1ae6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AE6E0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* 1AE699: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE69A: mov ebx, 1 */
    ebx = 0x1u;
    /* 1AE69F: call 0x1ae6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AE6E0)(ebx, P_U32(esp, 0));
    esp += 4;
    /* 1AE6A4: mov ecx, dword ptr [esi + 0x12b79c] */
    ecx = U32((esi + 0x12B79Cu), 0);
    /* 1AE6AA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE6AC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE6AE: jle 0x1ae6d6 */
    if (CC_LE(fl)) goto L_1AE6D6;
    /* 1AE6B0: lea ecx, [esi + 0x12b7a8] */
    ecx = (esi + 0x12B7A8u);
    /* 1AE6B6: jmp 0x1ae6c0 */
    goto L_1AE6C0;
L_1AE6C0: ;
    /* 1AE6C0: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AE6C2: mov byte ptr [edx + 0x18f8], bl */
    U8((edx + 0x18F8u), 0) = (uint8_t)(LO8(ebx));
    /* 1AE6C8: mov edx, dword ptr [esi + 0x12b79c] */
    edx = U32((esi + 0x12B79Cu), 0);
    /* 1AE6CE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AE6CF: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE6D2: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE6D4: jl 0x1ae6c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AE6C0; }
L_1AE6D6: ;
    /* 1AE6D6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AE6D7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
