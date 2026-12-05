/* 0x0031B180 — elevado automáticamente de 302 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_00329CBC(void);
extern void fn_0032A69F(void);
extern void fn_0032B5B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0031B180(uint32_t ecx)
{
    XB_COV(7607);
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
L_31B180: ;
    /* 31B180: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B181: mov ebp, esp */
    ebp = esp;
    /* 31B183: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B184: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B185: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B186: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B187: mov esi, ecx */
    esi = ecx;
    /* 31B189: mov eax, dword ptr [esi + 0x728] */
    eax = U32((esi + 0x728u), 0);
    /* 31B18F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B191: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B193: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B194: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 31B19B: je 0x31b1a3 */
    if (CC_E(fl)) goto L_31B1A3;
    /* 31B19D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B19E: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_31B1A3: ;
    /* 31B1A3: mov eax, dword ptr [esi + 0x734] */
    eax = U32((esi + 0x734u), 0);
    /* 31B1A9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B1AB: je 0x31b1b5 */
    if (CC_E(fl)) goto L_31B1B5;
    /* 31B1AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B1AE: mov ecx, esi */
    ecx = esi;
    /* 31B1B0: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_31B1B5: ;
    /* 31B1B5: mov eax, dword ptr [esi + 0xcac] */
    eax = U32((esi + 0xCACu), 0);
    /* 31B1BB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B1BD: je 0x31b1c7 */
    if (CC_E(fl)) goto L_31B1C7;
    /* 31B1BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B1C0: mov ecx, esi */
    ecx = esi;
    /* 31B1C2: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_31B1C7: ;
    /* 31B1C7: mov eax, dword ptr [esi + 0x14d8] */
    eax = U32((esi + 0x14D8u), 0);
    /* 31B1CD: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B1CF: je 0x31b1dc */
    if (CC_E(fl)) goto L_31B1DC;
    /* 31B1D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B1D2: mov ecx, esi */
    ecx = esi;
    /* 31B1D4: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31B1D9: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_31B1DC: ;
    /* 31B1DC: mov eax, dword ptr [esi + 0x14e0] */
    eax = U32((esi + 0x14E0u), 0);
    /* 31B1E2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B1E4: je 0x31b1f1 */
    if (CC_E(fl)) goto L_31B1F1;
    /* 31B1E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B1E7: mov ecx, esi */
    ecx = esi;
    /* 31B1E9: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31B1EE: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_31B1F1: ;
    /* 31B1F1: mov eax, dword ptr [esi + 0x18a4] */
    eax = U32((esi + 0x18A4u), 0);
    /* 31B1F7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B1F9: je 0x31b210 */
    if (CC_E(fl)) goto L_31B210;
    /* 31B1FB: mov eax, dword ptr [eax + 0x14d0] */
    eax = U32((eax + 0x14D0u), 0);
    /* 31B201: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B203: je 0x31b210 */
    if (CC_E(fl)) goto L_31B210;
    /* 31B205: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B206: mov ecx, esi */
    ecx = esi;
    /* 31B208: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31B20D: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_31B210: ;
    /* 31B210: mov eax, dword ptr [esi + 0x1398] */
    eax = U32((esi + 0x1398u), 0);
    /* 31B216: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B218: je 0x31b252 */
    if (CC_E(fl)) goto L_31B252;
    /* 31B21A: cmp dword ptr [esi + 0x139c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x139Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B220: mov eax, dword ptr [eax + 0x164] */
    eax = U32((eax + 0x164u), 0);
    /* 31B226: jne 0x31b243 */
    if (CC_NE(fl)) goto L_31B243;
    /* 31B228: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B22A: je 0x31b237 */
    if (CC_E(fl)) goto L_31B237;
    /* 31B22C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B22D: mov ecx, esi */
    ecx = esi;
    /* 31B22F: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31B234: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_31B237: ;
    /* 31B237: mov eax, dword ptr [esi + 0x1398] */
    eax = U32((esi + 0x1398u), 0);
    /* 31B23D: mov eax, dword ptr [eax + 0x170] */
    eax = U32((eax + 0x170u), 0);
L_31B243: ;
    /* 31B243: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B245: je 0x31b252 */
    if (CC_E(fl)) goto L_31B252;
    /* 31B247: mov ecx, esi */
    ecx = esi;
    /* 31B249: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B24A: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31B24F: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_31B252: ;
    /* 31B252: lea edi, [esi + 0x1870] */
    edi = (esi + 0x1870u);
    /* 31B258: mov dword ptr [ebp - 8], 0xd */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0xDu);
L_31B25F: ;
    /* 31B25F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 31B261: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B263: je 0x31b29e */
    if (CC_E(fl)) goto L_31B29E;
    /* 31B265: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B266: mov ecx, esi */
    ecx = esi;
    /* 31B268: call 0x32a69f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A69F)(P_U32(esp, 0));
    esp += 4;
    /* 31B26D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B26F: jge 0x31b29c */
    if (CC_GE(fl)) goto L_31B29C;
    /* 31B271: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B273: mov ecx, esi */
    ecx = esi;
    /* 31B275: call 0x329cbc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00329CBC)(P_U32(esp, 0));
    esp += 4;
    /* 31B27A: mov ebx, eax */
    ebx = eax;
    /* 31B27C: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31B27E: je 0x31b29a */
    if (CC_E(fl)) goto L_31B29A;
    /* 31B280: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B281: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B283: mov ecx, esi */
    ecx = esi;
    /* 31B285: call 0x32b5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B5B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31B28A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B28C: jl 0x31b29a */
    if (CC_L(fl)) goto L_31B29A;
L_31B28E: ;
    /* 31B28E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B28F: mov ecx, esi */
    ecx = esi;
    /* 31B291: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31B296: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B298: je 0x31b28e */
    if (CC_E(fl)) { XB_PUNTO(); goto L_31B28E; }
L_31B29A: ;
    /* 31B29A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_31B29C: ;
    /* 31B29C: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_31B29E: ;
    /* 31B29E: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B2A1: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31B2A4: jne 0x31b25f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31B25F; }
    /* 31B2A6: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31B2A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31B2AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31B2AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31B2AC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31B2AD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
