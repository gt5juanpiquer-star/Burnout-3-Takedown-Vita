/* 0x001B5C80 — elevado automáticamente de 414 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 0x00016C31 CALL FUN_001B58E0(1,4) ; ticks for the NEXT frame || 00016C2D PUSH 4 ; PUSH 1 ; CALL FUN_001B58E0 ; base = 1, MAX TICKS = 4 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D246C(void);
extern void fn_00244990(void);
extern void fn_00244B00(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001B5C80(uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3853);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1B5C80: ;
    /* 1B5C80: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5C83: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5C84: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5C85: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5C86: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1B5C8A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5C8B: call 0x1d246c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D246C)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 1B5C90: mov al, byte ptr [esi + 0x34] */
    SET_LO8(eax, U8((esi + 0x34u), 0));
    /* 1B5C93: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B5C95: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 1B5C99: jne 0x1b5d08 */
    if (CC_NE(fl)) goto L_1B5D08;
    /* 1B5C9B: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 1B5C9E: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 1B5CA1: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5CA3: mov eax, edx */
    eax = edx;
    /* 1B5CA5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5CA7: mov dword ptr [esi + 0x2c], edx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1B5CAA: jle 0x1b5cea */
    if (CC_LE(fl)) goto L_1B5CEA;
    /* 1B5CAC: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1B5CAF: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1B5CB2: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1B5CB6: mov ebx, dword ptr [esi + 0x10] */
    ebx = U32((esi + 0x10u), 0);
    /* 1B5CB9: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5CBB: mov ecx, edi */
    ecx = edi;
    /* 1B5CBD: sbb ecx, edx */
    ecx = lf_sbb(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5CBF: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1B5CC2: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5CC4: adc edx, ecx */
    edx = lf_adc(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5CC6: mov dword ptr [esi + 0x14], edx */
    U32((esi + 0x14u), 0) = (uint32_t)(edx);
    /* 1B5CC9: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* 1B5CCC: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 1B5CCF: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1B5CD0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5CD1: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 1B5CD4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5CD5: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1B5CD8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5CD9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5CDA: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1B5CDF: mov ebp, ebx */
    ebp = ebx;
    /* 1B5CE1: mov ebx, dword ptr [esi + 0x14] */
    ebx = U32((esi + 0x14u), 0);
    /* 1B5CE4: sub ebp, eax */
    ebp = lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5CE6: sbb ebx, edx */
    ebx = lf_sbb(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5CE8: jmp 0x1b5d0e */
    goto L_1B5D0E;
L_1B5CEA: ;
    /* 1B5CEA: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1B5CEE: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1B5CF2: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1B5CF6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B5CF7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B5CF8: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 1B5CFB: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 1B5CFE: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 1B5D01: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B5D02: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D05: ret 8 */
    goto Lret;
L_1B5D08: ;
    /* 1B5D08: or ebp, 0xffffffff */
    ebp = lf_logic(&fl, ebp | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D0B: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1B5D0E: ;
    /* 1B5D0E: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 1B5D11: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D13: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1B5D17: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 1B5D1A: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 1B5D1D: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1B5D21: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 1B5D24: jl 0x1b5d54 */
    if (CC_L(fl)) goto L_1B5D54;
    /* 1B5D26: jg 0x1b5d2c */
    if (CC_G(fl)) goto L_1B5D2C;
    /* 1B5D28: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D2A: jbe 0x1b5d54 */
    if (CC_BE(fl)) goto L_1B5D54;
L_1B5D2C: ;
    /* 1B5D2C: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1B5D2F: mov edi, eax */
    edi = eax;
    /* 1B5D31: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D33: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 1B5D36: sbb edx, ecx */
    edx = lf_sbb(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D38: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 1B5D3B: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D3D: adc edx, ebx */
    edx = lf_adc(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D3F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5D40: sub edi, 1 */
    edi = lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D43: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5D44: sbb edx, 0 */
    edx = lf_sbb(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D47: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5D48: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5D49: call 0x244990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00244990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1B5D4E: mov edi, eax */
    edi = eax;
    /* 1B5D50: add edi, dword ptr [esp + 0x18] */
    edi = lf_add(&fl, edi, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
L_1B5D54: ;
    /* 1B5D54: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1B5D58: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D5A: jle 0x1b5d9a */
    if (CC_LE(fl)) goto L_1B5D9A;
    /* 1B5D5C: cmp dword ptr [esi], 2 */
    (void)lf_sub(&fl, U32((esi), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D5F: mov edi, eax */
    edi = eax;
    /* 1B5D61: je 0x1b5d9a */
    if (CC_E(fl)) goto L_1B5D9A;
    /* 1B5D63: mov cl, byte ptr [esi + 0x34] */
    SET_LO8(ecx, U8((esi + 0x34u), 0));
    /* 1B5D66: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B5D68: jne 0x1b5da4 */
    if (CC_NE(fl)) goto L_1B5DA4;
    /* 1B5D6A: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1B5D6E: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 1B5D71: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5D72: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 1B5D75: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D77: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1B5D78: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5D79: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5D7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5D7B: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1B5D80: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 1B5D83: sub ecx, ebp */
    ecx = lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D85: mov ebp, dword ptr [esi + 0x14] */
    ebp = U32((esi + 0x14u), 0);
    /* 1B5D88: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 1B5D8B: sbb ebp, ebx */
    ebp = lf_sbb(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D8D: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5D8F: mov dword ptr [esi + 0x14], ebp */
    U32((esi + 0x14u), 0) = (uint32_t)(ebp);
    /* 1B5D92: adc dword ptr [esi + 0x14], edx */
    U32((esi + 0x14u), 0) = (uint32_t)(lf_adc(&fl, U32((esi + 0x14u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 1B5D95: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 1B5D98: mov eax, edi */
    eax = edi;
L_1B5D9A: ;
    /* 1B5D9A: mov cl, byte ptr [esi + 0x34] */
    SET_LO8(ecx, U8((esi + 0x34u), 0));
    /* 1B5D9D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B5D9F: jne 0x1b5da4 */
    if (CC_NE(fl)) goto L_1B5DA4;
    /* 1B5DA1: mov dword ptr [esi + 0x28], edi */
    U32((esi + 0x28u), 0) = (uint32_t)(edi);
L_1B5DA4: ;
    /* 1B5DA4: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5DA7: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1B5DAB: jne 0x1b5daf */
    if (CC_NE(fl)) goto L_1B5DAF;
    /* 1B5DAD: mov edi, edx */
    edi = edx;
L_1B5DAF: ;
    /* 1B5DAF: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1B5DB2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5DB4: jle 0x1b5e0c */
    if (CC_LE(fl)) goto L_1B5E0C;
    /* 1B5DB6: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5DB8: jne 0x1b5e0c */
    if (CC_NE(fl)) goto L_1B5E0C;
    /* 1B5DBA: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5DBC: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1B5DC0: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1B5DC4: movd mm0, dword ptr [esp + 0xc] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0xCu), 0));
    /* 1B5DC9: movd mm1, dword ptr [esp + 0x18] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x18u), 0));
    /* 1B5DCE: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 1B5DD1: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1B5DD4: pandn mm0, qword ptr [esp + 0xc] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0xCu), 0) | ((uint64_t)P_U32((esp + 0xCu), 4) << 32));
    /* 1B5DD9: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 1B5DDC: movd dword ptr [esp + 0x1c], mm0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 1B5DE1: emms  */
    /* 1B5DE3: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1B5DE7: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 1B5DEA: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5DEC: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1B5DED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5DEE: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 1B5DF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5DF2: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1B5DF5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5DF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B5DF7: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1B5DFC: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 1B5DFF: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5E01: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1B5E04: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5E06: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 1B5E09: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
L_1B5E0C: ;
    /* 1B5E0C: mov eax, edi */
    eax = edi;
    /* 1B5E0E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B5E0F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B5E10: mov dword ptr [esi + 0x30], 0 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x0u);
    /* 1B5E17: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B5E18: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5E1B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
