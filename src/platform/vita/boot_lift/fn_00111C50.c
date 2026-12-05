/* 0x00111C50 — elevado automáticamente de 621 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - `FUN_00111850` @0x001AA907: Collision world dead-entity garbage collection (unlinks objects */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00111FD0(void);
extern void fn_00246290(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_00111C50(uint32_t esi)
{
    XB_COV(3061);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_111C50: ;
    /* 111C50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 111C51: mov ebp, esp */
    ebp = esp;
    /* 111C53: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 111C56: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 111C59: mov eax, dword ptr [esi + 0x1cb70] */
    eax = U32((esi + 0x1CB70u), 0);
    /* 111C5F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111C61: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 111C62: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 111C63: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 111C6B: jle 0x111e7f */
    if (CC_LE(fl)) goto L_111E7F;
    /* 111C71: lea edi, [esi + 0x7c] */
    edi = (esi + 0x7Cu);
    /* 111C74: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 111C78: jmp 0x111c80 */
    goto L_111C80;
L_111C80: ;
    /* 111C80: cmp byte ptr [edi - 0xb], 1 */
    (void)lf_sub(&fl, U8((edi + 0xFFFFFFF5u), 0), 0x1u, 0xFFu, 0x80u);
    /* 111C84: lea ebx, [edi - 0xc] */
    ebx = (edi + 0xFFFFFFF4u);
    /* 111C87: jne 0x111eab */
    if (CC_NE(fl)) goto L_111EAB;
    /* 111C8D: dec dword ptr [esi + 0x1cb70] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x1CB70u), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x1CB70u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 111C93: mov al, byte ptr [ebx] */
    SET_LO8(eax, U8((ebx), 0));
    /* 111C95: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 111C97: jne 0x111d02 */
    if (CC_NE(fl)) goto L_111D02;
    /* 111C99: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 111C9E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 111CA0: je 0x111cbb */
    if (CC_E(fl)) goto L_111CBB;
    /* 111CA2: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 111CA4: movzx eax, byte ptr [eax + 0x2429] */
    eax = U8((eax + 0x2429u), 0);
    /* 111CAB: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 111CAE: shl ecx, 7 */
    ecx = lf_shl(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 111CB1: mov dword ptr [ecx + 0x6264cc], 0 */
    U32((ecx + 0x6264CCu), 0) = (uint32_t)(0x0u);
L_111CBB: ;
    /* 111CBB: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 111CBD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 111CBF: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 111CC2: mov edx, dword ptr [esi + 0xe6c8c] */
    edx = U32((esi + 0xE6C8Cu), 0);
    /* 111CC8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111CCA: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111CCC: jle 0x111ce6 */
    if (CC_LE(fl)) goto L_111CE6;
    /* 111CCE: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 111CD0: lea ecx, [esi + 0xe6b80] */
    ecx = (esi + 0xE6B80u);
L_111CD6: ;
    /* 111CD6: cmp dword ptr [ecx], edi */
    (void)lf_sub(&fl, U32((ecx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 111CD8: je 0x111ce6 */
    if (CC_E(fl)) goto L_111CE6;
    /* 111CDA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111CDB: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 111CDE: cmp eax, dword ptr [esi + 0xe6c8c] */
    (void)lf_sub(&fl, eax, U32((esi + 0xE6C8Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 111CE4: jl 0x111cd6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111CD6; }
L_111CE6: ;
    /* 111CE6: lea ecx, [edx - 1] */
    ecx = (edx + 0xFFFFFFFFu);
    /* 111CE9: mov dword ptr [esi + 0xe6c8c], ecx */
    U32((esi + 0xE6C8Cu), 0) = (uint32_t)(ecx);
    /* 111CEF: mov ecx, dword ptr [esi + ecx*4 + 0xe6b80] */
    ecx = U32((esi + ecx * 4 + 0xE6B80u), 0);
    /* 111CF6: mov dword ptr [esi + eax*4 + 0xe6b80], ecx */
    U32((esi + eax * 4 + 0xE6B80u), 0) = (uint32_t)(ecx);
    /* 111CFD: jmp 0x111e07 */
    goto L_111E07;
L_111D02: ;
    /* 111D02: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 111D04: jne 0x111dca */
    if (CC_NE(fl)) goto L_111DCA;
    /* 111D0A: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 111D0C: mov eax, dword ptr [0x737a30] */
    eax = U32(0x00737A30u, 0);
    /* 111D11: mov edx, dword ptr [edi + 0x220] */
    edx = U32((edi + 0x220u), 0);
    /* 111D17: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 111D19: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111D1B: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 111D1F: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 111D23: jle 0x111d3e */
    if (CC_LE(fl)) goto L_111D3E;
    /* 111D25: mov edx, 0x737a40 */
    edx = 0x737A40u;
    /* 111D2A: lea ebx, [ebx] */
    ebx = (ebx);
L_111D30: ;
    /* 111D30: cmp dword ptr [esp + 0x18], edx */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111D34: je 0x111d3e */
    if (CC_E(fl)) goto L_111D3E;
    /* 111D36: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111D37: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 111D3A: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111D3C: jl 0x111d30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111D30; }
L_111D3E: ;
    /* 111D3E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111D3F: mov dword ptr [0x737a30], eax */
    U32(0x00737A30u, 0) = (uint32_t)(eax);
    /* 111D44: mov eax, dword ptr [eax*4 + 0x737a40] */
    eax = U32((eax * 4 + 0x737A40u), 0);
    /* 111D4B: lea ecx, [ecx*4 + 0x737a40] */
    ecx = (ecx * 4 + 0x737A40u);
    /* 111D52: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 111D54: mov edi, dword ptr [0x737a30] */
    edi = U32(0x00737A30u, 0);
    /* 111D5A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111D5C: lea edi, [edi*4 + 0x737a40] */
    edi = (edi * 4 + 0x737A40u);
    /* 111D63: lea edx, [esi + 0xc45a0] */
    edx = (esi + 0xC45A0u);
    /* 111D69: lea esp, [esp] */
    esp = (esp);
L_111D70: ;
    /* 111D70: cmp dword ptr [edx], edi */
    (void)lf_sub(&fl, U32((edx), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 111D72: je 0x111d82 */
    if (CC_E(fl)) goto L_111D82;
    /* 111D74: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111D75: add edx, 0x780 */
    edx = lf_add(&fl, edx, 0x780u, 0xFFFFFFFFu, 0x80000000u);
    /* 111D7B: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 111D7E: jl 0x111d70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111D70; }
    /* 111D80: jmp 0x111d8f */
    goto L_111D8F;
L_111D82: ;
    /* 111D82: imul eax, eax, 0x780 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x780u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 111D88: mov dword ptr [eax + esi + 0xc45a0], ecx */
    U32((eax + esi + 0xC45A0u), 0) = (uint32_t)(ecx);
L_111D8F: ;
    /* 111D8F: movzx ecx, byte ptr [ebx + 2] */
    ecx = U8((ebx + 0x2u), 0);
    /* 111D93: mov eax, 1 */
    eax = 0x1u;
    /* 111D98: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111D9A: call 0x246290 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00246290)(eax, ecx, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 111D9F: mov ecx, dword ptr [esi + 0xe9ca0] */
    ecx = U32((esi + 0xE9CA0u), 0);
    /* 111DA5: not eax */
    eax = ~eax;
    /* 111DA7: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111DA9: mov eax, dword ptr [esi + 0xe9ca4] */
    eax = U32((esi + 0xE9CA4u), 0);
    /* 111DAF: not edx */
    edx = ~edx;
    /* 111DB1: mov dword ptr [esi + 0xe9ca0], ecx */
    U32((esi + 0xE9CA0u), 0) = (uint32_t)(ecx);
    /* 111DB7: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 111DBB: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111DBD: mov dword ptr [esi + 0xe9ca4], eax */
    U32((esi + 0xE9CA4u), 0) = (uint32_t)(eax);
    /* 111DC3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 111DC5: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
    /* 111DC8: jmp 0x111e07 */
    goto L_111E07;
L_111DCA: ;
    /* 111DCA: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 111DCC: jne 0x111e07 */
    if (CC_NE(fl)) goto L_111E07;
    /* 111DCE: movzx ecx, byte ptr [edi - 0xa] */
    ecx = U8((edi + 0xFFFFFFF6u), 0);
    /* 111DD2: mov eax, 1 */
    eax = 0x1u;
    /* 111DD7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111DD9: call 0x246290 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u)fn_00246290)(eax, ecx, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 111DDE: mov ecx, dword ptr [esi + 0xe9c98] */
    ecx = U32((esi + 0xE9C98u), 0);
    /* 111DE4: not eax */
    eax = ~eax;
    /* 111DE6: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111DE8: mov eax, dword ptr [esi + 0xe9c9c] */
    eax = U32((esi + 0xE9C9Cu), 0);
    /* 111DEE: not edx */
    edx = ~edx;
    /* 111DF0: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111DF2: mov dword ptr [esi + 0xe9c98], ecx */
    U32((esi + 0xE9C98u), 0) = (uint32_t)(ecx);
    /* 111DF8: mov dword ptr [esi + 0xe9c9c], eax */
    U32((esi + 0xE9C9Cu), 0) = (uint32_t)(eax);
    /* 111DFE: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 111E00: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 111E02: mov ecx, edi */
    ecx = edi;
    /* 111E04: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_111E07: ;
    /* 111E07: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 111E0B: mov edx, esi */
    edx = esi;
    /* 111E0D: call 0x111fd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00111FD0)(edx, edi);
    /* 111E12: mov eax, dword ptr [esi + 0x1cb70] */
    eax = U32((esi + 0x1CB70u), 0);
    /* 111E18: mov ecx, edi */
    ecx = edi;
    /* 111E1A: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111E1C: je 0x111e6b */
    if (CC_E(fl)) goto L_111E6B;
    /* 111E1E: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 111E21: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 111E24: mov dl, byte ptr [ecx + esi + 0x70] */
    SET_LO8(edx, U8((ecx + esi + 0x70u), 0));
    /* 111E28: lea eax, [ecx + esi + 0x70] */
    eax = (ecx + esi + 0x70u);
    /* 111E2C: mov byte ptr [ebx], dl */
    U8((ebx), 0) = (uint8_t)(LO8(edx));
    /* 111E2E: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 111E31: mov byte ptr [ebx + 1], cl */
    U8((ebx + 0x1u), 0) = (uint8_t)(LO8(ecx));
    /* 111E34: mov dl, byte ptr [eax + 2] */
    SET_LO8(edx, U8((eax + 0x2u), 0));
    /* 111E37: mov byte ptr [ebx + 2], dl */
    U8((ebx + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 111E3A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 111E3D: mov dword ptr [ebx + 4], ecx */
    U32((ebx + 0x4u), 0) = (uint32_t)(ecx);
    /* 111E40: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 111E43: mov dword ptr [ebx + 8], edx */
    U32((ebx + 0x8u), 0) = (uint32_t)(edx);
    /* 111E46: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 111E49: mov dword ptr [ebx + 0xc], ecx */
    U32((ebx + 0xCu), 0) = (uint32_t)(ecx);
    /* 111E4C: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 111E50: movaps xmmword ptr [ebx + 0x10], xmm0 */
    lf_store_ps((ebx + 0x10u), &xm0);
    /* 111E54: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 111E58: movaps xmmword ptr [ebx + 0x20], xmm0 */
    lf_store_ps((ebx + 0x20u), &xm0);
    /* 111E5C: mov al, byte ptr [ebx] */
    SET_LO8(eax, U8((ebx), 0));
    /* 111E5E: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 111E60: jne 0x111e85 */
    if (CC_NE(fl)) goto L_111E85;
    /* 111E62: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 111E65: mov dword ptr [edx + 0x16c], ebx */
    U32((edx + 0x16Cu), 0) = (uint32_t)(ebx);
L_111E6B: ;
    /* 111E6B: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_111E6F: ;
    /* 111E6F: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 111E73: cmp edx, dword ptr [esi + 0x1cb70] */
    (void)lf_sub(&fl, edx, U32((esi + 0x1CB70u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 111E79: jl 0x111c80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111C80; }
L_111E7F: ;
    /* 111E7F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 111E80: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 111E81: mov esp, ebp */
    esp = ebp;
    /* 111E83: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 111E84: ret  */
    goto Lret;
L_111E85: ;
    /* 111E85: mov cl, byte ptr [0x5a3b09] */
    SET_LO8(ecx, U8(0x005A3B09u, 0));
    /* 111E8B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 111E8D: je 0x111e6b */
    if (CC_E(fl)) { XB_PUNTO(); goto L_111E6B; }
    /* 111E8F: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 111E91: jne 0x111e6b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_111E6B; }
    /* 111E93: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 111E96: movzx eax, byte ptr [eax + 0x2429] */
    eax = U8((eax + 0x2429u), 0);
    /* 111E9D: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 111EA0: shl ecx, 7 */
    ecx = lf_shl(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 111EA3: mov dword ptr [ecx + 0x6264cc], ebx */
    U32((ecx + 0x6264CCu), 0) = (uint32_t)(ebx);
    /* 111EA9: jmp 0x111e6b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_111E6B; }
L_111EAB: ;
    /* 111EAB: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 111EAF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111EB0: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 111EB3: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 111EB7: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 111EBB: jmp 0x111e6f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_111E6F; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
