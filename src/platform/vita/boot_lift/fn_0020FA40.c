/* 0x0020FA40 — elevado automáticamente de 576 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F88E0(void);
extern void fn_002002B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0020FA40(uint32_t esi)
{
    XB_COV(5599);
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
L_20FA40: ;
    /* 20FA40: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FA41: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20FA43: push 0x36eff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EFF8u;
    /* 20FA48: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FA49: call 0x1f88e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F88E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20FA4E: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20FA50: mov dword ptr [esi + 0x40], 0x2a0 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x2A0u);
    /* 20FA57: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FA5C: mov edx, 1 */
    edx = 0x1u;
    /* 20FA61: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FA64: mov ecx, eax */
    ecx = eax;
    /* 20FA66: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FA68: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20FA6B: je 0x20fa85 */
    if (CC_E(fl)) goto L_20FA85;
    /* 20FA6D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20FA6F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FA74: mov edx, 1 */
    edx = 0x1u;
    /* 20FA79: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FA7C: mov ecx, eax */
    ecx = eax;
    /* 20FA7E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FA80: movzx eax, dx */
    eax = LO16(edx);
    /* 20FA83: jmp 0x20fa8a */
    goto L_20FA8A;
L_20FA85: ;
    /* 20FA85: mov eax, 1 */
    eax = 0x1u;
L_20FA8A: ;
    /* 20FA8A: test eax, 0xffff0000 */
    (void)lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FA8F: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20FA91: je 0x20fb8d */
    if (CC_E(fl)) goto L_20FB8D;
    /* 20FA97: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FA9C: mov edx, 1 */
    edx = 0x1u;
    /* 20FAA1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FAA4: mov ecx, eax */
    ecx = eax;
    /* 20FAA6: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FAA8: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20FAAB: je 0x20fac8 */
    if (CC_E(fl)) goto L_20FAC8;
    /* 20FAAD: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20FAAF: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FAB4: mov edx, 1 */
    edx = 0x1u;
    /* 20FAB9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FABC: mov ecx, eax */
    ecx = eax;
    /* 20FABE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FAC0: movzx eax, dx */
    eax = LO16(edx);
    /* 20FAC3: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 20FAC6: jmp 0x20facf */
    goto L_20FACF;
L_20FAC8: ;
    /* 20FAC8: mov dword ptr [esp], 1 */
    U32((esp), 0) = (uint32_t)(0x1u);
L_20FACF: ;
    /* 20FACF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20FAD1: mov ch, byte ptr [esp + 3] */
    SET_HI8(ecx, P_U8((esp + 0x3u), 0));
    /* 20FAD5: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20FAD7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20FAD9: je 0x20fb36 */
    if (CC_E(fl)) goto L_20FB36;
    /* 20FADB: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FAE0: mov edx, 1 */
    edx = 0x1u;
    /* 20FAE5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FAE8: mov ecx, eax */
    ecx = eax;
    /* 20FAEA: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FAEC: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20FAEF: je 0x20fb1c */
    if (CC_E(fl)) goto L_20FB1C;
    /* 20FAF1: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20FAF3: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FAF8: mov edx, 1 */
    edx = 0x1u;
    /* 20FAFD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB00: mov ecx, eax */
    ecx = eax;
    /* 20FB02: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FB04: movzx eax, dx */
    eax = LO16(edx);
    /* 20FB07: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB0A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20FB11: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB14: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB17: jmp 0x20fc51 */
    goto L_20FC51;
L_20FB1C: ;
    /* 20FB1C: mov eax, 1 */
    eax = 0x1u;
    /* 20FB21: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB24: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20FB2B: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB2E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB31: jmp 0x20fc51 */
    goto L_20FC51;
L_20FB36: ;
    /* 20FB36: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FB3B: mov edx, 1 */
    edx = 0x1u;
    /* 20FB40: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB43: mov ecx, eax */
    ecx = eax;
    /* 20FB45: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FB47: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20FB4A: je 0x20fb75 */
    if (CC_E(fl)) goto L_20FB75;
    /* 20FB4C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20FB4E: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FB53: mov edx, 1 */
    edx = 0x1u;
    /* 20FB58: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB5B: mov ecx, eax */
    ecx = eax;
    /* 20FB5D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FB5F: movzx eax, dx */
    eax = LO16(edx);
    /* 20FB62: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB65: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20FB6C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20FB6D: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB70: jmp 0x20fc51 */
    goto L_20FC51;
