/* 0x0034F150 — elevado automáticamente de 140 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034CAF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

int xk_d3d_nat_fn(uint32_t a);
void fn_0034F150_nat(uint32_t i, uint32_t p, uint32_t c);
uint32_t fn_0034F150(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    { extern uint32_t nat_vb_act, nat_vb_paso; if (a_s0 == 0u) { nat_vb_act = a_s1; nat_vb_paso = a_s2; } }      /* (17-nov) renderizador propio: búfer de vértices activo (flujo 0) */
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034F150U), 0)) { fn_0034F150_nat(a_s0, a_s1, a_s2); return 0; }
    XB_COV(8456);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_34F150: ;
    /* 34F150: mov ecx, dword ptr [0x35fee8] */
    ecx = U32(0x0035FEE8u, 0);
    /* 34F156: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F157: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 34F15B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F15D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F15E: je 0x34f166 */
    if (CC_E(fl)) goto L_34F166;
    /* 34F160: add dword ptr [ebx], 0x80000 */
    U32((ebx), 0) = (uint32_t)(lf_add(&fl, U32((ebx), 0), 0x80000u, 0xFFFFFFFFu, 0x80000000u));
L_34F166: ;
    /* 34F166: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 34F16A: lea esi, [eax + eax*2] */
    esi = (eax + eax * 2);
    /* 34F16D: shl esi, 2 */
    esi = lf_shl(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F170: mov eax, dword ptr [esi + 0x35d668] */
    eax = U32((esi + 0x35D668u), 0);
    /* 34F176: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34F178: je 0x34f1a0 */
    if (CC_E(fl)) goto L_34F1A0;
    /* 34F17A: mov ecx, dword ptr [ecx + 0x2c] */
    ecx = U32((ecx + 0x2Cu), 0);
    /* 34F17D: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 34F180: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34F181: mov edi, dword ptr [esi + 0x35d668] */
    edi = U32((esi + 0x35D668u), 0);
    /* 34F187: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 34F189: add ecx, 0xfff80000 */
    ecx = lf_add(&fl, ecx, 0xFFF80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F18F: mov eax, ecx */
    eax = ecx;
    /* 34F191: test eax, 0x78ffff */
    (void)lf_logic(&fl, eax & 0x78FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34F196: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 34F198: jne 0x34f19f */
    if (CC_NE(fl)) goto L_34F19F;
    /* 34F19A: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
L_34F19F: ;
    /* 34F19F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_34F1A0: ;
    /* 34F1A0: mov ecx, dword ptr [esi + 0x35d660] */
    ecx = U32((esi + 0x35D660u), 0);
    /* 34F1A6: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 34F1AA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34F1AC: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 34F1B2: mov dword ptr [esi + 0x35d660], eax */
    U32((esi + 0x35D660u), 0) = (uint32_t)(eax);
    /* 34F1B8: mov dword ptr [esi + 0x35d668], ebx */
    U32((esi + 0x35D668u), 0) = (uint32_t)(ebx);
    /* 34F1BE: jne 0x34f1ce */
    if (CC_NE(fl)) goto L_34F1CE;
    /* 34F1C0: or ecx, 0x40 */
    ecx = lf_logic(&fl, ecx | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F1C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34F1C4: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 34F1CA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34F1CB: ret 0xc */
    goto Lret;
L_34F1CE: ;
    /* 34F1CE: or ecx, 0x70 */
    ecx = lf_logic(&fl, ecx | 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 34F1D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34F1D2: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 34F1D8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34F1D9: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
