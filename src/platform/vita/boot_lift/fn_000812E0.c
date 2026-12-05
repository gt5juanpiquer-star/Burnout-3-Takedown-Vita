/* 0x000812E0 — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000BEE10(void);
extern void fn_000CA430(void);
extern void fn_000CB130(void);
extern void fn_00158DA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000812E0(uint32_t esi)
{
    XB_COV(2047);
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
L_812E0: ;
    /* 812E0: mov eax, dword ptr [0x5566e8] */
    eax = U32(0x005566E8u, 0);
    /* 812E5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 812E7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 812E8: je 0x812f0 */
    if (CC_E(fl)) goto L_812F0;
    /* 812EA: mov byte ptr [esi + 0x10], 1 */
    U8((esi + 0x10u), 0) = (uint8_t)(0x1u);
    /* 812EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 812EF: ret  */
    goto Lret;
L_812F0: ;
    /* 812F0: mov al, byte ptr [esi + 0x10] */
    SET_LO8(eax, U8((esi + 0x10u), 0));
    /* 812F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 812F5: je 0x81372 */
    if (CC_E(fl)) goto L_81372;
    /* 812F7: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 812FC: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
    /* 81301: mov eax, dword ptr [0x5566f4] */
    eax = U32(0x005566F4u, 0);
    /* 81306: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 8130B: call 0xbee10 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_000BEE10)(eax, ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 81310: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81311: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81312: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 81317: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8131A: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 8131D: jle 0x81328 */
    if (CC_LE(fl)) goto L_81328;
    /* 8131F: mov eax, dword ptr [eax*4 + 0x3a07b8] */
    eax = U32((eax * 4 + 0x3A07B8u), 0);
    /* 81326: jmp 0x8132d */
    goto L_8132D;
L_81328: ;
    /* 81328: mov eax, 0x4ea */
    eax = 0x4EAu;
L_8132D: ;
    /* 8132D: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 81333: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 81336: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 81339: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 81341: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 81343: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 81348: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 8134D: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 81352: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 81357: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 81360: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 81369: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8136E: mov byte ptr [esi + 0x10], 0 */
    U8((esi + 0x10u), 0) = (uint8_t)(0x0u);
L_81372: ;
    /* 81372: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 81373: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
