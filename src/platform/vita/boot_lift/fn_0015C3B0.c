/* 0x0015C3B0 — elevado automáticamente de 177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0015C050(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0015C3B0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3339);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_15C3B0: ;
    /* 15C3B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C3B1: mov ebp, esp */
    ebp = esp;
    /* 15C3B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C3B6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C3B9: movsx eax, byte ptr [ecx + 0x64] */
    eax = SX8(U8((ecx + 0x64u), 0));
    /* 15C3BD: mov dl, byte ptr [eax + 0x4af107] */
    SET_LO8(edx, U8((eax + 0x4AF107u), 0));
    /* 15C3C3: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 15C3C5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C3C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C3C7: jne 0x15c3ce */
    if (CC_NE(fl)) goto L_15C3CE;
    /* 15C3C9: or dl, 0xff */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0xFFu, 0xFFu, 0x80u));
    /* 15C3CC: jmp 0x15c3d4 */
    goto L_15C3D4;
L_15C3CE: ;
    /* 15C3CE: mov dl, byte ptr [eax + 0x4af105] */
    SET_LO8(edx, U8((eax + 0x4AF105u), 0));
L_15C3D4: ;
    /* 15C3D4: mov eax, dword ptr [ecx + 0x68] */
    eax = U32((ecx + 0x68u), 0);
    /* 15C3D7: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 15C3DA: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C3DD: mov eax, dword ptr [eax + 0x64b73c] */
    eax = U32((eax + 0x64B73Cu), 0);
    /* 15C3E3: mov eax, dword ptr [eax + 0x204] */
    eax = U32((eax + 0x204u), 0);
    /* 15C3E9: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15C3EC: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 15C3F0: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15C3F4: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 15C3F8: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15C3FC: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 15C400: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15C404: movaps xmmword ptr [ecx + 0x40], xmm0 */
    lf_store_ps((ecx + 0x40u), &xm0);
    /* 15C408: mov eax, dword ptr [ecx + 0x68] */
    eax = U32((ecx + 0x68u), 0);
    /* 15C40B: mov dword ptr [ecx + 0x6c], eax */
    U32((ecx + 0x6Cu), 0) = (uint32_t)(eax);
    /* 15C40E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15C410: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 15C413: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 15C416: mov byte ptr [ecx + 0x89], 0 */
    U8((ecx + 0x89u), 0) = (uint8_t)(0x0u);
    /* 15C41D: mov dword ptr [ecx + 0x60], eax */
    U32((ecx + 0x60u), 0) = (uint32_t)(eax);
    /* 15C420: mov eax, dword ptr [ecx + 0x70] */
    eax = U32((ecx + 0x70u), 0);
    /* 15C423: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15C425: jne 0x15c450 */
    if (CC_NE(fl)) goto L_15C450;
    /* 15C427: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 15C42A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C42B: mov edi, ecx */
    edi = ecx;
    /* 15C42D: mov dword ptr [ecx + 0x74], 3 */
    U32((ecx + 0x74u), 0) = (uint32_t)(0x3u);
    /* 15C434: call 0x15c050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015C050)(edi, P_U32(esp, 0));
    esp += 4;
    /* 15C439: movss xmm0, dword ptr [0x3b1c10] */
    xm0.u[0] = U32(0x003B1C10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15C441: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
    /* 15C446: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15C448: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15C449: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15C44A: mov esp, ebp */
    esp = ebp;
    /* 15C44C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15C44D: ret 4 */
    goto Lret;
L_15C450: ;
    /* 15C450: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15C451: mov dword ptr [ecx + 0x74], 0 */
    U32((ecx + 0x74u), 0) = (uint32_t)(0x0u);
    /* 15C458: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15C45A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15C45B: mov esp, ebp */
    esp = ebp;
    /* 15C45D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15C45E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
