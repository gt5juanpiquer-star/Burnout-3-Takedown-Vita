/* 0x00209940 — elevado automáticamente de 300 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FDA80(void);
extern void fn_001FDB30(void);
extern void fn_00202380(void);
extern void fn_002026A0(void);
extern void fn_002047A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00209940(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5440);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_209940: ;
    /* 209940: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 209943: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209944: mov esi, dword ptr [esp + 0x5c] */
    esi = P_U32((esp + 0x5Cu), 0);
    /* 209948: mov edx, dword ptr [esi + 0x38] */
    edx = U32((esi + 0x38u), 0);
    /* 20994B: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 20994E: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* 209951: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 209955: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 209958: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 20995C: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 20995F: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 209963: mov ecx, dword ptr [esi + 0x2c] */
    ecx = U32((esi + 0x2Cu), 0);
    /* 209966: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 20996A: mov edx, dword ptr [esi + 0x58] */
    edx = U32((esi + 0x58u), 0);
    /* 20996D: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 209971: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 209974: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 209978: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 20997B: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 20997F: mov edx, dword ptr [esi + 0x3c] */
    edx = U32((esi + 0x3Cu), 0);
    /* 209982: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 209986: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 209989: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 20998D: mov ecx, dword ptr [esi + 0x50] */
    ecx = U32((esi + 0x50u), 0);
    /* 209990: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209991: mov edi, dword ptr [esp + 0x58] */
    edi = P_U32((esp + 0x58u), 0);
    /* 209995: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 209999: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 20999C: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 2099A0: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 2099A3: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 2099A7: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 2099AA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2099AC: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 2099B0: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 2099B4: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 2099B7: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 2099BB: mov ecx, dword ptr [esi + 0x5c] */
    ecx = U32((esi + 0x5Cu), 0);
    /* 2099BE: lea edx, [edi + 0x210] */
    edx = (edi + 0x210u);
    /* 2099C4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2099C6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2099C7: mov dword ptr [esp + 0x5c], edi */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edi);
    /* 2099CB: mov dword ptr [esp + 0x58], 0x209880 */
    P_U32((esp + 0x58u), 0) = (uint32_t)(0x209880u);
    /* 2099D3: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 2099D7: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 2099DB: call 0x2026a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002026A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2099E0: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 2099E3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2099E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2099E8: je 0x209a06 */
    if (CC_E(fl)) goto L_209A06;
    /* 2099EA: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 2099ED: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2099EF: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 2099F2: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 2099F5: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 2099F8: mov dword ptr [edi + 0x18], 0 */
    U32((edi + 0x18u), 0) = (uint32_t)(0x0u);
    /* 2099FF: mov dword ptr [edi + 0x14], 0 */
    U32((edi + 0x14u), 0) = (uint32_t)(0x0u);
L_209A06: ;
    /* 209A06: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 209A0A: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 209A0E: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 209A12: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209A13: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209A14: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209A15: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209A16: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209A17: call 0x202380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00202380)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 209A1C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 209A1F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209A21: je 0x209a38 */
    if (CC_E(fl)) goto L_209A38;
    /* 209A23: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 209A27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209A28: lea edx, [edi + 0x5c] */
    edx = (edi + 0x5Cu);
    /* 209A2B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209A2C: call 0x2047a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002047A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 209A31: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 209A34: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209A36: jne 0x209a40 */
    if (CC_NE(fl)) goto L_209A40;
L_209A38: ;
    /* 209A38: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 209A39: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209A3B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 209A3C: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 209A3F: ret  */
    goto Lret;
L_209A40: ;
    /* 209A40: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 209A43: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 209A46: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 209A48: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209A49: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209A4A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209A4B: push 0x36ec58 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EC58u;
    /* 209A50: call 0x1fda80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FDA80)(P_U32(esp, 0));
    /* 209A55: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209A58: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209A59: call 0x1fdb30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FDB30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 209A5E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 209A61: mov dword ptr [edi + 0x58], eax */
    U32((edi + 0x58u), 0) = (uint32_t)(eax);
    /* 209A64: mov eax, edi */
    eax = edi;
    /* 209A66: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 209A67: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 209A68: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 209A6B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
