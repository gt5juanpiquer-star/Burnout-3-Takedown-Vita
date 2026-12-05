/* 0x00209A70 — elevado automáticamente de 589 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F88E0(void);
extern void fn_002002B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00209A70(uint32_t esi)
{
    XB_COV(5441);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_209A70: ;
    /* 209A70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209A71: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 209A73: push 0x36ecb8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36ECB8u;
    /* 209A78: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209A79: call 0x1f88e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F88E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 209A7E: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209A80: mov dword ptr [esi + 0x40], 0x1f8 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x1F8u);
    /* 209A87: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209A8C: mov edx, 1 */
    edx = 0x1u;
    /* 209A91: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 209A94: mov ecx, eax */
    ecx = eax;
    /* 209A96: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209A98: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 209A9B: je 0x209ab5 */
    if (CC_E(fl)) goto L_209AB5;
    /* 209A9D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209A9F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209AA4: mov edx, 1 */
    edx = 0x1u;
    /* 209AA9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209AAC: mov ecx, eax */
    ecx = eax;
    /* 209AAE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209AB0: movzx eax, dx */
    eax = LO16(edx);
    /* 209AB3: jmp 0x209aba */
    goto L_209ABA;
L_209AB5: ;
    /* 209AB5: mov eax, 1 */
    eax = 0x1u;
L_209ABA: ;
    /* 209ABA: test eax, 0xffff0000 */
    (void)lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 209ABF: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209AC1: je 0x209bbd */
    if (CC_E(fl)) goto L_209BBD;
    /* 209AC7: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209ACC: mov edx, 1 */
    edx = 0x1u;
    /* 209AD1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209AD4: mov ecx, eax */
    ecx = eax;
    /* 209AD6: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209AD8: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 209ADB: je 0x209af8 */
    if (CC_E(fl)) goto L_209AF8;
    /* 209ADD: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209ADF: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209AE4: mov edx, 1 */
    edx = 0x1u;
    /* 209AE9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209AEC: mov ecx, eax */
    ecx = eax;
    /* 209AEE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209AF0: movzx eax, dx */
    eax = LO16(edx);
    /* 209AF3: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 209AF6: jmp 0x209aff */
    goto L_209AFF;
L_209AF8: ;
    /* 209AF8: mov dword ptr [esp], 1 */
    U32((esp), 0) = (uint32_t)(0x1u);
L_209AFF: ;
    /* 209AFF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 209B01: mov ch, byte ptr [esp + 3] */
    SET_HI8(ecx, P_U8((esp + 0x3u), 0));
    /* 209B05: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209B07: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 209B09: je 0x209b66 */
    if (CC_E(fl)) goto L_209B66;
    /* 209B0B: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209B10: mov edx, 1 */
    edx = 0x1u;
    /* 209B15: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209B18: mov ecx, eax */
    ecx = eax;
    /* 209B1A: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209B1C: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 209B1F: je 0x209b4c */
    if (CC_E(fl)) goto L_209B4C;
    /* 209B21: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209B23: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209B28: mov edx, 1 */
    edx = 0x1u;
    /* 209B2D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209B30: mov ecx, eax */
    ecx = eax;
    /* 209B32: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209B34: movzx eax, dx */
    eax = LO16(edx);
    /* 209B37: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 209B3A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 209B41: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 209B44: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 209B47: jmp 0x209c81 */
    goto L_209C81;
L_209B4C: ;
    /* 209B4C: mov eax, 1 */
    eax = 0x1u;
    /* 209B51: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 209B54: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 209B5B: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 209B5E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 209B61: jmp 0x209c81 */
    goto L_209C81;
L_209B66: ;
    /* 209B66: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209B6B: mov edx, 1 */
    edx = 0x1u;
    /* 209B70: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209B73: mov ecx, eax */
    ecx = eax;
    /* 209B75: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209B77: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 209B7A: je 0x209ba5 */
    if (CC_E(fl)) goto L_209BA5;
    /* 209B7C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209B7E: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209B83: mov edx, 1 */
    edx = 0x1u;
    /* 209B88: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209B8B: mov ecx, eax */
    ecx = eax;
    /* 209B8D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209B8F: movzx eax, dx */
    eax = LO16(edx);
    /* 209B92: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 209B95: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 209B9C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 209B9D: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 209BA0: jmp 0x209c81 */
    goto L_209C81;
