/* 0x001EBDB0 — elevado automáticamente de 1130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_001D7400(void);
extern void fn_001D80D0(void);
extern void fn_001D80F0(void);
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_001E44C0(void);
extern void fn_001E48A0(void);
extern void fn_0034D7B0(void);
extern void fn_00351FC0(void);
extern void fn_00352020(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_001EBDB0(void)
{
    XB_COV(4742);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_1EBDB0: ;
    /* 1EBDB0: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBDB3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBDB4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBDB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBDB6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBDB7: mov edi, dword ptr [0x41b5d0] */
    edi = U32(0x0041B5D0u, 0);
    /* 1EBDBD: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 1EBDC0: add edi, 0xc */
    edi = lf_add(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBDC3: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBDC5: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBDC7: je 0x1ebe82 */
    if (CC_E(fl)) goto L_1EBE82;
    /* 1EBDCD: test dword ptr [eax + 0xc], 0x20000 */
    (void)lf_logic(&fl, U32((eax + 0xCu), 0) & 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBDD4: jne 0x1ebe82 */
    if (CC_NE(fl)) goto L_1EBE82;
    /* 1EBDDA: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EBDDE: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1EBDE4: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EBDE9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1EBDEF: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EBDF4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1EBDFA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1EBDFD: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1EBE03: movss xmm1, dword ptr [eax + 0x10] */
    xm1.u[0] = U32((eax + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EBE08: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1EBE0E: movss xmm1, dword ptr [eax + 0x14] */
    xm1.u[0] = U32((eax + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EBE13: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 1EBE19: movss xmm1, dword ptr [eax + 0x18] */
    xm1.u[0] = U32((eax + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EBE1E: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1EBE24: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 1EBE2A: movss xmm1, dword ptr [eax + 0x20] */
    xm1.u[0] = U32((eax + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EBE2F: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 1EBE35: movss xmm1, dword ptr [eax + 0x24] */
    xm1.u[0] = U32((eax + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EBE3A: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1EBE40: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EBE45: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1EBE4B: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 1EBE51: movss xmm0, dword ptr [eax + 0x30] */
    xm0.u[0] = U32((eax + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EBE56: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1EBE5C: movss xmm0, dword ptr [eax + 0x34] */
    xm0.u[0] = U32((eax + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EBE61: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1EBE67: movss xmm0, dword ptr [eax + 0x38] */
    xm0.u[0] = U32((eax + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EBE6C: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1EBE72: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EBE7A: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1EBE80: jmp 0x1ebeed */
    goto L_1EBEED;
L_1EBE82: ;
    /* 1EBE82: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1EBE85: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1EBE8D: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1EBE93: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1EBE99: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1EBE9F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1EBEA5: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1EBEAB: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 1EBEB1: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1EBEB7: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1EBEBD: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1EBEC3: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1EBEC9: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 1EBECF: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1EBED5: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1EBEDB: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1EBEE1: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1EBEE7: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
L_1EBEED: ;
    /* 1EBEED: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1EBEF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBEF2: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1EBEF4: call 0x34d7b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034D7B0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1EBEF9: cmp dword ptr [0x75d9f8], ebp */
    (void)lf_sub(&fl, U32(0x0075D9F8u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBEFF: je 0x1ebf1c */
    if (CC_E(fl)) goto L_1EBF1C;
    /* 1EBF01: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1EBF06: or eax, 0x1200 */
    eax = lf_logic(&fl, eax | 0x1200u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBF0B: mov dword ptr [0x75d9f8], ebp */
    U32(0x0075D9F8u, 0) = (uint32_t)(ebp);
    /* 1EBF11: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1EBF16: mov dword ptr [0x360090], ebp */
    U32(0x00360090u, 0) = (uint32_t)(ebp);
L_1EBF1C: ;
    /* 1EBF1C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EBF1D: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 1EBF22: mov eax, dword ptr [0x75dbc0] */
    eax = U32(0x0075DBC0u, 0);
    /* 1EBF27: mov ecx, 4 */
    ecx = 0x4u;
    /* 1EBF2C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBF2F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBF31: mov edx, 0x800 */
    edx = 0x800u;
    /* 1EBF36: je 0x1ebf50 */
    if (CC_E(fl)) goto L_1EBF50;
    /* 1EBF38: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1EBF3D: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBF3F: mov dword ptr [0x75dbc0], ecx */
    U32(0x0075DBC0u, 0) = (uint32_t)(ecx);
    /* 1EBF45: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1EBF4A: mov dword ptr [0x35d868], ecx */
    U32(0x0035D868u, 0) = (uint32_t)(ecx);
L_1EBF50: ;
    /* 1EBF50: cmp dword ptr [0x75dbe0], ebp */
    (void)lf_sub(&fl, U32(0x0075DBE0u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBF56: je 0x1ebf70 */
    if (CC_E(fl)) goto L_1EBF70;
    /* 1EBF58: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1EBF5D: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBF5F: mov dword ptr [0x75dbe0], ebp */
    U32(0x0075DBE0u, 0) = (uint32_t)(ebp);
    /* 1EBF65: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1EBF6A: mov dword ptr [0x35d870], ebp */
    U32(0x0035D870u, 0) = (uint32_t)(ebp);
L_1EBF70: ;
    /* 1EBF70: mov esi, dword ptr [0x75dbf0] */
    esi = U32(0x0075DBF0u, 0);
    /* 1EBF76: mov eax, 2 */
    eax = 0x2u;
    /* 1EBF7B: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBF7D: je 0x1ebf97 */
    if (CC_E(fl)) goto L_1EBF97;
    /* 1EBF7F: mov esi, dword ptr [0x35fef0] */
    esi = U32(0x0035FEF0u, 0);
    /* 1EBF85: or esi, edx */
    esi = lf_logic(&fl, esi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBF87: mov dword ptr [0x75dbf0], eax */
    U32(0x0075DBF0u, 0) = (uint32_t)(eax);
    /* 1EBF8C: mov dword ptr [0x35fef0], esi */
    U32(0x0035FEF0u, 0) = (uint32_t)(esi);
    /* 1EBF92: mov dword ptr [0x35d874], eax */
    U32(0x0035D874u, 0) = (uint32_t)(eax);
L_1EBF97: ;
    /* 1EBF97: cmp dword ptr [0x75dc00], ecx */
    (void)lf_sub(&fl, U32(0x0075DC00u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBF9D: je 0x1ebfb9 */
    if (CC_E(fl)) goto L_1EBFB9;
    /* 1EBF9F: mov esi, dword ptr [0x35fef0] */
    esi = U32(0x0035FEF0u, 0);
    /* 1EBFA5: or esi, edx */
    esi = lf_logic(&fl, esi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBFA7: mov dword ptr [0x75dc00], ecx */
    U32(0x0075DC00u, 0) = (uint32_t)(ecx);
    /* 1EBFAD: mov dword ptr [0x35fef0], esi */
    U32(0x0035FEF0u, 0) = (uint32_t)(esi);
    /* 1EBFB3: mov dword ptr [0x35d878], ecx */
    U32(0x0035D878u, 0) = (uint32_t)(ecx);
L_1EBFB9: ;
    /* 1EBFB9: cmp dword ptr [0x75dc20], ebp */
    (void)lf_sub(&fl, U32(0x0075DC20u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBFBF: je 0x1ebfdb */
    if (CC_E(fl)) goto L_1EBFDB;
    /* 1EBFC1: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1EBFC7: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBFC9: mov dword ptr [0x75dc20], ebp */
    U32(0x0075DC20u, 0) = (uint32_t)(ebp);
    /* 1EBFCF: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1EBFD5: mov dword ptr [0x35d880], ebp */
    U32(0x0035D880u, 0) = (uint32_t)(ebp);
L_1EBFDB: ;
    /* 1EBFDB: cmp dword ptr [0x75dc30], eax */
    (void)lf_sub(&fl, U32(0x0075DC30u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBFE1: je 0x1ebffb */
    if (CC_E(fl)) goto L_1EBFFB;
    /* 1EBFE3: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1EBFE9: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EBFEB: mov dword ptr [0x75dc30], eax */
    U32(0x0075DC30u, 0) = (uint32_t)(eax);
    /* 1EBFF0: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1EBFF6: mov dword ptr [0x35d884], eax */
    U32(0x0035D884u, 0) = (uint32_t)(eax);
L_1EBFFB: ;
    /* 1EBFFB: test byte ptr [edi], 1 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1EBFFE: je 0x1ec00f */
    if (CC_E(fl)) goto L_1EC00F;
    /* 1EC000: mov eax, 0x142 */
    eax = 0x142u;
    /* 1EC005: mov dword ptr [esp + 0x10], 0x18 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x18u);
    /* 1EC00D: jmp 0x1ec01c */
    goto L_1EC01C;
L_1EC00F: ;
    /* 1EC00F: mov eax, 0x42 */
    eax = 0x42u;
    /* 1EC014: mov dword ptr [esp + 0x10], 0x10 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x10u);
L_1EC01C: ;
    /* 1EC01C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC01D: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 1EC022: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 1EC025: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC028: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC02A: je 0x1ec038 */
    if (CC_E(fl)) goto L_1EC038;
    /* 1EC02C: cmp dword ptr [edi + 0x2c], ebp */
    (void)lf_sub(&fl, U32((edi + 0x2Cu), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC02F: jbe 0x1ec038 */
    if (CC_BE(fl)) goto L_1EC038;
    /* 1EC031: mov ebx, 1 */
    ebx = 0x1u;
    /* 1EC036: jmp 0x1ec03a */
    goto L_1EC03A;
L_1EC038: ;
    /* 1EC038: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_1EC03A: ;
    /* 1EC03A: mov ecx, dword ptr [0x41b5d0] */
    ecx = U32(0x0041B5D0u, 0);
    /* 1EC040: movzx esi, word ptr [ecx] */
    esi = U16((ecx), 0);
    /* 1EC043: imul esi, dword ptr [esp + 0x10] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)P_U32((esp + 0x10u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1EC048: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC04A: jne 0x1ec12c */
    if (CC_NE(fl)) goto L_1EC12C;
    /* 1EC050: cmp esi, 0x2000 */
    (void)lf_sub(&fl, esi, 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC056: jae 0x1ec12c */
    if (CC_AE(fl)) goto L_1EC12C;
    /* 1EC05C: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC05F: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 1EC064: lea edx, [esi + 5] */
    edx = (esi + 0x5u);
    /* 1EC067: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC068: call 0x351fc0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00351FC0)(P_U32(esp, 0)); esp += 4;
    /* 1EC06D: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 1EC073: mov ecx, dword ptr [edi + 0x24] */
    ecx = U32((edi + 0x24u), 0);
    /* 1EC076: mov edx, dword ptr [ecx*4 + 0x3c10c0] */
    edx = U32((ecx * 4 + 0x3C10C0u), 0);
    /* 1EC07D: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC080: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1EC082: shl esi, 0x12 */
    esi = lf_shl(&fl, esi, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC085: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC088: add esi, 0x40001818 */
    esi = lf_add(&fl, esi, 0x40001818u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC08E: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 1EC090: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 1EC092: mov esi, dword ptr [0x41b5d0] */
    esi = U32(0x0041B5D0u, 0);
    /* 1EC098: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC09B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC09D: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1EC0A0: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1EC0A3: je 0x1ec0e2 */
    if (CC_E(fl)) goto L_1EC0E2;
    /* 1EC0A5: cmp word ptr [esi], bp */
    (void)lf_sub(&fl, U16((esi), 0), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 1EC0A8: jbe 0x1ec10b */
    if (CC_BE(fl)) goto L_1EC10B;
    /* 1EC0AA: lea ebx, [ebx] */
    ebx = (ebx);
L_1EC0B0: ;
    /* 1EC0B0: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 1EC0B2: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 1EC0B4: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 1EC0B7: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 1EC0BA: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 1EC0BD: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 1EC0C0: mov edi, dword ptr [ecx + 0x18] */
    edi = U32((ecx + 0x18u), 0);
    /* 1EC0C3: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* 1EC0C6: mov edi, dword ptr [ecx + 0x1c] */
    edi = U32((ecx + 0x1Cu), 0);
    /* 1EC0C9: mov dword ptr [eax + 0x10], edi */
    U32((eax + 0x10u), 0) = (uint32_t)(edi);
    /* 1EC0CC: mov edi, dword ptr [ecx + 0x20] */
    edi = U32((ecx + 0x20u), 0);
    /* 1EC0CF: mov dword ptr [eax + 0x14], edi */
    U32((eax + 0x14u), 0) = (uint32_t)(edi);
    /* 1EC0D2: movzx edi, word ptr [esi] */
    edi = U16((esi), 0);
    /* 1EC0D5: add ecx, 0x24 */
    ecx = lf_add(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC0D8: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC0DB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC0DC: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC0DE: jb 0x1ec0b0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC0B0; }
    /* 1EC0E0: jmp 0x1ec10b */
    goto L_1EC10B;
L_1EC0E2: ;
    /* 1EC0E2: cmp word ptr [esi], bp */
    (void)lf_sub(&fl, U16((esi), 0), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 1EC0E5: jbe 0x1ec10b */
    if (CC_BE(fl)) goto L_1EC10B;
L_1EC0E7: ;
    /* 1EC0E7: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 1EC0E9: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 1EC0EB: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 1EC0EE: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 1EC0F1: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 1EC0F4: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 1EC0F7: mov edi, dword ptr [ecx + 0x18] */
    edi = U32((ecx + 0x18u), 0);
    /* 1EC0FA: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* 1EC0FD: movzx edi, word ptr [esi] */
    edi = U16((esi), 0);
    /* 1EC100: add ecx, 0x24 */
    ecx = lf_add(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC103: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC106: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC107: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC109: jb 0x1ec0e7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC0E7; }
L_1EC10B: ;
    /* 1EC10B: mov dword ptr [eax], 0x417fc */
    U32((eax), 0) = (uint32_t)(0x417FCu);
    /* 1EC111: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC114: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 1EC116: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC119: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC11A: call 0x352020 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00352020)(P_U32(esp, 0)); esp += 4;
    /* 1EC11F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EC120: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC121: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EC122: mov eax, 1 */
    eax = 0x1u;
    /* 1EC127: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EC128: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC12B: ret  */
    goto Lret;
L_1EC12C: ;
    /* 1EC12C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC12D: call 0x1e48a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E48A0)(P_U32(esp, 0));
    /* 1EC132: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 1EC134: mov esi, dword ptr [0x41b5d0] */
    esi = U32(0x0041B5D0u, 0);
    /* 1EC13A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC13D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC13F: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1EC142: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1EC145: je 0x1ec182 */
    if (CC_E(fl)) goto L_1EC182;
    /* 1EC147: cmp word ptr [esi], bp */
    (void)lf_sub(&fl, U16((esi), 0), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 1EC14A: jbe 0x1ec1b6 */
    if (CC_BE(fl)) goto L_1EC1B6;
    /* 1EC14C: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC14F: nop  */
L_1EC150: ;
    /* 1EC150: mov ebp, dword ptr [ecx] */
    ebp = U32((ecx), 0);
    /* 1EC152: mov dword ptr [eax - 8], ebp */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ebp);
    /* 1EC155: mov ebp, dword ptr [ecx + 4] */
    ebp = U32((ecx + 0x4u), 0);
    /* 1EC158: mov dword ptr [eax - 4], ebp */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebp);
    /* 1EC15B: mov ebp, dword ptr [ecx + 8] */
    ebp = U32((ecx + 0x8u), 0);
    /* 1EC15E: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 1EC160: mov ebp, dword ptr [ecx + 0x18] */
    ebp = U32((ecx + 0x18u), 0);
    /* 1EC163: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    /* 1EC166: mov ebp, dword ptr [ecx + 0x1c] */
    ebp = U32((ecx + 0x1Cu), 0);
    /* 1EC169: mov dword ptr [eax + 8], ebp */
    U32((eax + 0x8u), 0) = (uint32_t)(ebp);
    /* 1EC16C: mov ebp, dword ptr [ecx + 0x20] */
    ebp = U32((ecx + 0x20u), 0);
    /* 1EC16F: mov dword ptr [eax + 0xc], ebp */
    U32((eax + 0xCu), 0) = (uint32_t)(ebp);
    /* 1EC172: movzx ebp, word ptr [esi] */
    ebp = U16((esi), 0);
    /* 1EC175: add ecx, 0x24 */
    ecx = lf_add(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC178: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC17B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC17C: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC17E: jb 0x1ec150 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC150; }
    /* 1EC180: jmp 0x1ec1b4 */
    goto L_1EC1B4;
L_1EC182: ;
    /* 1EC182: cmp word ptr [esi], bp */
    (void)lf_sub(&fl, U16((esi), 0), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 1EC185: jbe 0x1ec1b6 */
    if (CC_BE(fl)) goto L_1EC1B6;
    /* 1EC187: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC18A: lea ebx, [ebx] */
    ebx = (ebx);
L_1EC190: ;
    /* 1EC190: mov ebp, dword ptr [ecx] */
    ebp = U32((ecx), 0);
    /* 1EC192: mov dword ptr [eax - 8], ebp */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ebp);
    /* 1EC195: mov ebp, dword ptr [ecx + 4] */
    ebp = U32((ecx + 0x4u), 0);
    /* 1EC198: mov dword ptr [eax - 4], ebp */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebp);
    /* 1EC19B: mov ebp, dword ptr [ecx + 8] */
    ebp = U32((ecx + 0x8u), 0);
    /* 1EC19E: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 1EC1A0: mov ebp, dword ptr [ecx + 0x18] */
    ebp = U32((ecx + 0x18u), 0);
    /* 1EC1A3: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    /* 1EC1A6: movzx ebp, word ptr [esi] */
    ebp = U16((esi), 0);
    /* 1EC1A9: add ecx, 0x24 */
    ecx = lf_add(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC1AC: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC1AF: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC1B0: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC1B2: jb 0x1ec190 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC190; }
L_1EC1B4: ;
    /* 1EC1B4: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_1EC1B6: ;
    /* 1EC1B6: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1EC1BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC1BB: call 0x1e44c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E44C0)(P_U32(esp, 0));
    /* 1EC1C0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC1C3: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC1C5: je 0x1ec1ef */
    if (CC_E(fl)) goto L_1EC1EF;
    /* 1EC1C7: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 1EC1CA: mov edx, dword ptr [edi + 0x2c] */
    edx = U32((edi + 0x2Cu), 0);
    /* 1EC1CD: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 1EC1D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC1D1: mov ecx, dword ptr [eax*4 + 0x3c10c0] */
    ecx = U32((eax * 4 + 0x3C10C0u), 0);
    /* 1EC1D8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC1D9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC1DA: call 0x1d80d0 */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q2; extern uint32_t xk_3503_r2[6]; xk_3503_q2 = "1EC1DA"; xk_3503_r2[0] = eax; xk_3503_r2[1] = ecx; xk_3503_r2[2] = edx; xk_3503_r2[3] = esi; xk_3503_r2[4] = edi; xk_3503_r2[5] = ebx; }   /*DIAG 17-nov*/
    eax = ((lfs_uint32_t_u_u_u)fn_001D80D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EC1DF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC1E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EC1E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC1E4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EC1E5: mov eax, 1 */
    eax = 0x1u;
    /* 1EC1EA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EC1EB: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC1EE: ret  */
    goto Lret;
L_1EC1EF: ;
    /* 1EC1EF: mov edx, dword ptr [0x41b5d0] */
    edx = U32(0x0041B5D0u, 0);
    /* 1EC1F5: movzx eax, word ptr [edx] */
    eax = U16((edx), 0);
    /* 1EC1F8: mov ecx, dword ptr [edi + 0x24] */
    ecx = U32((edi + 0x24u), 0);
    /* 1EC1FB: mov edx, dword ptr [ecx*4 + 0x3c10c0] */
    edx = U32((ecx * 4 + 0x3C10C0u), 0);
    /* 1EC202: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC203: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC204: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC205: call 0x1d80f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D80F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EC20A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC20D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EC20E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC20F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EC210: mov eax, 1 */
    eax = 0x1u;
    /* 1EC215: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EC216: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC219: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
