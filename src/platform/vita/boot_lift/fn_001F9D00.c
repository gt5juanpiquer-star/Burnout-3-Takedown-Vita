/* 0x001F9D00 — elevado automáticamente de 656 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1DBD(void);
extern void fn_001F88E0(void);
extern void fn_002002B0(void);
extern void fn_002049E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F9D00(uint32_t esi)
{
    XB_COV(5059);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_1F9D00: ;
    /* 1F9D00: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9D01: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F9D03: push 0x36df68 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DF68u;
    /* 1F9D08: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9D09: call 0x1f88e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F88E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F9D0E: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F9D10: mov dword ptr [esi + 0x40], 0x24c */
    U32((esi + 0x40u), 0) = (uint32_t)(0x24Cu);
    /* 1F9D17: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9D1C: mov edx, 1 */
    edx = 0x1u;
    /* 1F9D21: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9D24: mov ecx, eax */
    ecx = eax;
    /* 1F9D26: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9D28: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F9D2B: je 0x1f9d45 */
    if (CC_E(fl)) goto L_1F9D45;
    /* 1F9D2D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F9D2F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9D34: mov edx, 1 */
    edx = 0x1u;
    /* 1F9D39: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9D3C: mov ecx, eax */
    ecx = eax;
    /* 1F9D3E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9D40: movzx eax, dx */
    eax = LO16(edx);
    /* 1F9D43: jmp 0x1f9d4a */
    goto L_1F9D4A;
L_1F9D45: ;
    /* 1F9D45: mov eax, 1 */
    eax = 0x1u;
L_1F9D4A: ;
    /* 1F9D4A: test eax, 0xffff0000 */
    (void)lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9D4F: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F9D51: je 0x1f9e4d */
    if (CC_E(fl)) goto L_1F9E4D;
    /* 1F9D57: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9D5C: mov edx, 1 */
    edx = 0x1u;
    /* 1F9D61: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9D64: mov ecx, eax */
    ecx = eax;
    /* 1F9D66: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9D68: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F9D6B: je 0x1f9d88 */
    if (CC_E(fl)) goto L_1F9D88;
    /* 1F9D6D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F9D6F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9D74: mov edx, 1 */
    edx = 0x1u;
    /* 1F9D79: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9D7C: mov ecx, eax */
    ecx = eax;
    /* 1F9D7E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9D80: movzx eax, dx */
    eax = LO16(edx);
    /* 1F9D83: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 1F9D86: jmp 0x1f9d8f */
    goto L_1F9D8F;
L_1F9D88: ;
    /* 1F9D88: mov dword ptr [esp], 1 */
    U32((esp), 0) = (uint32_t)(0x1u);
L_1F9D8F: ;
    /* 1F9D8F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9D91: mov ch, byte ptr [esp + 3] */
    SET_HI8(ecx, P_U8((esp + 0x3u), 0));
    /* 1F9D95: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F9D97: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9D99: je 0x1f9df6 */
    if (CC_E(fl)) goto L_1F9DF6;
    /* 1F9D9B: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9DA0: mov edx, 1 */
    edx = 0x1u;
    /* 1F9DA5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9DA8: mov ecx, eax */
    ecx = eax;
    /* 1F9DAA: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9DAC: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F9DAF: je 0x1f9ddc */
    if (CC_E(fl)) goto L_1F9DDC;
    /* 1F9DB1: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F9DB3: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9DB8: mov edx, 1 */
    edx = 0x1u;
    /* 1F9DBD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9DC0: mov ecx, eax */
    ecx = eax;
    /* 1F9DC2: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9DC4: movzx eax, dx */
    eax = LO16(edx);
    /* 1F9DC7: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9DCA: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F9DD1: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9DD4: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9DD7: jmp 0x1f9f11 */
    goto L_1F9F11;
L_1F9DDC: ;
    /* 1F9DDC: mov eax, 1 */
    eax = 0x1u;
    /* 1F9DE1: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9DE4: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F9DEB: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9DEE: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9DF1: jmp 0x1f9f11 */
    goto L_1F9F11;
L_1F9DF6: ;
    /* 1F9DF6: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9DFB: mov edx, 1 */
    edx = 0x1u;
    /* 1F9E00: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E03: mov ecx, eax */
    ecx = eax;
    /* 1F9E05: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E07: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F9E0A: je 0x1f9e35 */
    if (CC_E(fl)) goto L_1F9E35;
    /* 1F9E0C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F9E0E: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9E13: mov edx, 1 */
    edx = 0x1u;
    /* 1F9E18: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E1B: mov ecx, eax */
    ecx = eax;
    /* 1F9E1D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E1F: movzx eax, dx */
    eax = LO16(edx);
    /* 1F9E22: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E25: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F9E2C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F9E2D: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E30: jmp 0x1f9f11 */
    goto L_1F9F11;
L_1F9E35: ;
    /* 1F9E35: mov eax, 1 */
    eax = 0x1u;
    /* 1F9E3A: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E3D: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F9E44: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F9E45: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E48: jmp 0x1f9f11 */
    goto L_1F9F11;
