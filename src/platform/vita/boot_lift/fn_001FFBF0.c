/* 0x001FFBF0 — elevado automáticamente de 529 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F62C0(void);
extern void fn_001F8EA0(void);
extern void fn_001FAB60(void);
extern void fn_001FF140(void);
extern void fn_001FFB80(void);
extern void fn_0020B800(void);
extern void fn_0020C260(void);
extern void fn_0020C640(void);
extern void fn_0020C660(void);
extern void fn_0020E320(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001FFBF0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5265);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1FFBF0: ;
    /* 1FFBF0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1FFBF4: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFBF7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFBF8: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
    /* 1FFBFC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFBFD: mov esi, dword ptr [ebp + 0x1c] */
    esi = U32((ebp + 0x1Cu), 0);
    /* 1FFC00: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1FFC03: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFC04: mov edi, dword ptr [eax + 0x20] */
    edi = U32((eax + 0x20u), 0);
    /* 1FFC07: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1FFC0B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFC0C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFC0D: call 0x1ffb80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FFB80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FFC12: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFC15: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFC17: jne 0x1ffc20 */
    if (CC_NE(fl)) goto L_1FFC20;
    /* 1FFC19: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FFC1A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FFC1B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FFC1C: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFC1F: ret  */
    goto Lret;
L_1FFC20: ;
    /* 1FFC20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFC21: mov ebx, 1 */
    ebx = 0x1u;
    /* 1FFC26: cmp word ptr [esi + 0x1c], bx */
    (void)lf_sub(&fl, U16((esi + 0x1Cu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 1FFC2A: jne 0x1ffc37 */
    if (CC_NE(fl)) goto L_1FFC37;
    /* 1FFC2C: mov byte ptr [esp + 0x31], bl */
    P_U8((esp + 0x31u), 0) = (uint8_t)(LO8(ebx));
    /* 1FFC30: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1FFC33: movzx ebx, byte ptr [eax + 0xd] */
    ebx = U8((eax + 0xDu), 0);
L_1FFC37: ;
    /* 1FFC37: mov ecx, ebx */
    ecx = ebx;
    /* 1FFC39: imul ecx, ecx, 0x218 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x218u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1FFC3F: push 0x30809 */
    esp -= 4;
    P_U32(esp, 0) = 0x30809u;
    /* 1FFC44: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFC45: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FFC4A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FFC4C: push 0x36edec */
    esp -= 4;
    P_U32(esp, 0) = 0x36EDECu;
    /* 1FFC51: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FFC53: mov dword ptr [edi + 0x98], eax */
    U32((edi + 0x98u), 0) = (uint32_t)(eax);
    /* 1FFC59: call 0x1f8ea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F8EA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FFC5E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFC5F: call 0x1f62c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F62C0)(P_U32(esp, 0));
    /* 1FFC64: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 1FFC68: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 1FFC6C: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 1FFC70: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
    /* 1FFC74: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1FFC78: mov eax, dword ptr [edi + 0x34] */
    eax = U32((edi + 0x34u), 0);
    /* 1FFC7B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFC7D: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1FFC7F: mov ecx, dword ptr [edi + 0x3c] */
    ecx = U32((edi + 0x3Cu), 0);
    /* 1FFC82: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1FFC85: mov dword ptr [edi + 0xa0], eax */
    U32((edi + 0xA0u), 0) = (uint32_t)(eax);
    /* 1FFC8B: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 1FFC8F: mov byte ptr [esp + 0x55], 1 */
    P_U8((esp + 0x55u), 0) = (uint8_t)(0x1u);
    /* 1FFC94: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1FFC97: movzx eax, byte ptr [edx + 0xd] */
    eax = U8((edx + 0xDu), 0);
    /* 1FFC9B: mov dword ptr [edi + 0x48], eax */
    U32((edi + 0x48u), 0) = (uint32_t)(eax);
    /* 1FFC9E: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 1FFCA2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFCA3: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 1FFCA7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFCA8: call 0x1fab60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FAB60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FFCAD: mov dword ptr [edi + 0x50], eax */
    U32((edi + 0x50u), 0) = (uint32_t)(eax);
    /* 1FFCB0: mov eax, dword ptr [edi + 0x34] */
    eax = U32((edi + 0x34u), 0);
    /* 1FFCB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFCB4: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 1FFCB8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFCB9: call 0x1fab60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FAB60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FFCBE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFCC0: mov dword ptr [edi + 0x4c], eax */
    U32((edi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 1FFCC3: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1FFCC5: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFCC8: mov dword ptr [edi + 0xa4], eax */
    U32((edi + 0xA4u), 0) = (uint32_t)(eax);
    /* 1FFCCE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFCD0: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFCD2: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1FFCD6: jbe 0x1ffd93 */
    if (CC_BE(fl)) goto L_1FFD93;
    /* 1FFCDC: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 1FFCE0: jmp 0x1ffcf0 */
    goto L_1FFCF0;
L_1FFCE2: ;
    /* 1FFCE2: mov ebp, dword ptr [esp + 0x4c] */
    ebp = P_U32((esp + 0x4Cu), 0);
    /* 1FFCE6: jmp 0x1ffcf0 */
    goto L_1FFCF0;
L_1FFCF0: ;
    /* 1FFCF0: mov esi, dword ptr [edi + 0x98] */
    esi = U32((edi + 0x98u), 0);
    /* 1FFCF6: add esi, dword ptr [esp + 0x44] */
    esi = lf_add(&fl, esi, P_U32((esp + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FFCFA: mov edx, dword ptr [ebp + 0x34] */
    edx = U32((ebp + 0x34u), 0);
    /* 1FFCFD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFCFE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFCFF: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* 1FFD03: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 1FFD07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFD08: mov ecx, eax */
    ecx = eax;
    /* 1FFD0A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFD0B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFD0C: call 0x20e320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0020E320)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1FFD11: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFD14: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFD16: je 0x1ffdd6 */
    if (CC_E(fl)) goto L_1FFDD6;
    /* 1FFD1C: mov edx, dword ptr [esi + 0x54] */
    edx = U32((esi + 0x54u), 0);
    /* 1FFD1F: or edx, 0x20 */
    edx = lf_logic(&fl, edx | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFD22: mov dword ptr [esi + 0x54], edx */
    U32((esi + 0x54u), 0) = (uint32_t)(edx);
    /* 1FFD25: mov ecx, dword ptr [ebp + 0x30] */
    ecx = U32((ebp + 0x30u), 0);
    /* 1FFD28: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFD2A: mov eax, edx */
    eax = edx;
    /* 1FFD2C: je 0x1ffd33 */
    if (CC_E(fl)) goto L_1FFD33;
    /* 1FFD2E: or eax, 0x40 */
    eax = lf_logic(&fl, eax | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFD31: jmp 0x1ffd36 */
    goto L_1FFD36;
L_1FFD33: ;
    /* 1FFD33: and eax, 0xffffffbf */
    eax = lf_logic(&fl, eax & 0xFFFFFFBFu, 0xFFFFFFFFu, 0x80000000u);
L_1FFD36: ;
    /* 1FFD36: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1FFD3A: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 1FFD3E: mov dword ptr [esi + 0x54], eax */
    U32((esi + 0x54u), 0) = (uint32_t)(eax);
    /* 1FFD41: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1FFD45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFD46: push 0x1ff470 */
    esp -= 4;
    P_U32(esp, 0) = 0x1FF470u;
    /* 1FFD4B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFD4C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FFD4E: lea ebp, [esi + 0x5c] */
    ebp = (esi + 0x5Cu);
    /* 1FFD51: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFD52: mov dword ptr [esp + 0x34], ebp */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ebp);
    /* 1FFD56: call 0x20b800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0020B800)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1FFD5B: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFD5E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFD60: je 0x1ffdd6 */
    if (CC_E(fl)) goto L_1FFDD6;
    /* 1FFD62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFD63: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFD64: call 0x20c260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C260)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FFD69: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FFD6B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFD6C: call 0x20c660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C660)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FFD71: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1FFD75: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 1FFD79: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFD7C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FFD7D: add edx, 0x218 */
    edx = lf_add(&fl, edx, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFD83: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFD85: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1FFD89: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 1FFD8D: jb 0x1ffce2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FFCE2; }
L_1FFD93: ;
    /* 1FFD93: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFD96: jne 0x1ffde0 */
    if (CC_NE(fl)) goto L_1FFDE0;
    /* 1FFD98: mov eax, dword ptr [edi + 0x98] */
    eax = U32((edi + 0x98u), 0);
    /* 1FFD9E: add eax, 0x5c */
    eax = lf_add(&fl, eax, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFDA1: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* 1FFDA6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFDA7: call 0x20c640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FFDAC: mov ecx, dword ptr [edi + 0x98] */
    ecx = U32((edi + 0x98u), 0);
    /* 1FFDB2: add ecx, 0x274 */
    ecx = lf_add(&fl, ecx, 0x274u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFDB8: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1FFDBD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFDBE: call 0x20c640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FFDC3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFDC6: mov dword ptr [edi + 0x9c], ebx */
    U32((edi + 0x9Cu), 0) = (uint32_t)(ebx);
    /* 1FFDCC: mov eax, ebx */
    eax = ebx;
    /* 1FFDCE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FFDCF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FFDD0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FFDD1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FFDD2: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFDD5: ret  */
    goto Lret;
L_1FFDD6: ;
    /* 1FFDD6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FFDD7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FFDD8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FFDD9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFDDB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FFDDC: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFDDF: ret  */
    goto Lret;
L_1FFDE0: ;
    /* 1FFDE0: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFDE3: jne 0x1ffdf9 */
    if (CC_NE(fl)) goto L_1FFDF9;
    /* 1FFDE5: mov edx, dword ptr [edi + 0x98] */
    edx = U32((edi + 0x98u), 0);
    /* 1FFDEB: add edx, 0x5c */
    edx = lf_add(&fl, edx, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFDEE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FFDF0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFDF1: call 0x20c640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FFDF6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1FFDF9: ;
    /* 1FFDF9: mov dword ptr [edi + 0x9c], ebx */
    U32((edi + 0x9Cu), 0) = (uint32_t)(ebx);
    /* 1FFDFF: mov eax, ebx */
    eax = ebx;
    /* 1FFE01: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FFE02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FFE03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FFE04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FFE05: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFE08: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
