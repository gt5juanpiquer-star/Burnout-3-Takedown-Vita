/* 0x00020D70 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
typedef uint32_t (*lfn0)(void);

float fn_00020D70(uint32_t ecx)
{
    XB_COV(1259);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_20D70: ;
    /* 20D70: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D71: mov esi, ecx */
    esi = ecx;
    /* 20D73: mov ecx, dword ptr [esi + 0x1bc] */
    ecx = U32((esi + 0x1BCu), 0);
    /* 20D79: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D7B: mov byte ptr [esi + 0x1c0], 1 */
    U8((esi + 0x1C0u), 0) = (uint8_t)(0x1u);
    /* 20D82: je 0x20d89 */
    if (CC_E(fl)) goto L_20D89;
    /* 20D84: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 20D86: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x8u), 0))(ecx);
L_20D89: ;
    /* 20D89: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 20D8F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D91: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20D92: je 0x20d99 */
    if (CC_E(fl)) goto L_20D99;
    /* 20D94: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 20D96: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x10u), 0))(ecx);
L_20D99: ;
    /* 20D99: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 20DA1: mov byte ptr [0x4cfeb0], 1 */
    U8(0x004CFEB0u, 0) = (uint8_t)(0x1u);
    /* 20DA8: movss dword ptr [0x4cfeac], xmm0 */
    U32(0x004CFEACu, 0) = xm0.u[0];
    /* 20DB0: mov byte ptr [0x4cfed4], 1 */
    U8(0x004CFED4u, 0) = (uint8_t)(0x1u);
    /* 20DB7: movss dword ptr [0x4cfed0], xmm0 */
    U32(0x004CFED0u, 0) = xm0.u[0];
    /* 20DBF: mov dword ptr [0x3faa18], 2 */
    U32(0x003FAA18u, 0) = (uint32_t)(0x2u);
    /* 20DC9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