L_1F9E4D: ;
    /* 1F9E4D: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9E52: mov edx, 1 */
    edx = 0x1u;
    /* 1F9E57: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E5A: mov ecx, eax */
    ecx = eax;
    /* 1F9E5C: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E5E: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F9E61: je 0x1f9e7b */
    if (CC_E(fl)) goto L_1F9E7B;
    /* 1F9E63: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F9E65: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9E6A: mov edx, 1 */
    edx = 0x1u;
    /* 1F9E6F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E72: mov ecx, eax */
    ecx = eax;
    /* 1F9E74: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E76: movzx eax, dx */
    eax = LO16(edx);
    /* 1F9E79: jmp 0x1f9e80 */
    goto L_1F9E80;
L_1F9E7B: ;
    /* 1F9E7B: mov eax, 1 */
    eax = 0x1u;
L_1F9E80: ;
    /* 1F9E80: test ah, 0xff */
    (void)lf_logic(&fl, HI8(eax) & 0xFFu, 0xFFu, 0x80u);
    /* 1F9E83: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F9E85: je 0x1f9ed6 */
    if (CC_E(fl)) goto L_1F9ED6;
    /* 1F9E87: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9E8C: mov edx, 1 */
    edx = 0x1u;
    /* 1F9E91: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E94: mov ecx, eax */
    ecx = eax;
    /* 1F9E96: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9E98: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F9E9B: je 0x1f9ec2 */
    if (CC_E(fl)) goto L_1F9EC2;
    /* 1F9E9D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F9E9F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9EA4: mov edx, 1 */
    edx = 0x1u;
    /* 1F9EA9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9EAC: mov ecx, eax */
    ecx = eax;
    /* 1F9EAE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9EB0: movzx eax, dx */
    eax = LO16(edx);
    /* 1F9EB3: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9EB6: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F9EBD: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9EC0: jmp 0x1f9f11 */
    goto L_1F9F11;
L_1F9EC2: ;
    /* 1F9EC2: mov eax, 1 */
    eax = 0x1u;
    /* 1F9EC7: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9ECA: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F9ED1: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9ED4: jmp 0x1f9f11 */
    goto L_1F9F11;
L_1F9ED6: ;
    /* 1F9ED6: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9EDB: mov edx, 1 */
    edx = 0x1u;
    /* 1F9EE0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9EE3: mov ecx, eax */
    ecx = eax;
    /* 1F9EE5: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9EE7: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F9EEA: je 0x1f9f04 */
    if (CC_E(fl)) goto L_1F9F04;
    /* 1F9EEC: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F9EEE: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F9EF3: mov edx, 1 */
    edx = 0x1u;
    /* 1F9EF8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9EFB: mov ecx, eax */
    ecx = eax;
    /* 1F9EFD: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F9EFF: movzx eax, dx */
    eax = LO16(edx);
    /* 1F9F02: jmp 0x1f9f09 */
    goto L_1F9F09;
L_1F9F04: ;
    /* 1F9F04: mov eax, 1 */
    eax = 0x1u;
L_1F9F09: ;
    /* 1F9F09: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F9F10: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1F9F11: ;
    /* 1F9F11: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 1F9F14: shl eax, 0x1c */
    eax = lf_shl(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9F17: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F9F19: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9F1B: mov eax, 0x7644e8 */
    eax = 0x7644E8u;
    /* 1F9F20: mov dword ptr [esi + 0x40], edx */
    U32((esi + 0x40u), 0) = (uint32_t)(edx);
    /* 1F9F23: mov dword ptr [esi + 0x28], 0x1f9440 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x1F9440u);
    /* 1F9F2A: mov dword ptr [esi + 0x34], 0x1f9480 */
    U32((esi + 0x34u), 0) = (uint32_t)(0x1F9480u);
    /* 1F9F31: mov dword ptr [esi + 0x30], 0x1f94c0 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x1F94C0u);
    /* 1F9F38: mov dword ptr [esi + 0x3c], 0x1f94e0 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x1F94E0u);
    /* 1F9F3F: mov word ptr [esi + 0x44], 0xc */
    U16((esi + 0x44u), 0) = (uint16_t)(0xCu);
    /* 1F9F45: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F9F47: push 0x7644dc */
    esp -= 4;
    P_U32(esp, 0) = 0x7644DCu;
    /* 1F9F4C: mov dword ptr [0x7644e8], eax */
    U32(0x007644E8u, 0) = (uint32_t)(eax);
    /* 1F9F51: mov dword ptr [0x7644ec], eax */
    U32(0x007644ECu, 0) = (uint32_t)(eax);
    /* 1F9F56: call 0x2049e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002049E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F9F5B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9F5E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9F60: je 0x1f9f8e */
    if (CC_E(fl)) goto L_1F9F8E;
    /* 1F9F62: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F9F64: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F9F66: push 0x7644f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x7644F0u;
    /* 1F9F6B: call 0x2049e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002049E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F9F70: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9F73: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9F75: je 0x1f9f83 */
    if (CC_E(fl)) goto L_1F9F83;
    /* 1F9F77: mov dword ptr [0x7644e0], 0 */
    U32(0x007644E0u, 0) = (uint32_t)(0x0u);
    /* 1F9F81: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1F9F82: ret  */
    goto Lret;
L_1F9F83: ;
    /* 1F9F83: mov eax, dword ptr [0x7644dc] */
    eax = U32(0x007644DCu, 0);
    /* 1F9F88: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9F89: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_1F9F8E: ;
    /* 1F9F8E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1F9F8F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
