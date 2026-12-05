/* 0x002217D0 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D25F8(void);
extern void fn_0024454D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002217D0(void)
{
    XB_COV(5945);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2217D0: ;
    /* 2217D0: mov eax, dword ptr [0x41d3b4] */
    eax = U32(0x0041D3B4u, 0);
    /* 2217D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2217D7: jne 0x2217e3 */
    if (CC_NE(fl)) goto L_2217E3;
    /* 2217D9: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 2217DE: mov dword ptr [0x41d3b4], eax */
    U32(0x0041D3B4u, 0) = (uint32_t)(eax);
L_2217E3: ;
    /* 2217E3: push 0x2f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x2F0u;
    /* 2217E8: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 2217ED: mov edx, eax */
    edx = eax;
    /* 2217EF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2217F2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2217F4: je 0x22180f */
    if (CC_E(fl)) goto L_22180F;
    /* 2217F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2217F7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2217F9: mov ecx, 0xbc */
    ecx = 0xBCu;
    /* 2217FE: mov edi, edx */
    edi = edx;
    /* 221800: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 221802: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 221804: mov dword ptr [edx + 0x5c], eax */
    U32((edx + 0x5Cu), 0) = (uint32_t)(eax);
    /* 221807: mov word ptr [edx + 0x8e], ax */
    U16((edx + 0x8Eu), 0) = (uint16_t)(LO16(eax));
    /* 22180E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_22180F: ;
    /* 22180F: mov eax, edx */
    eax = edx;
    /* 221811: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
