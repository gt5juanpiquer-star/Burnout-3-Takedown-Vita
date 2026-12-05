/* 0x0031E702 — elevado automáticamente de 395 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D1DBD(void);
extern void fn_0031B88D(void);
extern void fn_0031BFF2(void);
extern void fn_0031C141(void);
extern void fn_0031C17E(void);
extern void fn_0032207D(void);
extern void fn_0032CFC0(void);
extern void fn_0032CFFB(void);
extern void fn_003396E4(void);
extern void fn_0033BF2E(void);
extern void fn_0033BF39(void);
extern void fn_0033C308(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0031E702(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7655);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31E702: ;
    /* 31E702: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E703: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E704: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E705: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E706: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31E708: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E709: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E70A: mov esi, ecx */
    esi = ecx;
    /* 31E70C: call 0x33c308 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C308)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31E711: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 31E715: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 31E717: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E718: lea eax, [edi + 0x18] */
    eax = (edi + 0x18u);
    /* 31E71B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E71C: mov ecx, esi */
    ecx = esi;
    /* 31E71E: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 31E723: mov dword ptr [esi + 0x1b9c], ebp */
    U32((esi + 0x1B9Cu), 0) = (uint32_t)(ebp);
    /* 31E729: mov eax, dword ptr [edi + 0x4c] */
    eax = U32((edi + 0x4Cu), 0);
    /* 31E72C: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E72F: je 0x31e73b */
    if (CC_E(fl)) goto L_31E73B;
    /* 31E731: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E732: call 0x3396e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003396E4)(P_U32(esp, 0));
    /* 31E737: or dword ptr [edi + 0x4c], 0xffffffff */
    U32((edi + 0x4Cu), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x4Cu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_31E73B: ;
    /* 31E73B: mov eax, dword ptr [edi + 0x54] */
    eax = U32((edi + 0x54u), 0);
    /* 31E73E: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31E740: je 0x31e74a */
    if (CC_E(fl)) goto L_31E74A;
    /* 31E742: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E743: mov ecx, esi */
    ecx = esi;
    /* 31E745: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_31E74A: ;
    /* 31E74A: mov eax, dword ptr [edi + 0x50] */
    eax = U32((edi + 0x50u), 0);
    /* 31E74D: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31E74F: je 0x31e75e */
    if (CC_E(fl)) goto L_31E75E;
    /* 31E751: push 0x8043 */
    esp -= 4;
    P_U32(esp, 0) = 0x8043u;
    /* 31E756: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E757: mov ecx, esi */
    ecx = esi;
    /* 31E759: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_31E75E: ;
    /* 31E75E: mov eax, dword ptr [edi + 0x58] */
    eax = U32((edi + 0x58u), 0);
    /* 31E761: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31E763: je 0x31e76d */
    if (CC_E(fl)) goto L_31E76D;
    /* 31E765: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E766: mov ecx, esi */
    ecx = esi;
    /* 31E768: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_31E76D: ;
    /* 31E76D: mov eax, dword ptr [edi + 0x5c] */
    eax = U32((edi + 0x5Cu), 0);
    /* 31E770: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31E772: je 0x31e77c */
    if (CC_E(fl)) goto L_31E77C;
    /* 31E774: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E775: mov ecx, esi */
    ecx = esi;
    /* 31E777: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_31E77C: ;
    /* 31E77C: mov eax, dword ptr [edi + 0xa8] */
    eax = U32((edi + 0xA8u), 0);
    /* 31E782: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31E784: je 0x31e78e */
    if (CC_E(fl)) goto L_31E78E;
    /* 31E786: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E787: mov ecx, esi */
    ecx = esi;
    /* 31E789: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_31E78E: ;
    /* 31E78E: mov eax, dword ptr [edi + 0xb4] */
    eax = U32((edi + 0xB4u), 0);
    /* 31E794: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31E796: je 0x31e7a0 */
    if (CC_E(fl)) goto L_31E7A0;
    /* 31E798: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E799: mov ecx, esi */
    ecx = esi;
    /* 31E79B: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_31E7A0: ;
    /* 31E7A0: mov eax, dword ptr [edi + 0x60] */
    eax = U32((edi + 0x60u), 0);
    /* 31E7A3: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31E7A5: je 0x31e7af */
    if (CC_E(fl)) goto L_31E7AF;
    /* 31E7A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E7A8: mov ecx, esi */
    ecx = esi;
    /* 31E7AA: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31E7AF: ;
    /* 31E7AF: mov eax, dword ptr [edi + 0xac] */
    eax = U32((edi + 0xACu), 0);
    /* 31E7B5: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31E7B7: je 0x31e7c1 */
    if (CC_E(fl)) goto L_31E7C1;
    /* 31E7B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E7BA: mov ecx, esi */
    ecx = esi;
    /* 31E7BC: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31E7C1: ;
    /* 31E7C1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E7C2: mov ecx, esi */
    ecx = esi;
    /* 31E7C4: call 0x31bff2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031BFF2)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31E7C9: cmp dword ptr [esi + 0xc8], edi */
    (void)lf_sub(&fl, U32((esi + 0xC8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E7CF: jne 0x31e865 */
    if (CC_NE(fl)) goto L_31E865;
    /* 31E7D5: mov ecx, esi */
    ecx = esi;
    /* 31E7D7: call 0x31c141 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031C141)(ecx);
    /* 31E7DC: mov ecx, esi */
    ecx = esi;
    /* 31E7DE: call 0x31c17e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031C17E)(ecx);
    /* 31E7E3: mov ecx, esi */
    ecx = esi;
    /* 31E7E5: call 0x32207d */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0032207D)(ecx);
    /* 31E7EA: mov ecx, esi */
    ecx = esi;
    /* 31E7EC: call 0x33bf2e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033BF2E)(ebx, esi, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 8;
    /* 31E7F1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31E7F3: cmp dword ptr [esi + 0x5a8], ebp */
    (void)lf_sub(&fl, U32((esi + 0x5A8u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31E7F9: mov dword ptr [esi + 0xd0], ebp */
    U32((esi + 0xD0u), 0) = (uint32_t)(ebp);
    /* 31E7FF: mov dword ptr [esi + 0x6b8], ebp */
    U32((esi + 0x6B8u), 0) = (uint32_t)(ebp);
    /* 31E805: jbe 0x31e824 */
    if (CC_BE(fl)) goto L_31E824;
    /* 31E807: lea edi, [esi + 0x5ac] */
    edi = (esi + 0x5ACu);
L_31E80D: ;
    /* 31E80D: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E80F: mov ecx, esi */
    ecx = esi;
    /* 31E811: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31E816: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
    /* 31E818: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31E819: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E81C: cmp ebx, dword ptr [esi + 0x5a8] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x5A8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31E822: jb 0x31e80d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31E80D; }
L_31E824: ;
    /* 31E824: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 31E826: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E828: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31E829: lea edi, [esi + 0xd4] */
    edi = (esi + 0xD4u);
    /* 31E82F: mov dword ptr [esi + 0x5a8], ebp */
    U32((esi + 0x5A8u), 0) = (uint32_t)(ebp);
    /* 31E835: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 31E837: lea edi, [esi + 0xc0] */
    edi = (esi + 0xC0u);
    /* 31E83D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 31E83F: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 31E841: je 0x31e84b */
    if (CC_E(fl)) goto L_31E84B;
    /* 31E843: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E844: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 31E849: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
L_31E84B: ;
    /* 31E84B: push 0x801a */
    esp -= 4;
    P_U32(esp, 0) = 0x801Au;
    /* 31E850: push dword ptr [esi + 0xc8] */
    { uint32_t lf_v = U32((esi + 0xC8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E856: mov ecx, esi */
    ecx = esi;
    /* 31E858: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 31E85D: mov dword ptr [esi + 0xc8], ebp */
    U32((esi + 0xC8u), 0) = (uint32_t)(ebp);
    /* 31E863: jmp 0x31e880 */
    goto L_31E880;
L_31E865: ;
    /* 31E865: lea ebx, [esi + 0xcc] */
    ebx = (esi + 0xCCu);
    /* 31E86B: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 31E86D: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E86F: jne 0x31e880 */
    if (CC_NE(fl)) goto L_31E880;
    /* 31E871: push 0x801a */
    esp -= 4;
    P_U32(esp, 0) = 0x801Au;
    /* 31E876: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E877: mov ecx, esi */
    ecx = esi;
    /* 31E879: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 31E87E: mov dword ptr [ebx], ebp */
    U32((ebx), 0) = (uint32_t)(ebp);
L_31E880: ;
    /* 31E880: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31E881: mov dword ptr [esi + 0xc4], ebp */
    U32((esi + 0xC4u), 0) = (uint32_t)(ebp);
    /* 31E887: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31E888: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 31E889: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31E88A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
