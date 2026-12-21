/* 0x00350940 — elevado automáticamente de 546 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/lift.h"
extern void fn_0034EB30(void);
extern void fn_0034F290(void);
extern void fn_00351C80(void);
extern void fn_00355700(void);
extern void fn_00355730(void);
extern void fn_003559B0(void);
extern void fn_00355C40(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00350940(uint32_t a_s0)
{
    XB_COV(8487);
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_350940: ;
    /* 350940: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350941: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350942: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350943: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 350947: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 35094A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35094B: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 350951: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350952: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350953: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 350957: call 0x34eb30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034EB30)(P_U32(esp, 0));
    esp += 4;
    /* 35095C: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 35095F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 350962: mov ecx, dword ptr [0x35d8e8] */
    ecx = U32(0x0035D8E8u, 0);
    /* 350968: mov ebx, 0x10 */
    ebx = 0x10u;
    /* 35096D: and esi, ebx */
    esi = lf_logic(&fl, esi & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35096F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350971: je 0x350997 */
    if (CC_E(fl)) goto L_350997;
    /* 350973: mov edx, dword ptr [0x35fef0] */
    edx = U32(0x0035FEF0u, 0);
    /* 350979: cmp eax, 0x19 */
    (void)lf_sub(&fl, eax, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 35097C: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35097E: and ecx, 0xffffbff1 */
    ecx = lf_logic(&fl, ecx & 0xFFFFBFF1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350984: add ecx, 0x480f */
    ecx = lf_add(&fl, ecx, 0x480Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 35098A: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35098C: mov dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(edx);
    /* 350992: mov dword ptr [0x35d8e8], eax */
    U32(0x0035D8E8u, 0) = (uint32_t)(eax);
L_350997: ;
    /* 350997: add ebp, 0x10 */
    ebp = lf_add(&fl, ebp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 35099A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35099C: lea esp, [esp] */
    esp = (esp);
L_3509A0: ;
    /* 3509A0: mov eax, dword ptr [edi + 0x35c678] */
    eax = U32((edi + 0x35C678u), 0);
    /* 3509A6: cmp eax, 0x5c */
    (void)lf_sub(&fl, eax, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3509A9: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 3509AC: jge 0x3509b9 */
    if (CC_GE(fl)) goto L_3509B9;
    /* 3509AE: mov edx, dword ptr [0x35fee8] */
    edx = U32(0x0035FEE8u, 0);
    /* 3509B4: test byte ptr [edx + 8], bl */
    (void)lf_logic(&fl, U8((edx + 0x8u), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 3509B7: jne 0x3509c9 */
    if (CC_NE(fl)) goto L_3509C9;
L_3509B9: ;
    /* 3509B9: cmp ecx, dword ptr [eax*4 + 0x35fef8] */
    (void)lf_sub(&fl, ecx, U32((eax * 4 + 0x35FEF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3509C0: je 0x3509c9 */
    if (CC_E(fl)) goto L_3509C9;
    /* 3509C2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3509C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3509C4: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3509C9: ;
    /* 3509C9: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3509CC: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3509CF: cmp edi, 0xa0 */
    (void)lf_sub(&fl, edi, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3509D5: jb 0x3509a0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3509A0; }
    /* 3509D7: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 3509DB: lea ebx, [ebp + 0x60] */
    ebx = (ebp + 0x60u);
    /* 3509DE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_3509E0: ;
    /* 3509E0: mov ecx, dword ptr [edi + 0x35c620] */
    ecx = U32((edi + 0x35C620u), 0);
    /* 3509E6: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 3509E8: cmp eax, dword ptr [ecx*4 + 0x35d838] */
    (void)lf_sub(&fl, eax, U32((ecx * 4 + 0x35D838u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3509EF: je 0x3509fa */
    if (CC_E(fl)) goto L_3509FA;
    /* 3509F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3509F2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3509F3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3509F5: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_3509FA: ;
    /* 3509FA: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3509FD: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 350A00: cmp edi, 0x58 */
    (void)lf_sub(&fl, edi, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 350A03: jb 0x3509e0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3509E0; }
    /* 350A05: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 350A07: jne 0x350ae7 */
    if (CC_NE(fl)) goto L_350AE7;
    /* 350A0D: cmp dword ptr [ebp], 0 */
    (void)lf_sub(&fl, U32((ebp), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 350A11: je 0x350aa6 */
    if (CC_E(fl)) goto L_350AA6;
    /* 350A17: add ebp, 0x8c */
    ebp = lf_add(&fl, ebp, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 350A1D: mov edi, 0xfffffe90 */
    edi = 0xFFFFFE90u;
L_350A22: ;
    /* 350A22: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 350A26: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 350A28: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 350A2B: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 350A2E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350A30: jne 0x350a49 */
    if (CC_NE(fl)) goto L_350A49;
    /* 350A32: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 350A35: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350A37: jne 0x350a49 */
    if (CC_NE(fl)) goto L_350A49;
    /* 350A39: cmp edi, 0xfffffeb0 */
    (void)lf_sub(&fl, edi, 0xFFFFFEB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 350A3F: jl 0x350a49 */
    if (CC_L(fl)) goto L_350A49;
    /* 350A41: cmp edi, 0xfffffeb4 */
    (void)lf_sub(&fl, edi, 0xFFFFFEB4u, 0xFFFFFFFFu, 0x80000000u);
    /* 350A47: jle 0x350a8e */
    if (CC_LE(fl)) goto L_350A8E;
L_350A49: ;
    /* 350A49: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 350A4B: mov ebx, dword ptr [ebp] */
    ebx = U32((ebp), 0);
    /* 350A4E: jge 0x350a65 */
    if (CC_GE(fl)) goto L_350A65;
    /* 350A50: mov ecx, dword ptr [edi + 0x3a86c0] */
    ecx = U32((edi + 0x3A86C0u), 0);
    /* 350A56: mov edx, ebx */
    edx = ebx;
    /* 350A58: call 0x355700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355700)(ecx, edx);
    /* 350A5D: mov dword ptr [edi + 0x360068], ebx */
    U32((edi + 0x360068u), 0) = (uint32_t)(ebx);
    /* 350A63: jmp 0x350a8e */
    goto L_350A8E;
L_350A65: ;
    /* 350A65: cmp edi, 0xb0 */
    (void)lf_sub(&fl, edi, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 350A6B: jge 0x350a87 */
    if (CC_GE(fl)) goto L_350A87;
    /* 350A6D: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 350A72: mov ecx, dword ptr [edi + 0x3a84a0] */
    ecx = U32((edi + 0x3A84A0u), 0);
    /* 350A78: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 350A7A: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 350A7F: mov dword ptr [edi + 0x360068], ebx */
    U32((edi + 0x360068u), 0) = (uint32_t)(ebx);
    /* 350A85: jmp 0x350a8e */
    goto L_350A8E;
L_350A87: ;
    /* 350A87: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350A88: call dword ptr [edi + 0x35c978] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edi + 0x35C978u), 0))(P_U32(esp, 0));
    esp += 4;
L_350A8E: ;
    /* 350A8E: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 350A91: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 350A94: cmp edi, 0xffffff74 */
    (void)lf_sub(&fl, edi, 0xFFFFFF74u, 0xFFFFFFFFu, 0x80000000u);
    /* 350A9A: jl 0x350a22 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_350A22; }
    /* 350A9C: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 350A9F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350AA0: call dword ptr [0x35ca28] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0035CA28u, 0))(P_U32(esp, 0));
    esp += 4;
L_350AA6: ;
    /* 350AA6: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 350AAC: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 350AAE: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 350AB1: jb 0x350ac1 */
    if (CC_B(fl)) goto L_350AC1;
    /* 350AB3: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 350AB8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350AB9: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350ABB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350ABC: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_350AC1: ;
    /* 350AC1: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 350AC5: mov dword ptr [eax], 0x41e9c */
    U32((eax), 0) = (uint32_t)(0x41E9Cu);
    /* 350ACB: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 350ACD: lea ecx, [esi + 0x10a8] */
    ecx = (esi + 0x10A8u);
    /* 350AD3: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    d3d_r[0x7A7u] = (uint32_t)(0x0u); D3R_SUCIO(0x7A7u); /* d3d_r: estado propio */
    { extern void d3d_rec_vp_ranura(uint32_t); d3d_rec_vp_ranura(0x0u); }
    /* 350ADA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350ADB: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 350ADE: call 0x34f290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F290)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 350AE3: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 350AE5: jmp 0x350aeb */
    goto L_350AEB;
L_350AE7: ;
    /* 350AE7: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
L_350AEB: ;
    /* 350AEB: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 350AED: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 350AF0: jb 0x350b00 */
    if (CC_B(fl)) goto L_350B00;
    /* 350AF2: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 350AF7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350AF8: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350AFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350AFB: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_350B00: ;
    /* 350B00: mov edx, dword ptr [esi + 0x794] */
    edx = U32((esi + 0x794u), 0);
    /* 350B06: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 350B09: test cl, 0x12 */
    (void)lf_logic(&fl, LO8(ecx) & 0x12u, 0xFFu, 0x80u);
    /* 350B0C: jne 0x350b2d */
    if (CC_NE(fl)) goto L_350B2D;
    /* 350B0E: mov dword ptr [eax], 0x41e94 */
    U32((eax), 0) = (uint32_t)(0x41E94u);
    /* 350B14: mov dword ptr [eax + 4], 4 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x4u);
    d3d_r[0x7A5u] = (uint32_t)(0x4u); D3R_SUCIO(0x7A5u); /* d3d_r: estado propio */
    /* 350B1B: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 350B1E: call 0x355c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355C40)(eax, esi);
    /* 350B23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 350B24: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 350B26: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 350B27: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 350B28: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 350B29: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 350B2A: ret 4 */
    goto Lret;
L_350B2D: ;
    /* 350B2D: mov dword ptr [eax], 0x81e94 */
    U32((eax), 0) = (uint32_t)(0x81E94u);
    /* 350B33: mov dword ptr [eax + 4], 6 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x6u);
    d3d_r[0x7A5u] = (uint32_t)(0x6u); D3R_SUCIO(0x7A5u); /* d3d_r: estado propio */
    /* 350B3A: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350B3D: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    d3d_r[0x7A6u] = (uint32_t)(ecx); D3R_SUCIO(0x7A6u); /* d3d_r: estado propio */
    /* 350B40: mov ecx, dword ptr [esi + 0x79c] */
    ecx = U32((esi + 0x79Cu), 0);
    /* 350B46: mov dword ptr [eax + 0xc], 0x41ea0 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x41EA0u);
    /* 350B4D: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    d3d_r[0x7A8u] = (uint32_t)(ecx); D3R_SUCIO(0x7A8u); /* d3d_r: estado propio */
    /* 350B50: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 350B53: call 0x355c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355C40)(eax, esi);
    /* 350B58: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 350B59: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 350B5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 350B5C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 350B5D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 350B5E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 350B5F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