L_209BA5: ;
    /* 209BA5: mov eax, 1 */
    eax = 0x1u;
    /* 209BAA: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 209BAD: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 209BB4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 209BB5: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 209BB8: jmp 0x209c81 */
    goto L_209C81;
L_209BBD: ;
    /* 209BBD: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209BC2: mov edx, 1 */
    edx = 0x1u;
    /* 209BC7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209BCA: mov ecx, eax */
    ecx = eax;
    /* 209BCC: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209BCE: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 209BD1: je 0x209beb */
    if (CC_E(fl)) goto L_209BEB;
    /* 209BD3: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209BD5: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209BDA: mov edx, 1 */
    edx = 0x1u;
    /* 209BDF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209BE2: mov ecx, eax */
    ecx = eax;
    /* 209BE4: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209BE6: movzx eax, dx */
    eax = LO16(edx);
    /* 209BE9: jmp 0x209bf0 */
    goto L_209BF0;
L_209BEB: ;
    /* 209BEB: mov eax, 1 */
    eax = 0x1u;
L_209BF0: ;
    /* 209BF0: test ah, 0xff */
    (void)lf_logic(&fl, HI8(eax) & 0xFFu, 0xFFu, 0x80u);
    /* 209BF3: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209BF5: je 0x209c46 */
    if (CC_E(fl)) goto L_209C46;
    /* 209BF7: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209BFC: mov edx, 1 */
    edx = 0x1u;
    /* 209C01: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209C04: mov ecx, eax */
    ecx = eax;
    /* 209C06: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209C08: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 209C0B: je 0x209c32 */
    if (CC_E(fl)) goto L_209C32;
    /* 209C0D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209C0F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209C14: mov edx, 1 */
    edx = 0x1u;
    /* 209C19: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209C1C: mov ecx, eax */
    ecx = eax;
    /* 209C1E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209C20: movzx eax, dx */
    eax = LO16(edx);
    /* 209C23: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 209C26: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 209C2D: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 209C30: jmp 0x209c81 */
    goto L_209C81;
L_209C32: ;
    /* 209C32: mov eax, 1 */
    eax = 0x1u;
    /* 209C37: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 209C3A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 209C41: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 209C44: jmp 0x209c81 */
    goto L_209C81;
L_209C46: ;
    /* 209C46: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209C4B: mov edx, 1 */
    edx = 0x1u;
    /* 209C50: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209C53: mov ecx, eax */
    ecx = eax;
    /* 209C55: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209C57: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 209C5A: je 0x209c74 */
    if (CC_E(fl)) goto L_209C74;
    /* 209C5C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209C5E: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209C63: mov edx, 1 */
    edx = 0x1u;
    /* 209C68: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209C6B: mov ecx, eax */
    ecx = eax;
    /* 209C6D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209C6F: movzx eax, dx */
    eax = LO16(edx);
    /* 209C72: jmp 0x209c79 */
    goto L_209C79;
L_209C74: ;
    /* 209C74: mov eax, 1 */
    eax = 0x1u;
L_209C79: ;
    /* 209C79: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 209C80: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_209C81: ;
    /* 209C81: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 209C84: shl eax, 0x1c */
    eax = lf_shl(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 209C87: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209C89: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 209C8C: mov dword ptr [esi + 0x28], 0x209940 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x209940u);
    /* 209C93: mov dword ptr [esi + 0x34], 0x209840 */
    U32((esi + 0x34u), 0) = (uint32_t)(0x209840u);
    /* 209C9A: mov dword ptr [esi + 0x2c], 0x2092d0 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x2092D0u);
    /* 209CA1: mov dword ptr [esi + 0x3c], 0x2093e0 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x2093E0u);
    /* 209CA8: mov word ptr [esi + 0x44], 0x60 */
    U16((esi + 0x44u), 0) = (uint16_t)(0x60u);
    /* 209CAE: mov dword ptr [esi + 0x54], 0x3c368c */
    U32((esi + 0x54u), 0) = (uint32_t)(0x3C368Cu);
    /* 209CB5: mov word ptr [esi + 0x46], 2 */
    U16((esi + 0x46u), 0) = (uint16_t)(0x2u);
    /* 209CBB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 209CBC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
