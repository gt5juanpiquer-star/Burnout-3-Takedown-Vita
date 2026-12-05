/* 0x002F9185 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F8976(void);
extern void fn_002F9068(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F9185(uint32_t ecx)
{
    XB_COV(7218);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2F9185: ;
    /* 2F9185: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9186: mov ebx, dword ptr [0xfe801000] */
    ebx = U32(0xFE801000u, 0);
    /* 2F918C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F918D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F918E: mov edi, ebx */
    edi = ebx;
    /* 2F9190: and edi, 1 */
    edi = lf_logic(&fl, edi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9193: mov esi, ecx */
    esi = ecx;
    /* 2F9195: je 0x2f91d4 */
    if (CC_E(fl)) goto L_2F91D4;
    /* 2F9197: mov dword ptr [0xfe801000], ebx */
    U32(0xFE801000u, 0) = (uint32_t)(ebx);
    /* 2F919D: or dword ptr [esi + 0x4b8], ebx */
    U32((esi + 0x4B8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4B8u), 0) | ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 2F91A3: test bl, 0x10 */
    (void)lf_logic(&fl, LO8(ebx) & 0x10u, 0xFFu, 0x80u);
    /* 2F91A6: je 0x2f91ad */
    if (CC_E(fl)) goto L_2F91AD;
    /* 2F91A8: call 0x2f9068 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002F9068)(ecx);
L_2F91AD: ;
    /* 2F91AD: test bl, 8 */
    (void)lf_logic(&fl, LO8(ebx) & 0x8u, 0xFFu, 0x80u);
    /* 2F91B0: je 0x2f91b9 */
    if (CC_E(fl)) goto L_2F91B9;
    /* 2F91B2: mov ecx, esi */
    ecx = esi;
    /* 2F91B4: call 0x2f8976 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002F8976)(ecx);
L_2F91B9: ;
    /* 2F91B9: test bl, 0x40 */
    (void)lf_logic(&fl, LO8(ebx) & 0x40u, 0xFFu, 0x80u);
    /* 2F91BC: je 0x2f91cf */
    if (CC_E(fl)) goto L_2F91CF;
    /* 2F91BE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F91C0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F91C2: add esi, 0x4c8 */
    esi = lf_add(&fl, esi, 0x4C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F91C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F91C9: call dword ptr [0x36bce8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_2F91CF: ;
    /* 2F91CF: mov eax, dword ptr [0xfe801000] */
    eax = U32(0xFE801000u, 0);
L_2F91D4: ;
    /* 2F91D4: mov eax, edi */
    eax = edi;
    /* 2F91D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F91D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F91D8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F91D9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
