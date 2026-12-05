/* 0x0031CA4B — elevado automáticamente de 136 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0031B88D(void);
extern void fn_0032CFFB(void);
extern void fn_00339769(void);
extern void fn_0033BF39(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0031CA4B(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7642);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31CA4B: ;
    /* 31CA4B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CA4C: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 31CA50: cmp dword ptr [esi + 0x4c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x4Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CA54: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CA55: mov edi, ecx */
    edi = ecx;
    /* 31CA57: je 0x31ca62 */
    if (CC_E(fl)) goto L_31CA62;
    /* 31CA59: lea eax, [esi + 0x3c] */
    eax = (esi + 0x3Cu);
    /* 31CA5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CA5D: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_31CA62: ;
    /* 31CA62: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31CA68: mov eax, dword ptr [eax + 0x4c] */
    eax = U32((eax + 0x4Cu), 0);
    /* 31CA6B: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31CA6E: je 0x31ca76 */
    if (CC_E(fl)) goto L_31CA76;
    /* 31CA70: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CA71: call 0x339769 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00339769)(ebx, esi, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
L_31CA76: ;
    /* 31CA76: mov eax, dword ptr [esi + 0x66c] */
    eax = U32((esi + 0x66Cu), 0);
    /* 31CA7C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31CA7E: je 0x31cab7 */
    if (CC_E(fl)) goto L_31CAB7;
    /* 31CA80: mov eax, dword ptr [eax + 0xac] */
    eax = U32((eax + 0xACu), 0);
    /* 31CA86: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31CA88: je 0x31ca92 */
    if (CC_E(fl)) goto L_31CA92;
    /* 31CA8A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CA8B: mov ecx, edi */
    ecx = edi;
    /* 31CA8D: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31CA92: ;
    /* 31CA92: mov eax, dword ptr [esi + 0x66c] */
    eax = U32((esi + 0x66Cu), 0);
    /* 31CA98: mov eax, dword ptr [eax + 0xa8] */
    eax = U32((eax + 0xA8u), 0);
    /* 31CA9E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31CAA0: je 0x31caaa */
    if (CC_E(fl)) goto L_31CAAA;
    /* 31CAA2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CAA3: mov ecx, edi */
    ecx = edi;
    /* 31CAA5: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31CAAA: ;
    /* 31CAAA: push dword ptr [esi + 0x66c] */
    { uint32_t lf_v = U32((esi + 0x66Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CAB0: mov ecx, edi */
    ecx = edi;
    /* 31CAB2: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31CAB7: ;
    /* 31CAB7: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 31CAB9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31CABB: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 31CABE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CABF: mov ecx, edi */
    ecx = edi;
    /* 31CAC1: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 31CAC6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CAC7: mov ecx, edi */
    ecx = edi;
    /* 31CAC9: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31CACE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31CACF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31CAD0: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
