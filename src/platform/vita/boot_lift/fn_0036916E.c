/* 0x0036916E — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00368E70(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0036916E(uint32_t ecx, uint32_t edx)
{
    XB_COV(8768);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
L_36916E: ;
    /* 36916E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36916F: mov ebp, esp */
    ebp = esp;
    /* 369171: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369172: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369173: mov esi, edx */
    esi = edx;
    /* 369175: cmp dword ptr [esi + 0x28], 0 */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 369179: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 36917C: je 0x3691be */
    if (CC_E(fl)) goto L_3691BE;
    /* 36917E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_36917F: ;
    /* 36917F: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 369182: mov dx, word ptr [esi + 0x24] */
    SET_LO16(edx, U16((esi + 0x24u), 0));
    /* 369186: movzx ebx, word ptr [eax + 0x20] */
    ebx = U16((eax + 0x20u), 0);
    /* 36918A: movzx ecx, dx */
    ecx = LO16(edx);
    /* 36918D: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36918F: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 369192: jg 0x3691bd */
    if (CC_G(fl)) goto L_3691BD;
    /* 369194: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 369197: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 369199: mov dword ptr [esi + 0x28], ecx */
    U32((esi + 0x28u), 0) = (uint32_t)(ecx);
    /* 36919C: jne 0x3691a1 */
    if (CC_NE(fl)) goto L_3691A1;
    /* 36919E: and dword ptr [esi + 0x2c], ecx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x2Cu), 0) & ecx, 0xFFFFFFFFu, 0x80000000u));
L_3691A1: ;
    /* 3691A1: mov cx, word ptr [eax + 0x20] */
    SET_LO16(ecx, U16((eax + 0x20u), 0));
    /* 3691A5: add cx, dx */
    SET_LO16(ecx, lf_add(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u));
    /* 3691A8: mov word ptr [esi + 0x24], cx */
    U16((esi + 0x24u), 0) = (uint16_t)(LO16(ecx));
    /* 3691AC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3691AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3691B0: mov edx, esi */
    edx = esi;
    /* 3691B2: call 0x368e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00368E70)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 3691B7: cmp dword ptr [esi + 0x28], 0 */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3691BB: jne 0x36917f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_36917F; }
L_3691BD: ;
    /* 3691BD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_3691BE: ;
    /* 3691BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3691BF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3691C0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
