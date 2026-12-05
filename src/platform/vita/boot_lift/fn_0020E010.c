/* 0x0020E010 — elevado automáticamente de 576 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F88E0(void);
extern void fn_002002B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0020E010(uint32_t esi)
{
    XB_COV(5565);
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
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_20E010: ;
    /* 20E010: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20E011: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20E013: push 0x36edec */
    esp -= 4;
    P_U32(esp, 0) = 0x36EDECu;
    /* 20E018: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20E019: call 0x1f88e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F88E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20E01E: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20E020: mov dword ptr [esi + 0x40], 0x194 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x194u);
    /* 20E027: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E02C: mov edx, 1 */
    edx = 0x1u;
    /* 20E031: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E034: mov ecx, eax */
    ecx = eax;
    /* 20E036: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E038: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20E03B: je 0x20e055 */
    if (CC_E(fl)) goto L_20E055;
    /* 20E03D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20E03F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E044: mov edx, 1 */
    edx = 0x1u;
    /* 20E049: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E04C: mov ecx, eax */
    ecx = eax;
    /* 20E04E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E050: movzx eax, dx */
    eax = LO16(edx);
    /* 20E053: jmp 0x20e05a */
    goto L_20E05A;
L_20E055: ;
    /* 20E055: mov eax, 1 */
    eax = 0x1u;
L_20E05A: ;
    /* 20E05A: test eax, 0xffff0000 */
    (void)lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E05F: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20E061: je 0x20e15d */
    if (CC_E(fl)) goto L_20E15D;
    /* 20E067: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E06C: mov edx, 1 */
    edx = 0x1u;
    /* 20E071: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E074: mov ecx, eax */
    ecx = eax;
    /* 20E076: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E078: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20E07B: je 0x20e098 */
    if (CC_E(fl)) goto L_20E098;
    /* 20E07D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20E07F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E084: mov edx, 1 */
    edx = 0x1u;
    /* 20E089: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E08C: mov ecx, eax */
    ecx = eax;
    /* 20E08E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E090: movzx eax, dx */
    eax = LO16(edx);
    /* 20E093: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 20E096: jmp 0x20e09f */
    goto L_20E09F;
L_20E098: ;
    /* 20E098: mov dword ptr [esp], 1 */
    U32((esp), 0) = (uint32_t)(0x1u);
L_20E09F: ;
    /* 20E09F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20E0A1: mov ch, byte ptr [esp + 3] */
    SET_HI8(ecx, P_U8((esp + 0x3u), 0));
    /* 20E0A5: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20E0A7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20E0A9: je 0x20e106 */
    if (CC_E(fl)) goto L_20E106;
    /* 20E0AB: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E0B0: mov edx, 1 */
    edx = 0x1u;
    /* 20E0B5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E0B8: mov ecx, eax */
    ecx = eax;
    /* 20E0BA: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E0BC: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20E0BF: je 0x20e0ec */
    if (CC_E(fl)) goto L_20E0EC;
    /* 20E0C1: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20E0C3: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E0C8: mov edx, 1 */
    edx = 0x1u;
    /* 20E0CD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E0D0: mov ecx, eax */
    ecx = eax;
    /* 20E0D2: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E0D4: movzx eax, dx */
    eax = LO16(edx);
    /* 20E0D7: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E0DA: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20E0E1: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E0E4: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E0E7: jmp 0x20e221 */
    goto L_20E221;
L_20E0EC: ;
    /* 20E0EC: mov eax, 1 */
    eax = 0x1u;
    /* 20E0F1: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E0F4: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20E0FB: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E0FE: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E101: jmp 0x20e221 */
    goto L_20E221;
L_20E106: ;
    /* 20E106: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E10B: mov edx, 1 */
    edx = 0x1u;
    /* 20E110: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E113: mov ecx, eax */
    ecx = eax;
    /* 20E115: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E117: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20E11A: je 0x20e145 */
    if (CC_E(fl)) goto L_20E145;
    /* 20E11C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20E11E: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E123: mov edx, 1 */
    edx = 0x1u;
    /* 20E128: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E12B: mov ecx, eax */
    ecx = eax;
    /* 20E12D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E12F: movzx eax, dx */
    eax = LO16(edx);
    /* 20E132: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E135: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20E13C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20E13D: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E140: jmp 0x20e221 */
    goto L_20E221;
