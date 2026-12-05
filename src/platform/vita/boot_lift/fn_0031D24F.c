/* 0x0031D24F — elevado automáticamente de 136 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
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

uint32_t fn_0031D24F(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7646);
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
L_31D24F: ;
    /* 31D24F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D250: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 31D254: cmp dword ptr [esi + 0x44], 0 */
    (void)lf_sub(&fl, U32((esi + 0x44u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D258: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D259: mov edi, ecx */
    edi = ecx;
    /* 31D25B: je 0x31d266 */
    if (CC_E(fl)) goto L_31D266;
    /* 31D25D: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 31D260: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D261: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_31D266: ;
    /* 31D266: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31D26C: mov eax, dword ptr [eax + 0x4c] */
    eax = U32((eax + 0x4Cu), 0);
    /* 31D26F: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D272: je 0x31d27a */
    if (CC_E(fl)) goto L_31D27A;
    /* 31D274: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D275: call 0x339769 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00339769)(ebx, esi, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
L_31D27A: ;
    /* 31D27A: mov eax, dword ptr [esi + 0x664] */
    eax = U32((esi + 0x664u), 0);
    /* 31D280: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D282: je 0x31d2bb */
    if (CC_E(fl)) goto L_31D2BB;
    /* 31D284: mov eax, dword ptr [eax + 0xa8] */
    eax = U32((eax + 0xA8u), 0);
    /* 31D28A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D28C: je 0x31d296 */
    if (CC_E(fl)) goto L_31D296;
    /* 31D28E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D28F: mov ecx, edi */
    ecx = edi;
    /* 31D291: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31D296: ;
    /* 31D296: mov eax, dword ptr [esi + 0x664] */
    eax = U32((esi + 0x664u), 0);
    /* 31D29C: mov eax, dword ptr [eax + 0xac] */
    eax = U32((eax + 0xACu), 0);
    /* 31D2A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D2A4: je 0x31d2ae */
    if (CC_E(fl)) goto L_31D2AE;
    /* 31D2A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D2A7: mov ecx, edi */
    ecx = edi;
    /* 31D2A9: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31D2AE: ;
    /* 31D2AE: push dword ptr [esi + 0x664] */
    { uint32_t lf_v = U32((esi + 0x664u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D2B4: mov ecx, edi */
    ecx = edi;
    /* 31D2B6: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31D2BB: ;
    /* 31D2BB: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 31D2BD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31D2BF: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 31D2C2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D2C3: mov ecx, edi */
    ecx = edi;
    /* 31D2C5: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 31D2CA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D2CB: mov ecx, edi */
    ecx = edi;
    /* 31D2CD: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31D2D2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31D2D3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31D2D4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
