/* 0x001E30F0 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1EB0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001E30F0(uint32_t a_s0)
{
    XB_COV(4623);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E30F0: ;
    /* 1E30F0: mov eax, dword ptr [0x41b0b0] */
    eax = U32(0x0041B0B0u, 0);
    /* 1E30F5: mov ecx, dword ptr [eax + 0x759668] */
    ecx = U32((eax + 0x759668u), 0);
    /* 1E30FB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E30FC: push 0x30006 */
    esp -= 4;
    P_U32(esp, 0) = 0x30006u;
    /* 1E3101: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3102: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E3108: mov esi, eax */
    esi = eax;
    /* 1E310A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E310C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E310F: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3111: je 0x1e3142 */
    if (CC_E(fl)) goto L_1E3142;
    /* 1E3113: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1E3117: mov ecx, 1 */
    ecx = 0x1u;
    /* 1E311C: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
    /* 1E311F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3120: mov byte ptr [esi + 0x51], 0x11 */
    U8((esi + 0x51u), 0) = (uint8_t)(0x11u);
    /* 1E3124: push 0x3c0f34 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C0F34u;
    /* 1E3129: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1E312C: mov byte ptr [esi + 0x10], al */
    U8((esi + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* 1E312F: mov byte ptr [esi + 0x30], al */
    U8((esi + 0x30u), 0) = (uint8_t)(LO8(eax));
    /* 1E3132: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 1E3134: mov dword ptr [esi + 0x54], ecx */
    U32((esi + 0x54u), 0) = (uint32_t)(ecx);
    /* 1E3137: mov byte ptr [esi + 0x50], cl */
    U8((esi + 0x50u), 0) = (uint8_t)(LO8(ecx));
    /* 1E313A: call 0x1e1eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E1EB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E313F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1E3142: ;
    /* 1E3142: mov eax, esi */
    eax = esi;
    /* 1E3144: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E3145: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