L_20E145: ;
    /* 20E145: mov eax, 1 */
    eax = 0x1u;
    /* 20E14A: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E14D: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20E154: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20E155: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E158: jmp 0x20e221 */
    goto L_20E221;
L_20E15D: ;
    /* 20E15D: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E162: mov edx, 1 */
    edx = 0x1u;
    /* 20E167: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E16A: mov ecx, eax */
    ecx = eax;
    /* 20E16C: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E16E: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20E171: je 0x20e18b */
    if (CC_E(fl)) goto L_20E18B;
    /* 20E173: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20E175: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E17A: mov edx, 1 */
    edx = 0x1u;
    /* 20E17F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E182: mov ecx, eax */
    ecx = eax;
    /* 20E184: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E186: movzx eax, dx */
    eax = LO16(edx);
    /* 20E189: jmp 0x20e190 */
    goto L_20E190;
L_20E18B: ;
    /* 20E18B: mov eax, 1 */
    eax = 0x1u;
L_20E190: ;
    /* 20E190: test ah, 0xff */
    (void)lf_logic(&fl, HI8(eax) & 0xFFu, 0xFFu, 0x80u);
    /* 20E193: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20E195: je 0x20e1e6 */
    if (CC_E(fl)) goto L_20E1E6;
    /* 20E197: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E19C: mov edx, 1 */
    edx = 0x1u;
    /* 20E1A1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E1A4: mov ecx, eax */
    ecx = eax;
    /* 20E1A6: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E1A8: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20E1AB: je 0x20e1d2 */
    if (CC_E(fl)) goto L_20E1D2;
    /* 20E1AD: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20E1AF: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E1B4: mov edx, 1 */
    edx = 0x1u;
    /* 20E1B9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E1BC: mov ecx, eax */
    ecx = eax;
    /* 20E1BE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E1C0: movzx eax, dx */
    eax = LO16(edx);
    /* 20E1C3: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E1C6: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20E1CD: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E1D0: jmp 0x20e221 */
    goto L_20E221;
L_20E1D2: ;
    /* 20E1D2: mov eax, 1 */
    eax = 0x1u;
    /* 20E1D7: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E1DA: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20E1E1: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E1E4: jmp 0x20e221 */
    goto L_20E221;
L_20E1E6: ;
    /* 20E1E6: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E1EB: mov edx, 1 */
    edx = 0x1u;
    /* 20E1F0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E1F3: mov ecx, eax */
    ecx = eax;
    /* 20E1F5: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E1F7: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20E1FA: je 0x20e214 */
    if (CC_E(fl)) goto L_20E214;
    /* 20E1FC: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20E1FE: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20E203: mov edx, 1 */
    edx = 0x1u;
    /* 20E208: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E20B: mov ecx, eax */
    ecx = eax;
    /* 20E20D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E20F: movzx eax, dx */
    eax = LO16(edx);
    /* 20E212: jmp 0x20e219 */
    goto L_20E219;
L_20E214: ;
    /* 20E214: mov eax, 1 */
    eax = 0x1u;
L_20E219: ;
    /* 20E219: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20E220: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_20E221: ;
    /* 20E221: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 20E224: shl eax, 0x1c */
    eax = lf_shl(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 20E227: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20E229: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 20E22C: mov dword ptr [esi + 0x28], 0x20ce00 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x20CE00u);
    /* 20E233: mov dword ptr [esi + 0x34], 0x20d460 */
    U32((esi + 0x34u), 0) = (uint32_t)(0x20D460u);
    /* 20E23A: mov dword ptr [esi + 0x30], 0x20d4e0 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x20D4E0u);
    /* 20E241: mov dword ptr [esi + 0x3c], 0x20bf80 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x20BF80u);
    /* 20E248: mov word ptr [esi + 0x44], 0x14 */
    U16((esi + 0x44u), 0) = (uint16_t)(0x14u);
    /* 20E24E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 20E24F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
