/* 0x002427B0 — elevado automáticamente de 449 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B93F0(void);
extern void fn_001B9430(void);
extern void fn_001D1A20(void);
extern void fn_001D1C70(void);
extern void fn_00242630(void);
extern void fn_00242D00(void);
extern void fn_00242D80(void);
extern void fn_0024E396(void);
extern void fn_0024E39B(void);
extern void fn_0024E3AF(void);
extern void fn_0024E615(void);
extern void fn_0031AE5B(void);
extern void fn_0036412F(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002427B0(void)
{
    XB_COV(6299);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_2427B0: ;
    /* 2427B0: mov eax, dword ptr [0x41d654] */
    eax = U32(0x0041D654u, 0);
    /* 2427B5: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 2427B8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2427BA: jne 0x2427c5 */
    if (CC_NE(fl)) goto L_2427C5;
    /* 2427BC: mov eax, dword ptr [0x41d658] */
    eax = U32(0x0041D658u, 0);
    /* 2427C1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2427C3: jne 0x2427cb */
    if (CC_NE(fl)) goto L_2427CB;
L_2427C5: ;
    /* 2427C5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2427C7: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 2427CA: ret  */
    goto Lret;
L_2427CB: ;
    /* 2427CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2427CC: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 2427D1: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 2427D6: mov esi, eax */
    esi = eax;
    /* 2427D8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2427DB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2427DD: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2427DF: je 0x24296c */
    if (CC_E(fl)) goto L_24296C;
    /* 2427E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2427E6: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 2427EB: mov edi, esi */
    edi = esi;
    /* 2427ED: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2427EF: lea eax, [esi + 0x3c] */
    eax = (esi + 0x3Cu);
    /* 2427F2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2427F3: mov dword ptr [esi + 0x60], 0x20 */
    U32((esi + 0x60u), 0) = (uint32_t)(0x20u);
    /* 2427FA: call dword ptr [0x36bcb0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCB0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 242800: lea ecx, [esi + 0x38] */
    ecx = (esi + 0x38u);
    /* 242803: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242804: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 242806: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242807: push 0x2426f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x2426F0u;
    /* 24280C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24280E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 242810: call 0x1d1c70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001D1C70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 242815: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 242818: mov edx, dword ptr [esi + 0x5c] */
    edx = U32((esi + 0x5Cu), 0);
    /* 24281B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24281D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24281E: call 0x1d1a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D1A20)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 242823: call 0x31ae5b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AE5B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 242828: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24282A: jne 0x24283d */
    if (CC_NE(fl)) goto L_24283D;
    /* 24282C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24282D: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 242832: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 242835: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 242836: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242838: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 242839: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 24283C: ret  */
    goto Lret;
L_24283D: ;
    /* 24283D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24283E: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 242842: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242843: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242844: lea edi, [esi + 4] */
    edi = (esi + 0x4u);
    /* 242847: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242848: call 0x242d00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00242D00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24284D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 242850: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242852: jge 0x242866 */
    if (CC_GE(fl)) goto L_242866;
L_242854: ;
    /* 242854: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242855: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 24285A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24285D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24285E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24285F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242861: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 242862: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 242865: ret  */
    goto Lret;
L_242866: ;
    /* 242866: mov ecx, dword ptr [0x41d658] */
    ecx = U32(0x0041D658u, 0);
    /* 24286C: mov edx, dword ptr [0x41d64c] */
    edx = U32(0x0041D64Cu, 0);
    /* 242872: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242874: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 242878: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 24287C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 242880: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 242884: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 242888: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 24288C: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 242890: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 242894: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 242898: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 24289C: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 2428A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2428A1: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 2428A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2428A6: mov dword ptr [esp + 0x1c], 1 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 2428AE: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 2428B2: mov dword ptr [esp + 0x20], 4 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x4u);
    /* 2428BA: mov dword ptr [esp + 0x30], 0xa */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0xAu);
    /* 2428C2: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 2428C6: call 0x24e615 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E615)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2428CB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2428CD: jl 0x242854 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_242854; }
    /* 2428CF: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 2428D3: push 0x3c6480 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C6480u;
    /* 2428D8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2428D9: mov dword ptr [0x3c6484], esi */
    U32(0x003C6484u, 0) = (uint32_t)(esi);
    /* 2428DF: call 0x24e39b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E39B)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2428E4: mov ecx, dword ptr [0x41d650] */
    ecx = U32(0x0041D650u, 0);
    /* 2428EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2428EB: push 0x242510 */
    esp -= 4;
    P_U32(esp, 0) = 0x242510u;
    /* 2428F0: lea eax, [esi + 0x70] */
    eax = (esi + 0x70u);
    /* 2428F3: push 0x2424d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x2424D0u;
    /* 2428F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2428F9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2428FB: mov dword ptr [esi + 0x74], 0 */
    U32((esi + 0x74u), 0) = (uint32_t)(0x0u);
    /* 242902: mov dword ptr [esi + 0x78], 1 */
    U32((esi + 0x78u), 0) = (uint32_t)(0x1u);
    /* 242909: mov dword ptr [esi + 0x7c], eax */
    U32((esi + 0x7Cu), 0) = (uint32_t)(eax);
    /* 24290C: call 0x242d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00242D80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 242911: mov edx, dword ptr [0x375180] */
    edx = U32(0x00375180u, 0);
    /* 242917: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 24291B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24291E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24291F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242920: call 0x24e396 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E396)(P_U32(esp, 0), P_U32(esp, 4));
    /* 242925: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 242929: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24292B: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 24292D: mov dword ptr [esi + 0x68], 0xffffffff */
    U32((esi + 0x68u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 242934: call 0x242630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242630)(esi, edi);
    /* 242939: mov edx, dword ptr [0x375180] */
    edx = U32(0x00375180u, 0);
    /* 24293F: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 242942: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 242946: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242947: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242948: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242949: call 0x24e3af */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024E3AF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24294E: push 0x363000 */
    esp -= 4;
    P_U32(esp, 0) = 0x363000u;
    /* 242953: call 0x36412f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0036412F)(P_U32(esp, 0));
    esp += 4;
    /* 242958: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 242959: mov dword ptr [esi + 0x6c], eax */
    U32((esi + 0x6Cu), 0) = (uint32_t)(eax);
    /* 24295C: mov dword ptr [esi + 0x58], 1 */
    U32((esi + 0x58u), 0) = (uint32_t)(0x1u);
    /* 242963: mov dword ptr [0x41d654], esi */
    U32(0x0041D654u, 0) = (uint32_t)(esi);
    /* 242969: mov eax, esi */
    eax = esi;
    /* 24296B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_24296C: ;
    /* 24296C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24296D: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 242970: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
