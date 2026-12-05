/* 0x001E1CB0 — elevado automáticamente de 511 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwEngineRegisterPlugin [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DAFF0(void);
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001E1CB0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4603);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1E1CB0: ;
    /* 1E1CB0: mov eax, dword ptr [0x41b050] */
    eax = U32(0x0041B050u, 0);
    /* 1E1CB5: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1CB8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1CB9: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1CBB: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1CBD: je 0x1e1ceb */
    if (CC_E(fl)) goto L_1E1CEB;
    /* 1E1CBF: call 0x1daff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DAFF0)();
    /* 1E1CC4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1CC6: je 0x1e1cf3 */
    if (CC_E(fl)) goto L_1E1CF3;
    /* 1E1CC8: push 0x80000017 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000017u;
    /* 1E1CCD: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 1E1CD5: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E1CDA: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1E1CDE: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 1E1CE2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1CE3: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E1CE8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1E1CEB: ;
    /* 1E1CEB: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1CEE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E1CEF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1CF2: ret  */
    goto Lret;
L_1E1CF3: ;
    /* 1E1CF3: cmp dword ptr [0x7597a4], 0x1e0dd0 */
    (void)lf_sub(&fl, U32(0x007597A4u, 0), 0x1E0DD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1CFD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1CFE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1CFF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1D00: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1E1D04: je 0x1e1d91 */
    if (CC_E(fl)) goto L_1E1D91;
    /* 1E1D0A: mov ecx, dword ptr [0x41b058] */
    ecx = U32(0x0041B058u, 0);
    /* 1E1D10: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D12: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D14: jbe 0x1e1d2a */
    if (CC_BE(fl)) goto L_1E1D2A;
    /* 1E1D16: mov edx, dword ptr [0x41b054] */
    edx = U32(0x0041B054u, 0);
    /* 1E1D1C: lea esp, [esp] */
    esp = (esp);
L_1E1D20: ;
    /* 1E1D20: cmp edi, dword ptr [edx + eax*4] */
    (void)lf_sub(&fl, edi, U32((edx + eax * 4), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D23: je 0x1e1d2a */
    if (CC_E(fl)) goto L_1E1D2A;
    /* 1E1D25: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E1D26: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D28: jb 0x1e1d20 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E1D20; }
L_1E1D2A: ;
    /* 1E1D2A: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D2C: jne 0x1e1d91 */
    if (CC_NE(fl)) goto L_1E1D91;
    /* 1E1D2E: lea ecx, [ecx*4 + 4] */
    ecx = (ecx * 4 + 0x4u);
    /* 1E1D35: push 0x40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40000u;
    /* 1E1D3A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1D3B: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E1D41: mov ecx, dword ptr [0x41b054] */
    ecx = U32(0x0041B054u, 0);
    /* 1E1D47: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D4A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D4C: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D4E: mov esi, eax */
    esi = eax;
    /* 1E1D50: je 0x1e1d7d */
    if (CC_E(fl)) goto L_1E1D7D;
    /* 1E1D52: mov edx, dword ptr [0x41b058] */
    edx = U32(0x0041B058u, 0);
    /* 1E1D58: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D5A: jbe 0x1e1d73 */
    if (CC_BE(fl)) goto L_1E1D73;
    /* 1E1D5C: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D5E: mov ebx, edx */
    ebx = edx;
L_1E1D60: ;
    /* 1E1D60: mov ebp, dword ptr [ecx + eax] */
    ebp = U32((ecx + eax), 0);
    /* 1E1D63: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 1E1D65: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D68: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E1D69: jne 0x1e1d60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E1D60; }
    /* 1E1D6B: mov ecx, dword ptr [0x41b054] */
    ecx = U32(0x0041B054u, 0);
    /* 1E1D71: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_1E1D73: ;
    /* 1E1D73: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1D74: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1E1D7A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E1D7D: ;
    /* 1E1D7D: mov eax, dword ptr [0x41b058] */
    eax = U32(0x0041B058u, 0);
    /* 1E1D82: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E1D83: mov dword ptr [esi + ebx*4], edi */
    U32((esi + ebx * 4), 0) = (uint32_t)(edi);
    /* 1E1D86: mov dword ptr [0x41b058], eax */
    U32(0x0041B058u, 0) = (uint32_t)(eax);
    /* 1E1D8B: mov dword ptr [0x41b054], esi */
    U32(0x0041B054u, 0) = (uint32_t)(esi);
L_1E1D91: ;
    /* 1E1D91: mov esi, dword ptr [edi + 0x10] */
    esi = U32((edi + 0x10u), 0);
    /* 1E1D94: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D96: je 0x1e1db4 */
    if (CC_E(fl)) goto L_1E1DB4;
    /* 1E1D98: jmp 0x1e1da0 */
    goto L_1E1DA0;
L_1E1DA0: ;
    /* 1E1DA0: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1E1DA4: cmp dword ptr [esi + 8], edx */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1DA7: je 0x1e1e5e */
    if (CC_E(fl)) goto L_1E1E5E;
    /* 1E1DAD: mov esi, dword ptr [esi + 0x30] */
    esi = U32((esi + 0x30u), 0);
    /* 1E1DB0: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1DB2: jne 0x1e1da0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E1DA0; }
L_1E1DB4: ;
    /* 1E1DB4: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 1E1DB8: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1E1DBA: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1E1DBD: lea esi, [ebx + 3] */
    esi = (ebx + 0x3u);
    /* 1E1DC0: and esi, 0xfffffffc */
    esi = lf_logic(&fl, esi & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1DC3: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1DC5: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1DC7: je 0x1e1dd1 */
    if (CC_E(fl)) goto L_1E1DD1;
    /* 1E1DC9: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1DCB: jg 0x1e1ea4 */
    if (CC_G(fl)) goto L_1E1EA4;
L_1E1DD1: ;
    /* 1E1DD1: mov ecx, dword ptr [0x41b050] */
    ecx = U32(0x0041B050u, 0);
    /* 1E1DD7: push 0x40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40000u;
    /* 1E1DDC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1DDD: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E1DE3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1DE6: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1DE8: je 0x1e1ea4 */
    if (CC_E(fl)) goto L_1E1EA4;
    /* 1E1DEE: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1E1DF0: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1E1DF4: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1E1DF6: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 1E1DF8: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1E1DFB: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1E1DFF: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1E01: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 1E1E04: mov dword ptr [eax + 0xc], ebp */
    U32((eax + 0xCu), 0) = (uint32_t)(ebp);
    /* 1E1E07: mov dword ptr [eax + 0x10], ebp */
    U32((eax + 0x10u), 0) = (uint32_t)(ebp);
    /* 1E1E0A: mov dword ptr [eax + 0x14], ebp */
    U32((eax + 0x14u), 0) = (uint32_t)(ebp);
    /* 1E1E0D: mov dword ptr [eax + 0x18], ebp */
    U32((eax + 0x18u), 0) = (uint32_t)(ebp);
    /* 1E1E10: mov dword ptr [eax + 0x1c], ebp */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 1E1E13: jne 0x1e1e1a */
    if (CC_NE(fl)) goto L_1E1E1A;
    /* 1E1E15: mov ecx, 0x208b80 */
    ecx = 0x208B80u;
L_1E1E1A: ;
    /* 1E1E1A: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 1E1E1D: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1E1E21: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1E23: jne 0x1e1e2a */
    if (CC_NE(fl)) goto L_1E1E2A;
    /* 1E1E25: mov ecx, 0x208b80 */
    ecx = 0x208B80u;
L_1E1E2A: ;
    /* 1E1E2A: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 1E1E2D: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1E1E31: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1E33: jne 0x1e1e3a */
    if (CC_NE(fl)) goto L_1E1E3A;
    /* 1E1E35: mov ecx, 0x208b80 */
    ecx = 0x208B80u;
L_1E1E3A: ;
    /* 1E1E3A: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 1E1E3D: mov dword ptr [eax + 0x2c], ebp */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 1E1E40: mov dword ptr [eax + 0x30], ebp */
    U32((eax + 0x30u), 0) = (uint32_t)(ebp);
    /* 1E1E43: mov dword ptr [eax + 0x34], ebp */
    U32((eax + 0x34u), 0) = (uint32_t)(ebp);
    /* 1E1E46: mov dword ptr [eax + 0x38], edi */
    U32((eax + 0x38u), 0) = (uint32_t)(edi);
    /* 1E1E49: cmp dword ptr [edi + 0x10], ebp */
    (void)lf_sub(&fl, U32((edi + 0x10u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1E4C: jne 0x1e1e8b */
    if (CC_NE(fl)) goto L_1E1E8B;
    /* 1E1E4E: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* 1E1E51: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 1E1E54: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1E1E56: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E1E57: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E1E58: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E1E59: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E1E5A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1E5D: ret  */
    goto Lret;
L_1E1E5E: ;
    /* 1E1E5E: push 0x80000017 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000017u;
    /* 1E1E63: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 1E1E6B: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E1E70: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1E1E74: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1E1E78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1E79: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E1E7E: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E1E80: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1E83: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E1E84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E1E85: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E1E86: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E1E87: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1E8A: ret  */
    goto Lret;
L_1E1E8B: ;
    /* 1E1E8B: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 1E1E8E: mov dword ptr [edx + 0x30], eax */
    U32((edx + 0x30u), 0) = (uint32_t)(eax);
    /* 1E1E91: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 1E1E94: mov dword ptr [eax + 0x34], ecx */
    U32((eax + 0x34u), 0) = (uint32_t)(ecx);
    /* 1E1E97: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 1E1E9A: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1E1E9C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E1E9D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E1E9E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E1E9F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E1EA0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1EA3: ret  */
    goto Lret;
L_1E1EA4: ;
    /* 1E1EA4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E1EA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E1EA6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E1EA7: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1EAA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E1EAB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1EAE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
