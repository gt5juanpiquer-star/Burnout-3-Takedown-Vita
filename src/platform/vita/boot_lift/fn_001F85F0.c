/* 0x001F85F0 — elevado automáticamente de 561 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F88E0(void);
extern void fn_002002B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F85F0(uint32_t esi)
{
    XB_COV(5004);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1F85F0: ;
    /* 1F85F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F85F1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F85F3: push 0x36df4c */
    esp -= 4;
    P_U32(esp, 0) = 0x36DF4Cu;
    /* 1F85F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F85F9: call 0x1f88e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F88E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F85FE: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F8600: mov dword ptr [esi + 0x40], 0x4c */
    U32((esi + 0x40u), 0) = (uint32_t)(0x4Cu);
    /* 1F8607: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F860C: mov edx, 1 */
    edx = 0x1u;
    /* 1F8611: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8614: mov ecx, eax */
    ecx = eax;
    /* 1F8616: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F8618: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F861B: je 0x1f8635 */
    if (CC_E(fl)) goto L_1F8635;
    /* 1F861D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F861F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F8624: mov edx, 1 */
    edx = 0x1u;
    /* 1F8629: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F862C: mov ecx, eax */
    ecx = eax;
    /* 1F862E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F8630: movzx eax, dx */
    eax = LO16(edx);
    /* 1F8633: jmp 0x1f863a */
    goto L_1F863A;
L_1F8635: ;
    /* 1F8635: mov eax, 1 */
    eax = 0x1u;
L_1F863A: ;
    /* 1F863A: test eax, 0xffff0000 */
    (void)lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F863F: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F8641: je 0x1f873d */
    if (CC_E(fl)) goto L_1F873D;
    /* 1F8647: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F864C: mov edx, 1 */
    edx = 0x1u;
    /* 1F8651: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8654: mov ecx, eax */
    ecx = eax;
    /* 1F8656: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F8658: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F865B: je 0x1f8678 */
    if (CC_E(fl)) goto L_1F8678;
    /* 1F865D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F865F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F8664: mov edx, 1 */
    edx = 0x1u;
    /* 1F8669: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F866C: mov ecx, eax */
    ecx = eax;
    /* 1F866E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F8670: movzx eax, dx */
    eax = LO16(edx);
    /* 1F8673: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 1F8676: jmp 0x1f867f */
    goto L_1F867F;
L_1F8678: ;
    /* 1F8678: mov dword ptr [esp], 1 */
    U32((esp), 0) = (uint32_t)(0x1u);
L_1F867F: ;
    /* 1F867F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8681: mov ch, byte ptr [esp + 3] */
    SET_HI8(ecx, P_U8((esp + 0x3u), 0));
    /* 1F8685: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F8687: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8689: je 0x1f86e6 */
    if (CC_E(fl)) goto L_1F86E6;
    /* 1F868B: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F8690: mov edx, 1 */
    edx = 0x1u;
    /* 1F8695: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8698: mov ecx, eax */
    ecx = eax;
    /* 1F869A: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F869C: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F869F: je 0x1f86cc */
    if (CC_E(fl)) goto L_1F86CC;
    /* 1F86A1: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F86A3: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F86A8: mov edx, 1 */
    edx = 0x1u;
    /* 1F86AD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F86B0: mov ecx, eax */
    ecx = eax;
    /* 1F86B2: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F86B4: movzx eax, dx */
    eax = LO16(edx);
    /* 1F86B7: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F86BA: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F86C1: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F86C4: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F86C7: jmp 0x1f8801 */
    goto L_1F8801;
L_1F86CC: ;
    /* 1F86CC: mov eax, 1 */
    eax = 0x1u;
    /* 1F86D1: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F86D4: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F86DB: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F86DE: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F86E1: jmp 0x1f8801 */
    goto L_1F8801;
