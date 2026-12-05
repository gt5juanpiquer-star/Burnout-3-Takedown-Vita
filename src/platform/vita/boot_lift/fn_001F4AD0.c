/* 0x001F4AD0 — elevado automáticamente de 757 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DD640(void);
extern void fn_001E2030(void);
extern void fn_001F4F00(void);
extern void fn_0034D7B0(void);
extern void fn_00354ED0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001F4AD0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4887);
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
    esp = lf_base + 256 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1F4AD0: ;
    /* 1F4AD0: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4AD3: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 1F4AD7: mov ecx, dword ptr [esp + 0x58] */
    ecx = P_U32((esp + 0x58u), 0);
    /* 1F4ADB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4ADC: mov ebx, dword ptr [ecx + 0x14] */
    ebx = U32((ecx + 0x14u), 0);
    /* 1F4ADF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4AE0: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* 1F4AE2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4AE3: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1F4AE6: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1F4AE9: test eax, 0x1000000 */
    (void)lf_logic(&fl, eax & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4AEE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4AEF: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1F4AF3: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1F4AF7: jne 0x1f4c21 */
    if (CC_NE(fl)) goto L_1F4C21;
    /* 1F4AFD: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1F4B00: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4B02: jle 0x1f4db1 */
    if (CC_LE(fl)) goto L_1F4DB1;
    /* 1F4B08: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 1F4B0B: cmp word ptr [eax + 4], 0 */
    (void)lf_sub(&fl, U16((eax + 0x4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1F4B10: jbe 0x1f4db1 */
    if (CC_BE(fl)) goto L_1F4DB1;
    /* 1F4B16: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 1F4B19: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4B1C: je 0x1f4b23 */
    if (CC_E(fl)) goto L_1F4B23;
    /* 1F4B1E: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 1F4B21: jmp 0x1f4b26 */
    goto L_1F4B26;
L_1F4B23: ;
    /* 1F4B23: mov edi, dword ptr [esi + 0x58] */
    edi = U32((esi + 0x58u), 0);
L_1F4B26: ;
    /* 1F4B26: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4B28: je 0x1f4b3d */
    if (CC_E(fl)) goto L_1F4B3D;
    /* 1F4B2A: mov dx, word ptr [edi + 0x1c] */
    SET_LO16(edx, U16((edi + 0x1Cu), 0));
    /* 1F4B2E: cmp dx, word ptr [eax + 6] */
    (void)lf_sub(&fl, LO16(edx), U16((eax + 0x6u), 0), 0xFFFFu, 0x8000u);
    /* 1F4B32: je 0x1f4b54 */
    if (CC_E(fl)) goto L_1F4B54;
    /* 1F4B34: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4B35: call 0x1e2030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E2030)(P_U32(esp, 0));
    /* 1F4B3A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F4B3D: ;
    /* 1F4B3D: cmp dword ptr [esi + 0x18], 1 */
    (void)lf_sub(&fl, U32((esi + 0x18u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4B41: mov edi, dword ptr [esi + 0x54] */
    edi = U32((esi + 0x54u), 0);
    /* 1F4B44: je 0x1f4bd2 */
    if (CC_E(fl)) goto L_1F4BD2;
    /* 1F4B4A: mov ecx, ebp */
    ecx = ebp;
    /* 1F4B4C: lea edx, [ebp + 0x14] */
    edx = (ebp + 0x14u);
    /* 1F4B4F: jmp 0x1f4bd7 */
    goto L_1F4BD7;
L_1F4B54: ;
    /* 1F4B54: cmp word ptr [esi + 0xc], 0 */
    (void)lf_sub(&fl, U16((esi + 0xCu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1F4B59: jne 0x1f4b60 */
    if (CC_NE(fl)) goto L_1F4B60;
    /* 1F4B5B: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4B5E: je 0x1f4b7b */
    if (CC_E(fl)) goto L_1F4B7B;
L_1F4B60: ;
    /* 1F4B60: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1F4B63: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4B65: je 0x1f4b71 */
    if (CC_E(fl)) goto L_1F4B71;
    /* 1F4B67: lea ecx, [edi + 0x18] */
    ecx = (edi + 0x18u);
    /* 1F4B6A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4B6B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4B6C: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, eax)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F4B6E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1F4B71: ;
    /* 1F4B71: and dword ptr [ebp + 0x4c], 0xfffffffe */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x4Cu), 0) & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
    /* 1F4B75: mov word ptr [esi + 0xc], 0 */
    U16((esi + 0xCu), 0) = (uint16_t)(0x0u);
L_1F4B7B: ;
    /* 1F4B7B: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1F4B7D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4B7F: je 0x1f4c24 */
    if (CC_E(fl)) goto L_1F4C24;
    /* 1F4B85: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 1F4B88: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1F4B8A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1F4B8C: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1F4B8F: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1F4B92: mov edx, dword ptr [0x759590] */
    edx = U32(0x00759590u, 0);
    /* 1F4B98: mov eax, dword ptr [edx + 0x759684] */
    eax = U32((edx + 0x759684u), 0);
    /* 1F4B9E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1F4BA0: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 1F4BA2: mov edx, dword ptr [0x759590] */
    edx = U32(0x00759590u, 0);
    /* 1F4BA8: mov eax, dword ptr [edx + 0x759684] */
    eax = U32((edx + 0x759684u), 0);
    /* 1F4BAE: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 1F4BB1: mov ecx, dword ptr [0x759590] */
    ecx = U32(0x00759590u, 0);
    /* 1F4BB7: mov edx, dword ptr [ecx + 0x759684] */
    edx = U32((ecx + 0x759684u), 0);
    /* 1F4BBD: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1F4BBF: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 1F4BC2: mov ecx, dword ptr [0x759590] */
    ecx = U32(0x00759590u, 0);
    /* 1F4BC8: mov edx, dword ptr [ecx + 0x759684] */
    edx = U32((ecx + 0x759684u), 0);
    /* 1F4BCE: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 1F4BD0: jmp 0x1f4c24 */
    goto L_1F4C24;
L_1F4BD2: ;
    /* 1F4BD2: mov ecx, esi */
    ecx = esi;
    /* 1F4BD4: lea edx, [esi + 0x58] */
    edx = (esi + 0x58u);
L_1F4BD7: ;
    /* 1F4BD7: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1F4BDA: shr eax, 0x19 */
    eax = lf_shr(&fl, eax, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4BDD: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4BE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4BE1: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1F4BE3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4BE4: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1F4BE7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4BE8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4BE9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4BEA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4BEB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4BEC: call 0x1f4f00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001F4F00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 1F4BF1: mov edi, eax */
    edi = eax;
    /* 1F4BF3: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4BF6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4BF8: jne 0x1f4c02 */
    if (CC_NE(fl)) goto L_1F4C02;
    /* 1F4BFA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F4BFB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F4BFC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F4BFD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F4BFE: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4C01: ret  */
    goto Lret;
L_1F4C02: ;
    /* 1F4C02: cmp dword ptr [esi + 0x18], 1 */
    (void)lf_sub(&fl, U32((esi + 0x18u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4C06: mov word ptr [esi + 0xc], 0 */
    U16((esi + 0xCu), 0) = (uint16_t)(0x0u);
    /* 1F4C0C: je 0x1f4c24 */
    if (CC_E(fl)) goto L_1F4C24;
    /* 1F4C0E: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1F4C11: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4C13: je 0x1f4c24 */
    if (CC_E(fl)) goto L_1F4C24;
    /* 1F4C15: lea ecx, [edi + 0x18] */
    ecx = (edi + 0x18u);
    /* 1F4C18: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4C19: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4C1A: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, eax)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F4C1C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4C1F: jmp 0x1f4c24 */
    goto L_1F4C24;
L_1F4C21: ;
    /* 1F4C21: mov edi, dword ptr [esi + 0x58] */
    edi = U32((esi + 0x58u), 0);
L_1F4C24: ;
    /* 1F4C24: test dword ptr [esi + 8], 0x2000000 */
    (void)lf_logic(&fl, U32((esi + 0x8u), 0) & 0x2000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4C2B: jne 0x1f4db1 */
    if (CC_NE(fl)) goto L_1F4DB1;
    /* 1F4C31: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1F4C34: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4C36: je 0x1f4c3e */
    if (CC_E(fl)) goto L_1F4C3E;
    /* 1F4C38: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4C39: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 1F4C3B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F4C3E: ;
    /* 1F4C3E: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 1F4C41: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4C42: mov dword ptr [esp + 0x70], 0 */
    P_U32((esp + 0x70u), 0) = (uint32_t)(0x0u);
    /* 1F4C4A: call 0x1dd640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD640)(P_U32(esp, 0));
    /* 1F4C4F: mov esi, eax */
    esi = eax;
    /* 1F4C51: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4C55: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1F4C5B: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4C60: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1F4C66: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4C6B: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1F4C71: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1F4C74: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1F4C7A: movss xmm1, dword ptr [esi + 0x10] */
    xm1.u[0] = U32((esi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F4C7F: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1F4C85: movss xmm1, dword ptr [esi + 0x14] */
    xm1.u[0] = U32((esi + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F4C8A: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 1F4C90: movss xmm1, dword ptr [esi + 0x18] */
    xm1.u[0] = U32((esi + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F4C95: lea ebx, [esi + 0x10] */
    ebx = (esi + 0x10u);
    /* 1F4C98: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1F4C9E: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 1F4CA4: movss xmm1, dword ptr [esi + 0x20] */
    xm1.u[0] = U32((esi + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F4CA9: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 1F4CAC: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 1F4CB2: movss xmm1, dword ptr [esi + 0x24] */
    xm1.u[0] = U32((esi + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F4CB7: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 1F4CBD: movss xmm1, dword ptr [esi + 0x28] */
    xm1.u[0] = U32((esi + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F4CC2: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 1F4CC8: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 1F4CCE: movss xmm0, dword ptr [esi + 0x30] */
    xm0.u[0] = U32((esi + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4CD3: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 1F4CD9: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4CDE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4CE1: mov dword ptr [esp + 0x68], eax */
    P_U32((esp + 0x68u), 0) = (uint32_t)(eax);
    /* 1F4CE5: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 1F4CEB: movss xmm0, dword ptr [esi + 0x38] */
    xm0.u[0] = U32((esi + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4CF0: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 1F4CF4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4CF5: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 1F4CFB: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4D03: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1F4D05: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 1F4D0B: call 0x34d7b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034D7B0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1F4D10: test byte ptr [esp + 0x10], 0x10 */
    (void)lf_logic(&fl, P_U8((esp + 0x10u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1F4D15: je 0x1f4d7e */
    if (CC_E(fl)) goto L_1F4D7E;
    /* 1F4D17: test dword ptr [esi + 0xc], 0x20001 */
    (void)lf_logic(&fl, U32((esi + 0xCu), 0) & 0x20001u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4D1E: jne 0x1f4d7e */
    if (CC_NE(fl)) goto L_1F4D7E;
    /* 1F4D20: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 1F4D24: movss xmm3, dword ptr [0x3b1dfc] */
    xm3.u[0] = U32(0x003B1DFCu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1F4D2C: movss xmm4, dword ptr [0x36de7c] */
    xm4.u[0] = U32(0x0036DE7Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1F4D34: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1F4D38: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 1F4D3C: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1F4D40: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1F4D42: ;
    /* 1F4D42: mov ecx, dword ptr [esp + eax*4 + 0x18] */
    ecx = U32((esp + eax * 4 + 0x18u), 0);
    /* 1F4D46: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F4D4B: movss xmm2, dword ptr [ecx + 8] */
    xm2.u[0] = U32((ecx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F4D50: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F4D54: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 1F4D57: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* 1F4D5B: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 1F4D5F: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1F4D62: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 1F4D66: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1F4D6A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1F4D6E: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 1F4D71: ja 0x1f4dbe */
    if (CC_A(fl)) goto L_1F4DBE;
    /* 1F4D73: comiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* 1F4D76: ja 0x1f4dbe */
    if (CC_A(fl)) goto L_1F4DBE;
    /* 1F4D78: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F4D79: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4D7C: jb 0x1f4d42 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1F4D42; }
L_1F4D7E: ;
    /* 1F4D7E: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
L_1F4D82: ;
    /* 1F4D82: cmp dword ptr [0x75da98], eax */
    (void)lf_sub(&fl, U32(0x0075DA98u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4D88: je 0x1f4d95 */
    if (CC_E(fl)) goto L_1F4D95;
    /* 1F4D8A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4D8B: mov dword ptr [0x75da98], eax */
    U32(0x0075DA98u, 0) = (uint32_t)(eax);
    /* 1F4D90: call 0x354ed0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00354ED0)(P_U32(esp, 0));
    esp += 4;
L_1F4D95: ;
    /* 1F4D95: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1F4D99: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 1F4D9C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4D9E: je 0x1f4db1 */
    if (CC_E(fl)) goto L_1F4DB1;
    /* 1F4DA0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1F4DA4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4DA5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F4DA7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4DA8: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4DAB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4DAC: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F4DAE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1F4DB1: ;
    /* 1F4DB1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F4DB2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F4DB3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F4DB4: mov eax, 1 */
    eax = 0x1u;
    /* 1F4DB9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F4DBA: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4DBD: ret  */
    goto Lret;
L_1F4DBE: ;
    /* 1F4DBE: mov eax, 1 */
    eax = 0x1u;
    /* 1F4DC3: jmp 0x1f4d82 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1F4D82; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
