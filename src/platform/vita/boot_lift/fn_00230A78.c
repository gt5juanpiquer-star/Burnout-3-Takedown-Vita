/* 0x00230A78 — elevado automáticamente de 746 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00236174(void);
extern void fn_00236A24(void);
extern void fn_00236AA4(void);
extern void fn_002372D0(void);
extern void fn_00237B00(void);
extern void fn_00237F10(void);
extern void fn_00238A80(void);
extern void fn_0023DA70(void);
extern void fn_0023DD20(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_f_u_u_u_u)(float, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00230A78(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6187);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_230A78: ;
    /* 230A78: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230A79: mov ebx, esp */
    ebx = esp;
    /* 230A7B: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 230A7E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230A7F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230A80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230A81: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 230A84: mov ebp, dword ptr [ebx + 0x10] */
    ebp = U32((ebx + 0x10u), 0);
    /* 230A87: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 230A89: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 230A8B: je 0x230d51 */
    if (CC_E(fl)) goto L_230D51;
    /* 230A91: cmp dword ptr [ebp], 6 */
    (void)lf_sub(&fl, U32((ebp), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 230A95: je 0x230aa8 */
    if (CC_E(fl)) goto L_230AA8;
    /* 230A97: mov eax, 0xffffffef */
    eax = 0xFFFFFFEFu;
    /* 230A9C: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 230A9F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 230AA0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 230AA1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 230AA2: mov esp, ebx */
    esp = ebx;
    /* 230AA4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 230AA5: ret 0x10 */
    goto Lret;
L_230AA8: ;
    /* 230AA8: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 230AAB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230AAD: je 0x230d51 */
    if (CC_E(fl)) goto L_230D51;
    /* 230AB3: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230AB6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230AB8: je 0x230d51 */
    if (CC_E(fl)) goto L_230D51;
    /* 230ABE: mov edi, dword ptr [ebp + 4] */
    edi = U32((ebp + 0x4u), 0);
    /* 230AC1: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 230AC4: jg 0x230b36 */
    if (CC_G(fl)) goto L_230B36;
    /* 230AC6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 230AC9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 230ACB: je 0x230aea */
    if (CC_E(fl)) goto L_230AEA;
    /* 230ACD: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 230AD0: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230AD3: mov ebp, dword ptr [ebp + 0x10] */
    ebp = U32((ebp + 0x10u), 0);
    /* 230AD6: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 230AD9: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 230ADD: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 230AE1: call dword ptr [edi*4 + 0x3c6348] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32((edi * 4 + 0x3C6348u), 0))();
    /* 230AE8: jmp 0x230afe */
    goto L_230AFE;
L_230AEA: ;
    /* 230AEA: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 230AED: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230AF0: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 230AF3: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 230AF7: call dword ptr [edi*4 + 0x3c6358] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32((edi * 4 + 0x3C6358u), 0))();
L_230AFE: ;
    /* 230AFE: mov eax, 1 */
    eax = 0x1u;
    /* 230B03: mov ecx, edi */
    ecx = edi;
    /* 230B05: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 230B07: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 230B0A: je 0x230cf6 */
    if (CC_E(fl)) goto L_230CF6;
    /* 230B10: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 230B13: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 230B16: mov dword ptr [ecx + eax*4], edx */
    U32((ecx + eax * 4), 0) = (uint32_t)(edx);
    /* 230B19: mov dword ptr [ecx + eax*4 + 4], 0 */
    U32((ecx + eax * 4 + 0x4u), 0) = (uint32_t)(0x0u);
    /* 230B21: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_230B28: ;
    /* 230B28: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 230B2A: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 230B2D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 230B2E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 230B2F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 230B30: mov esp, ebx */
    esp = ebx;
    /* 230B32: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 230B33: ret 0x10 */
    goto Lret;
L_230B36: ;
    /* 230B36: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 230B39: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230B3B: jle 0x230b57 */
    if (CC_LE(fl)) goto L_230B57;
    /* 230B3D: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 230B40: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 230B42: je 0x230d30 */
    if (CC_E(fl)) goto L_230D30;
    /* 230B48: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 230B4B: mov esi, edx */
    esi = edx;
    /* 230B4D: and esi, 0xf */
    esi = lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 230B50: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 230B52: and esi, 0xf */
    esi = lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 230B55: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
L_230B57: ;
    /* 230B57: lea ecx, [edi - 1] */
    ecx = (edi + 0xFFFFFFFFu);
    /* 230B5A: mov edx, 1 */
    edx = 0x1u;
    /* 230B5F: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 230B63: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 230B65: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 230B68: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 230B6C: jle 0x230c26 */
    if (CC_LE(fl)) goto L_230C26;
    /* 230B72: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 230B75: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 230B78: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 230B7A: je 0x230d05 */
    if (CC_E(fl)) goto L_230D05;
    /* 230B80: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 230B83: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 230B86: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230B89: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 230B8D: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 230B91: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 230B95: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 230B98: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 230B9C: call 0x237b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00237B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
L_230BA1: ;
    /* 230BA1: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 230BA5: cmp edx, 0xa */
    (void)lf_sub(&fl, edx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 230BA8: jg 0x230bfe */
    if (CC_G(fl)) goto L_230BFE;
    /* 230BAA: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230BAD: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 230BB0: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 230BB4: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 230BB8: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 230BBB: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 230BBF: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 230BC3: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 230BCB: call 0x238a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00238A80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 230BD0: mov eax, 1 */
    eax = 0x1u;
    /* 230BD5: mov ecx, edi */
    ecx = edi;
    /* 230BD7: mov edi, eax */
    edi = eax;
    /* 230BD9: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 230BDB: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 230BDE: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230BE0: je 0x230c7a */
    if (CC_E(fl)) goto L_230C7A;
    /* 230BE6: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 230BE9: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 230BEC: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 230BEF: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 230BF3: mov dword ptr [esp + 8], edi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edi);
    /* 230BF7: call 0x23da70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0023DA70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 230BFC: jmp 0x230c7a */
    goto L_230C7A;
L_230BFE: ;
    /* 230BFE: mov dword ptr [esp], ebp */
    U32((esp), 0) = (uint32_t)(ebp);
    /* 230C01: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230C04: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 230C08: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 230C0C: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 230C10: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 230C14: call 0x236174 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00236174)();
    /* 230C19: mov eax, 1 */
    eax = 0x1u;
    /* 230C1E: mov ecx, edi */
    ecx = edi;
    /* 230C20: mov edi, eax */
    edi = eax;
    /* 230C22: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 230C24: jmp 0x230c7a */
    goto L_230C7A;
L_230C26: ;
    /* 230C26: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 230C29: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 230C2C: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230C2F: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 230C33: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 230C37: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 230C3B: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 230C3E: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 230C42: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 230C45: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 230C49: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 230C4D: call 0x237f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00237F10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 230C52: mov eax, 1 */
    eax = 0x1u;
    /* 230C57: mov ecx, edi */
    ecx = edi;
    /* 230C59: mov edi, eax */
    edi = eax;
    /* 230C5B: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 230C5D: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 230C60: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230C62: je 0x230c7a */
    if (CC_E(fl)) goto L_230C7A;
    /* 230C64: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 230C67: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 230C6A: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 230C6D: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 230C71: mov dword ptr [esp + 8], edi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edi);
    /* 230C75: call 0x23da70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0023DA70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
L_230C7A: ;
    /* 230C7A: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230C7D: movss xmm4, dword ptr [edx + 4] */
    xm4.u[0] = U32((edx + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 230C82: movss xmm6, dword ptr [edx] */
    xm6.u[0] = U32((edx), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 230C86: movss xmm5, xmm4 */
    xm5.u[0] = xm4.u[0];
    /* 230C8A: addss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] + xm6.f[0];
    /* 230C8E: subss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] - xm4.f[0];
    /* 230C92: movss dword ptr [edx], xmm5 */
    U32((edx), 0) = xm5.u[0];
    /* 230C96: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 230C9A: movss dword ptr [edx + 4], xmm6 */
    U32((edx + 0x4u), 0) = xm6.u[0];
    /* 230C9F: mov ebp, dword ptr [ebp + 0x2c] */
    ebp = U32((ebp + 0x2Cu), 0);
    /* 230CA2: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 230CA5: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 230CA9: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 230CB1: mov dword ptr [esp + 0xc], ebp */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebp);
    /* 230CB5: call 0x23dd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u_u_u)fn_0023DD20)(xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 230CBA: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 230CBD: je 0x230d24 */
    if (CC_E(fl)) goto L_230D24;
    /* 230CBF: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 230CC2: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 230CC5: mov dword ptr [ecx + edi*4], edx */
    U32((ecx + edi * 4), 0) = (uint32_t)(edx);
    /* 230CC8: mov dword ptr [ecx + edi*4 + 4], 0 */
    U32((ecx + edi * 4 + 0x4u), 0) = (uint32_t)(0x0u);
    /* 230CD0: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_230CD7: ;
    /* 230CD7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 230CD9: je 0x230ce8 */
    if (CC_E(fl)) goto L_230CE8;
    /* 230CDB: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 230CDE: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230CE0: jne 0x230ce8 */
    if (CC_NE(fl)) goto L_230CE8;
    /* 230CE2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230CE3: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_230CE8: ;
    /* 230CE8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 230CEA: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 230CED: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 230CEE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 230CEF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 230CF0: mov esp, ebx */
    esp = ebx;
    /* 230CF2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 230CF3: ret 0x10 */
    goto Lret;
L_230CF6: ;
    /* 230CF6: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 230CF9: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 230D00: jmp 0x230b28 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_230B28; }
L_230D05: ;
    /* 230D05: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230D08: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 230D0B: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 230D0F: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 230D13: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 230D16: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 230D1A: call 0x2372d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002372D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 230D1F: jmp 0x230ba1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_230BA1; }
L_230D24: ;
    /* 230D24: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 230D27: mov dword ptr [edx + 4], 0 */
    U32((edx + 0x4u), 0) = (uint32_t)(0x0u);
    /* 230D2E: jmp 0x230cd7 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_230CD7; }
L_230D30: ;
    /* 230D30: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230D31: call 0x236a24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236A24)(P_U32(esp, 0));
    esp += 4;
    /* 230D36: mov esi, eax */
    esi = eax;
    /* 230D38: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 230D3A: jne 0x230b57 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_230B57; }
    /* 230D40: mov eax, 0xfffffff7 */
    eax = 0xFFFFFFF7u;
    /* 230D45: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 230D48: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 230D49: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 230D4A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 230D4B: mov esp, ebx */
    esp = ebx;
    /* 230D4D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 230D4E: ret 0x10 */
    goto Lret;
L_230D51: ;
    /* 230D51: mov eax, 0xfffffff8 */
    eax = 0xFFFFFFF8u;
    /* 230D56: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 230D59: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 230D5A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 230D5B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 230D5C: mov esp, ebx */
    esp = ebx;
    /* 230D5E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 230D5F: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
