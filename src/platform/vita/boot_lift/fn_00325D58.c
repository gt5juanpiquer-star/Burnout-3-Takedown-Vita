/* 0x00325D58 — elevado automáticamente de 367 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
extern void fn_001D25F8(void);
extern void fn_00244650(void);
extern void fn_0032C52F(void);
extern void fn_0032CC6D(void);
extern void fn_0032CDE1(void);
extern void fn_0032CE71(void);
extern void fn_0033BF39(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00325D58(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7756);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_325D58: ;
    /* 325D58: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325D59: mov ebp, esp */
    ebp = esp;
    /* 325D5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325D5C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325D5D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325D5E: mov esi, dword ptr [ebp + 0x1c] */
    esi = U32((ebp + 0x1Cu), 0);
    /* 325D61: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325D62: mov dword ptr [esi], 0x325d45 */
    U32((esi), 0) = (uint32_t)(0x325D45u);
    /* 325D68: mov dword ptr [esi + 4], 0x32cf20 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x32CF20u);
    /* 325D6F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 325D71: lea ebx, [esi + 0x12c] */
    ebx = (esi + 0x12Cu);
    /* 325D77: mov edi, ebx */
    edi = ebx;
    /* 325D79: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325D7A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325D7B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325D7C: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325D7D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 325D7E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325D80: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325D81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325D82: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 325D85: call 0x32cc6d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CC6D)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 325D8A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325D8C: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 325D8F: jl 0x325e95 */
    if (CC_L(fl)) goto L_325E95;
    /* 325D95: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325D98: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 325D9D: and byte ptr [esi + 0x1b], 0x7f */
    U8((esi + 0x1Bu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1Bu), 0) & 0x7Fu, 0xFFu, 0x80u));
    /* 325DA1: mov ecx, dword ptr [esi + 0x114] */
    ecx = U32((esi + 0x114u), 0);
    /* 325DA7: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325DA9: je 0x325dcd */
    if (CC_E(fl)) goto L_325DCD;
    /* 325DAB: mov eax, dword ptr [esi + 0x10c] */
    eax = U32((esi + 0x10Cu), 0);
    /* 325DB1: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325DB3: je 0x325dc8 */
    if (CC_E(fl)) goto L_325DC8;
    /* 325DB5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325DB6: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 325DB9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325DBA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325DBB: call eax */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, eax)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 325DBD: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325DBF: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 325DC2: jl 0x325e95 */
    if (CC_L(fl)) goto L_325E95;
L_325DC8: ;
    /* 325DC8: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
    /* 325DCB: jmp 0x325e02 */
    goto L_325E02;
L_325DCD: ;
    /* 325DCD: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 325DD0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325DD2: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 325DD5: je 0x325dea */
    if (CC_E(fl)) goto L_325DEA;
    /* 325DD7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325DD8: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325DDB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325DDC: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 325DE1: mov dword ptr [esi + 0x14], 1 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1u);
    /* 325DE8: jmp 0x325e02 */
    goto L_325E02;
L_325DEA: ;
    /* 325DEA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325DEB: call 0x32cde1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CDE1)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 325DF0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 325DF2: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 325DF5: jl 0x325e95 */
    if (CC_L(fl)) goto L_325E95;
    /* 325DFB: mov dword ptr [esi + 0x14], 2 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x2u);
L_325E02: ;
    /* 325E02: cmp dword ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 325E06: mov eax, dword ptr [esi + 0xb4] */
    eax = U32((esi + 0xB4u), 0);
    /* 325E0C: mov ecx, dword ptr [esi + 0xe8] */
    ecx = U32((esi + 0xE8u), 0);
    /* 325E12: mov edx, dword ptr [esi + 0xec] */
    edx = U32((esi + 0xECu), 0);
    /* 325E18: lea edi, [esi + 0xa8] */
    edi = (esi + 0xA8u);
    /* 325E1E: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 325E20: mov eax, dword ptr [esi + 0xb0] */
    eax = U32((esi + 0xB0u), 0);
    /* 325E26: mov dword ptr [esi + 0xac], eax */
    U32((esi + 0xACu), 0) = (uint32_t)(eax);
    /* 325E2C: je 0x325e34 */
    if (CC_E(fl)) goto L_325E34;
    /* 325E2E: add ecx, dword ptr [ebp + 0x18] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 325E31: adc edx, 0 */
    edx = lf_adc(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_325E34: ;
    /* 325E34: mov ebx, dword ptr [esi + 0x30] */
    ebx = U32((esi + 0x30u), 0);
    /* 325E37: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 325E39: je 0x325e5c */
    if (CC_E(fl)) goto L_325E5C;
    /* 325E3B: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325E3E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325E3F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325E40: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325E43: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 325E46: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325E49: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325E4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325E4B: push dword ptr [esi + 0x34] */
    { uint32_t lf_v = U32((esi + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325E4E: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325E51: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325E52: call 0x32c52f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0032C52F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 40;
    /* 325E57: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 325E5A: jmp 0x325e6c */
    goto L_325E6C;
L_325E5C: ;
    /* 325E5C: cmp dword ptr [esi + 0x114], 0 */
    (void)lf_sub(&fl, U32((esi + 0x114u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 325E63: jne 0x325e6c */
    if (CC_NE(fl)) goto L_325E6C;
    /* 325E65: mov dword ptr [ebp + 0x1c], 0x80070057 */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(0x80070057u);
L_325E6C: ;
    /* 325E6C: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 325E70: jl 0x325e95 */
    if (CC_L(fl)) goto L_325E95;
    /* 325E72: cmp dword ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 325E76: je 0x325eb5 */
    if (CC_E(fl)) goto L_325EB5;
    /* 325E78: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 325E7B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 325E7D: je 0x325eb5 */
    if (CC_E(fl)) goto L_325EB5;
    /* 325E7F: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 325E81: lea eax, [ecx + edx] */
    eax = (ecx + edx);
    /* 325E84: cmp eax, dword ptr [esi + 0xb4] */
    (void)lf_sub(&fl, eax, U32((esi + 0xB4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 325E8A: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 325E8C: jbe 0x325ea0 */
    if (CC_BE(fl)) goto L_325EA0;
    /* 325E8E: mov dword ptr [ebp + 0x1c], 0x8007007a */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(0x8007007Au);
L_325E95: ;
    /* 325E95: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 325E98: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325E99: call 0x32ce71 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CE71)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 325E9E: jmp 0x325ebd */
    goto L_325EBD;
L_325EA0: ;
    /* 325EA0: mov eax, dword ptr [esi + 0xb0] */
    eax = U32((esi + 0xB0u), 0);
    /* 325EA6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325EA7: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325EAA: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 325EAC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325EAD: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 325EB2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_325EB5: ;
    /* 325EB5: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 325EBA: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
L_325EBD: ;
    /* 325EBD: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 325EC0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 325EC1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 325EC2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 325EC3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 325EC4: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
