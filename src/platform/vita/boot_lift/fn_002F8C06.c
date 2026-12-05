/* 0x002F8C06 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F8C06(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7203);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F8C06: ;
    /* 2F8C06: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8C07: mov ebp, esp */
    ebp = esp;
    /* 2F8C09: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8C0A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8C0B: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8C0F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8C10: mov esi, ecx */
    esi = ecx;
    /* 2F8C12: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F8C15: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
L_2F8C1A: ;
    /* 2F8C1A: mov eax, dword ptr [0xfe820010] */
    eax = U32(0xFE820010u, 0);
    /* 2F8C1F: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8C22: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8C25: jb 0x2f8c1a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F8C1A; }
    /* 2F8C27: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 2F8C2A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2F8C2D: movzx ecx, byte ptr [ecx + eax + 0x10] */
    ecx = U8((ecx + eax + 0x10u), 0);
    /* 2F8C32: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8C35: mov dword ptr [eax*4 - 0x17dfe00], ecx */
    U32((eax * 4 + 0xFE820200u), 0) = (uint32_t)(ecx);
    /* 2F8C3C: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F8C3F: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2F8C44: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8C46: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F8C47: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F8C48: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
