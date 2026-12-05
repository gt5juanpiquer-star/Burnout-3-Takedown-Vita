/* 0x0032207D — elevado automáticamente de 279 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0031B88D(void);
extern void fn_00321AE7(void);
extern void fn_00321FE2(void);
extern void fn_0032A69F(void);
extern void fn_0032CFC0(void);
extern void fn_0032CFC5(void);
extern void fn_00330E53(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032207D(uint32_t ecx)
{
    XB_COV(7713);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_32207D: ;
    /* 32207D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32207E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32207F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322080: mov esi, ecx */
    esi = ecx;
    /* 322082: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322083: lea edi, [esi + 0x14d0] */
    edi = (esi + 0x14D0u);
    /* 322089: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 32208B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32208D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32208F: je 0x322099 */
    if (CC_E(fl)) goto L_322099;
    /* 322091: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322092: call 0x321ae7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321AE7)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 322097: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_322099: ;
    /* 322099: lea edi, [esi + 0x14cc] */
    edi = (esi + 0x14CCu);
    /* 32209F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3220A1: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3220A3: je 0x3220af */
    if (CC_E(fl)) goto L_3220AF;
    /* 3220A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3220A6: mov ecx, esi */
    ecx = esi;
    /* 3220A8: call 0x321ae7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321AE7)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3220AD: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_3220AF: ;
    /* 3220AF: lea edi, [esi + 0x14e0] */
    edi = (esi + 0x14E0u);
    /* 3220B5: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3220B7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3220B9: je 0x3220c5 */
    if (CC_E(fl)) goto L_3220C5;
    /* 3220BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3220BC: mov ecx, esi */
    ecx = esi;
    /* 3220BE: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3220C3: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_3220C5: ;
    /* 3220C5: lea edi, [esi + 0x14dc] */
    edi = (esi + 0x14DCu);
    /* 3220CB: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3220CD: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3220CF: je 0x3220db */
    if (CC_E(fl)) goto L_3220DB;
    /* 3220D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3220D2: mov ecx, esi */
    ecx = esi;
    /* 3220D4: call 0x32a69f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A69F)(P_U32(esp, 0));
    esp += 4;
    /* 3220D9: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_3220DB: ;
    /* 3220DB: lea edi, [esi + 0x14d8] */
    edi = (esi + 0x14D8u);
    /* 3220E1: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3220E3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3220E5: je 0x3220f1 */
    if (CC_E(fl)) goto L_3220F1;
    /* 3220E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3220E8: mov ecx, esi */
    ecx = esi;
    /* 3220EA: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3220EF: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_3220F1: ;
    /* 3220F1: lea edi, [esi + 0x14d4] */
    edi = (esi + 0x14D4u);
    /* 3220F7: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3220F9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3220FB: je 0x322107 */
    if (CC_E(fl)) goto L_322107;
    /* 3220FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3220FE: mov ecx, esi */
    ecx = esi;
    /* 322100: call 0x32a69f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A69F)(P_U32(esp, 0));
    esp += 4;
    /* 322105: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_322107: ;
    /* 322107: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 322109: lea edi, [esi + 0x13d8] */
    edi = (esi + 0x13D8u);
L_32210F: ;
    /* 32210F: mov eax, dword ptr [edi - 4] */
    eax = U32((edi + 0xFFFFFFFCu), 0);
    /* 322112: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 322114: je 0x322121 */
    if (CC_E(fl)) goto L_322121;
    /* 322116: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322117: mov ecx, esi */
    ecx = esi;
    /* 322119: call 0x32cfc5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032CFC5)(P_U32(esp, 0));
    esp += 4;
    /* 32211E: mov dword ptr [edi - 4], ebx */
    U32((edi + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_322121: ;
    /* 322121: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 322123: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 322125: je 0x322131 */
    if (CC_E(fl)) goto L_322131;
    /* 322127: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322128: mov ecx, esi */
    ecx = esi;
    /* 32212A: call 0x32cfc5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032CFC5)(P_U32(esp, 0));
    esp += 4;
    /* 32212F: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_322131: ;
    /* 322131: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 322134: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 322136: je 0x322143 */
    if (CC_E(fl)) goto L_322143;
    /* 322138: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322139: mov ecx, esi */
    ecx = esi;
    /* 32213B: call 0x321ae7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321AE7)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 322140: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
L_322143: ;
    /* 322143: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322144: lea ecx, [esi + 0x1580] */
    ecx = (esi + 0x1580u);
    /* 32214A: call 0x321fe2 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00321FE2)(ecx, P_U32(esp, 0));
    /* 32214F: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 322152: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 322154: je 0x322162 */
    if (CC_E(fl)) goto L_322162;
    /* 322156: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322157: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322158: mov ecx, esi */
    ecx = esi;
    /* 32215A: call 0x330e53 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00330E53)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 32215F: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
L_322162: ;
    /* 322162: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 322165: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 322167: je 0x322179 */
    if (CC_E(fl)) goto L_322179;
    /* 322169: push 0x80a6 */
    esp -= 4;
    P_U32(esp, 0) = 0x80A6u;
    /* 32216E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32216F: mov ecx, esi */
    ecx = esi;
    /* 322171: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 322176: mov dword ptr [edi + 0xc], ebx */
    U32((edi + 0xCu), 0) = (uint32_t)(ebx);
L_322179: ;
    /* 322179: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32217A: add edi, 0x48 */
    edi = lf_add(&fl, edi, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 32217D: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 322180: jb 0x32210f */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32210F; }
    /* 322182: push 0x48 */
    esp -= 4;
    P_U32(esp, 0) = 0x48u;
    /* 322184: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 322185: lea edi, [esi + 0x13a8] */
    edi = (esi + 0x13A8u);
    /* 32218B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32218D: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32218F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 322190: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 322191: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 322192: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 322193: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
