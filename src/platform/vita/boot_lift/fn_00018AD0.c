/* 0x00018AD0 — elevado automáticamente de 244 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B4600(void);
extern void fn_001B5090(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00018AD0(void)
{
    XB_COV(1193);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_18AD0: ;
    /* 18AD0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18AD1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18AD2: push 0x93cb4d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x93CB4D00u;
    /* 18AD7: push 0xaa95607f */
    esp -= 4;
    P_U32(esp, 0) = 0xAA95607Fu;
    /* 18ADC: mov ebx, 0x3f9f70 */
    ebx = 0x3F9F70u;
    /* 18AE1: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18AE6: mov esi, eax */
    esi = eax;
    /* 18AE8: cmp dword ptr [0x3f9f74], esi */
    (void)lf_sub(&fl, U32(0x003F9F74u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18AEE: je 0x18b39 */
    if (CC_E(fl)) goto L_18B39;
    /* 18AF0: mov eax, dword ptr [0x3f9f70] */
    eax = U32(0x003F9F70u, 0);
    /* 18AF5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18AF7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18AF8: mov ecx, ebx */
    ecx = ebx;
    /* 18AFA: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18AFD: mov eax, dword ptr [0x3f9f80] */
    eax = U32(0x003F9F80u, 0);
    /* 18B02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18B04: mov ecx, dword ptr [0x3f9f74] */
    ecx = U32(0x003F9F74u, 0);
    /* 18B0A: mov dword ptr [0x3f9f74], esi */
    U32(0x003F9F74u, 0) = (uint32_t)(esi);
    /* 18B10: je 0x18b29 */
    if (CC_E(fl)) goto L_18B29;
    /* 18B12: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18B14: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18B19: movss dword ptr [0x3f9f84], xmm0 */
    U32(0x003F9F84u, 0) = xm0.u[0];
    /* 18B21: je 0x18b29 */
    if (CC_E(fl)) goto L_18B29;
    /* 18B23: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 18B26: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
L_18B29: ;
    /* 18B29: mov eax, dword ptr [0x3f9f70] */
    eax = U32(0x003F9F70u, 0);
    /* 18B2E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18B30: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18B31: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 18B36: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_18B39: ;
    /* 18B39: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 18B3E: push 0x889d607f */
    esp -= 4;
    P_U32(esp, 0) = 0x889D607Fu;
    /* 18B43: mov ebx, 0x3f9e00 */
    ebx = 0x3F9E00u;
    /* 18B48: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18B4D: mov esi, eax */
    esi = eax;
    /* 18B4F: cmp dword ptr [0x3f9e04], esi */
    (void)lf_sub(&fl, U32(0x003F9E04u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18B55: je 0x18ba2 */
    if (CC_E(fl)) goto L_18BA2;
    /* 18B57: mov edx, dword ptr [0x3f9e00] */
    edx = U32(0x003F9E00u, 0);
    /* 18B5D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18B5F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18B60: mov ecx, ebx */
    ecx = ebx;
    /* 18B62: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18B65: mov eax, dword ptr [0x3f9e10] */
    eax = U32(0x003F9E10u, 0);
    /* 18B6A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18B6C: mov ecx, dword ptr [0x3f9e04] */
    ecx = U32(0x003F9E04u, 0);
    /* 18B72: mov dword ptr [0x3f9e04], esi */
    U32(0x003F9E04u, 0) = (uint32_t)(esi);
    /* 18B78: je 0x18b91 */
    if (CC_E(fl)) goto L_18B91;
    /* 18B7A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18B7C: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18B81: movss dword ptr [0x3f9e14], xmm0 */
    U32(0x003F9E14u, 0) = xm0.u[0];
    /* 18B89: je 0x18b91 */
    if (CC_E(fl)) goto L_18B91;
    /* 18B8B: mov eax, dword ptr [eax + 0x20] */
    eax = U32((eax + 0x20u), 0);
    /* 18B8E: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
L_18B91: ;
    /* 18B91: mov edx, dword ptr [0x3f9e00] */
    edx = U32(0x003F9E00u, 0);
    /* 18B97: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18B99: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18B9A: mov ecx, 0x3f9e00 */
    ecx = 0x3F9E00u;
    /* 18B9F: call dword ptr [edx + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_18BA2: ;
    /* 18BA2: mov eax, dword ptr [0x4d1780] */
    eax = U32(0x004D1780u, 0);
    /* 18BA7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18BA9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18BAA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18BAB: je 0x18bc3 */
    if (CC_E(fl)) goto L_18BC3;
    /* 18BAD: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 18BB0: je 0x18bc3 */
    if (CC_E(fl)) goto L_18BC3;
    /* 18BB2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18BB4: mov eax, 1 */
    eax = 0x1u;
    /* 18BB9: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 18BBE: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
L_18BC3: ;
    /* 18BC3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