L_1F86E6: ;
    /* 1F86E6: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F86EB: mov edx, 1 */
    edx = 0x1u;
    /* 1F86F0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F86F3: mov ecx, eax */
    ecx = eax;
    /* 1F86F5: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F86F7: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F86FA: je 0x1f8725 */
    if (CC_E(fl)) goto L_1F8725;
    /* 1F86FC: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F86FE: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F8703: mov edx, 1 */
    edx = 0x1u;
    /* 1F8708: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F870B: mov ecx, eax */
    ecx = eax;
    /* 1F870D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F870F: movzx eax, dx */
    eax = LO16(edx);
    /* 1F8712: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8715: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F871C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F871D: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8720: jmp 0x1f8801 */
    goto L_1F8801;
L_1F8725: ;
    /* 1F8725: mov eax, 1 */
    eax = 0x1u;
    /* 1F872A: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F872D: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F8734: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F8735: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8738: jmp 0x1f8801 */
    goto L_1F8801;
L_1F873D: ;
    /* 1F873D: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F8742: mov edx, 1 */
    edx = 0x1u;
    /* 1F8747: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F874A: mov ecx, eax */
    ecx = eax;
    /* 1F874C: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F874E: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F8751: je 0x1f876b */
    if (CC_E(fl)) goto L_1F876B;
    /* 1F8753: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F8755: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F875A: mov edx, 1 */
    edx = 0x1u;
    /* 1F875F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8762: mov ecx, eax */
    ecx = eax;
    /* 1F8764: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F8766: movzx eax, dx */
    eax = LO16(edx);
    /* 1F8769: jmp 0x1f8770 */
    goto L_1F8770;
L_1F876B: ;
    /* 1F876B: mov eax, 1 */
    eax = 0x1u;
L_1F8770: ;
    /* 1F8770: test ah, 0xff */
    (void)lf_logic(&fl, HI8(eax) & 0xFFu, 0xFFu, 0x80u);
    /* 1F8773: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F8775: je 0x1f87c6 */
    if (CC_E(fl)) goto L_1F87C6;
    /* 1F8777: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F877C: mov edx, 1 */
    edx = 0x1u;
    /* 1F8781: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8784: mov ecx, eax */
    ecx = eax;
    /* 1F8786: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F8788: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F878B: je 0x1f87b2 */
    if (CC_E(fl)) goto L_1F87B2;
    /* 1F878D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F878F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F8794: mov edx, 1 */
    edx = 0x1u;
    /* 1F8799: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F879C: mov ecx, eax */
    ecx = eax;
    /* 1F879E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F87A0: movzx eax, dx */
    eax = LO16(edx);
    /* 1F87A3: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F87A6: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F87AD: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F87B0: jmp 0x1f8801 */
    goto L_1F8801;
L_1F87B2: ;
    /* 1F87B2: mov eax, 1 */
    eax = 0x1u;
    /* 1F87B7: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F87BA: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F87C1: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F87C4: jmp 0x1f8801 */
    goto L_1F8801;
L_1F87C6: ;
    /* 1F87C6: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F87CB: mov edx, 1 */
    edx = 0x1u;
    /* 1F87D0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F87D3: mov ecx, eax */
    ecx = eax;
    /* 1F87D5: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F87D7: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F87DA: je 0x1f87f4 */
    if (CC_E(fl)) goto L_1F87F4;
    /* 1F87DC: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F87DE: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F87E3: mov edx, 1 */
    edx = 0x1u;
    /* 1F87E8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F87EB: mov ecx, eax */
    ecx = eax;
    /* 1F87ED: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F87EF: movzx eax, dx */
    eax = LO16(edx);
    /* 1F87F2: jmp 0x1f87f9 */
    goto L_1F87F9;
L_1F87F4: ;
    /* 1F87F4: mov eax, 1 */
    eax = 0x1u;
L_1F87F9: ;
    /* 1F87F9: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F8800: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1F8801: ;
    /* 1F8801: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 1F8804: shl eax, 0x1c */
    eax = lf_shl(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8807: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8809: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 1F880C: mov dword ptr [esi + 0x28], 0x1f7e80 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x1F7E80u);
    /* 1F8813: mov word ptr [esi + 0x44], 0 */
    U16((esi + 0x44u), 0) = (uint16_t)(0x0u);
    /* 1F8819: mov word ptr [esi + 0x46], 1 */
    U16((esi + 0x46u), 0) = (uint16_t)(0x1u);
    /* 1F881F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1F8820: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