L_20FB75: ;
    /* 20FB75: mov eax, 1 */
    eax = 0x1u;
    /* 20FB7A: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB7D: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20FB84: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20FB85: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB88: jmp 0x20fc51 */
    goto L_20FC51;
L_20FB8D: ;
    /* 20FB8D: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FB92: mov edx, 1 */
    edx = 0x1u;
    /* 20FB97: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FB9A: mov ecx, eax */
    ecx = eax;
    /* 20FB9C: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FB9E: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20FBA1: je 0x20fbbb */
    if (CC_E(fl)) goto L_20FBBB;
    /* 20FBA3: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20FBA5: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FBAA: mov edx, 1 */
    edx = 0x1u;
    /* 20FBAF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FBB2: mov ecx, eax */
    ecx = eax;
    /* 20FBB4: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FBB6: movzx eax, dx */
    eax = LO16(edx);
    /* 20FBB9: jmp 0x20fbc0 */
    goto L_20FBC0;
L_20FBBB: ;
    /* 20FBBB: mov eax, 1 */
    eax = 0x1u;
L_20FBC0: ;
    /* 20FBC0: test ah, 0xff */
    (void)lf_logic(&fl, HI8(eax) & 0xFFu, 0xFFu, 0x80u);
    /* 20FBC3: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20FBC5: je 0x20fc16 */
    if (CC_E(fl)) goto L_20FC16;
    /* 20FBC7: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FBCC: mov edx, 1 */
    edx = 0x1u;
    /* 20FBD1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FBD4: mov ecx, eax */
    ecx = eax;
    /* 20FBD6: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FBD8: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20FBDB: je 0x20fc02 */
    if (CC_E(fl)) goto L_20FC02;
    /* 20FBDD: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20FBDF: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FBE4: mov edx, 1 */
    edx = 0x1u;
    /* 20FBE9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FBEC: mov ecx, eax */
    ecx = eax;
    /* 20FBEE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FBF0: movzx eax, dx */
    eax = LO16(edx);
    /* 20FBF3: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FBF6: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20FBFD: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FC00: jmp 0x20fc51 */
    goto L_20FC51;
L_20FC02: ;
    /* 20FC02: mov eax, 1 */
    eax = 0x1u;
    /* 20FC07: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FC0A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20FC11: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FC14: jmp 0x20fc51 */
    goto L_20FC51;
L_20FC16: ;
    /* 20FC16: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FC1B: mov edx, 1 */
    edx = 0x1u;
    /* 20FC20: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FC23: mov ecx, eax */
    ecx = eax;
    /* 20FC25: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FC27: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20FC2A: je 0x20fc44 */
    if (CC_E(fl)) goto L_20FC44;
    /* 20FC2C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20FC2E: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20FC33: mov edx, 1 */
    edx = 0x1u;
    /* 20FC38: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20FC3B: mov ecx, eax */
    ecx = eax;
    /* 20FC3D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20FC3F: movzx eax, dx */
    eax = LO16(edx);
    /* 20FC42: jmp 0x20fc49 */
    goto L_20FC49;
L_20FC44: ;
    /* 20FC44: mov eax, 1 */
    eax = 0x1u;
L_20FC49: ;
    /* 20FC49: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20FC50: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_20FC51: ;
    /* 20FC51: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 20FC54: shl eax, 0x1c */
    eax = lf_shl(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 20FC57: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20FC59: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 20FC5C: mov dword ptr [esi + 0x28], 0x20f3e0 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x20F3E0u);
    /* 20FC63: mov dword ptr [esi + 0x34], 0x20e8b0 */
    U32((esi + 0x34u), 0) = (uint32_t)(0x20E8B0u);
    /* 20FC6A: mov dword ptr [esi + 0x3c], 0x20e980 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x20E980u);
    /* 20FC71: mov word ptr [esi + 0x44], 0x64 */
    U16((esi + 0x44u), 0) = (uint16_t)(0x64u);
    /* 20FC77: mov dword ptr [esi + 0x54], 0x3c43a4 */
    U32((esi + 0x54u), 0) = (uint32_t)(0x3C43A4u);
    /* 20FC7E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 20FC7F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
