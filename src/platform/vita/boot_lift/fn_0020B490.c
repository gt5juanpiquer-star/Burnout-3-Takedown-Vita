/* 0x0020B490 — elevado automáticamente de 576 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F88E0(void);
extern void fn_002002B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0020B490(uint32_t esi)
{
    XB_COV(5479);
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
L_20B490: ;
    /* 20B490: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B491: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20B493: push 0x36edc8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EDC8u;
    /* 20B498: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B499: call 0x1f88e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F88E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20B49E: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B4A0: mov dword ptr [esi + 0x40], 0x94 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x94u);
    /* 20B4A7: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B4AC: mov edx, 1 */
    edx = 0x1u;
    /* 20B4B1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B4B4: mov ecx, eax */
    ecx = eax;
    /* 20B4B6: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B4B8: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20B4BB: je 0x20b4d5 */
    if (CC_E(fl)) goto L_20B4D5;
    /* 20B4BD: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B4BF: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B4C4: mov edx, 1 */
    edx = 0x1u;
    /* 20B4C9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B4CC: mov ecx, eax */
    ecx = eax;
    /* 20B4CE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B4D0: movzx eax, dx */
    eax = LO16(edx);
    /* 20B4D3: jmp 0x20b4da */
    goto L_20B4DA;
L_20B4D5: ;
    /* 20B4D5: mov eax, 1 */
    eax = 0x1u;
L_20B4DA: ;
    /* 20B4DA: test eax, 0xffff0000 */
    (void)lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B4DF: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B4E1: je 0x20b5dd */
    if (CC_E(fl)) goto L_20B5DD;
    /* 20B4E7: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B4EC: mov edx, 1 */
    edx = 0x1u;
    /* 20B4F1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B4F4: mov ecx, eax */
    ecx = eax;
    /* 20B4F6: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B4F8: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20B4FB: je 0x20b518 */
    if (CC_E(fl)) goto L_20B518;
    /* 20B4FD: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B4FF: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B504: mov edx, 1 */
    edx = 0x1u;
    /* 20B509: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B50C: mov ecx, eax */
    ecx = eax;
    /* 20B50E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B510: movzx eax, dx */
    eax = LO16(edx);
    /* 20B513: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 20B516: jmp 0x20b51f */
    goto L_20B51F;
L_20B518: ;
    /* 20B518: mov dword ptr [esp], 1 */
    U32((esp), 0) = (uint32_t)(0x1u);
L_20B51F: ;
    /* 20B51F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20B521: mov ch, byte ptr [esp + 3] */
    SET_HI8(ecx, P_U8((esp + 0x3u), 0));
    /* 20B525: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B527: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20B529: je 0x20b586 */
    if (CC_E(fl)) goto L_20B586;
    /* 20B52B: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B530: mov edx, 1 */
    edx = 0x1u;
    /* 20B535: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B538: mov ecx, eax */
    ecx = eax;
    /* 20B53A: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B53C: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20B53F: je 0x20b56c */
    if (CC_E(fl)) goto L_20B56C;
    /* 20B541: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B543: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B548: mov edx, 1 */
    edx = 0x1u;
    /* 20B54D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B550: mov ecx, eax */
    ecx = eax;
    /* 20B552: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B554: movzx eax, dx */
    eax = LO16(edx);
    /* 20B557: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B55A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20B561: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B564: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B567: jmp 0x20b6a1 */
    goto L_20B6A1;
L_20B56C: ;
    /* 20B56C: mov eax, 1 */
    eax = 0x1u;
    /* 20B571: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B574: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20B57B: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B57E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B581: jmp 0x20b6a1 */
    goto L_20B6A1;
L_20B586: ;
    /* 20B586: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B58B: mov edx, 1 */
    edx = 0x1u;
    /* 20B590: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B593: mov ecx, eax */
    ecx = eax;
    /* 20B595: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B597: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20B59A: je 0x20b5c5 */
    if (CC_E(fl)) goto L_20B5C5;
    /* 20B59C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B59E: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B5A3: mov edx, 1 */
    edx = 0x1u;
    /* 20B5A8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B5AB: mov ecx, eax */
    ecx = eax;
    /* 20B5AD: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B5AF: movzx eax, dx */
    eax = LO16(edx);
    /* 20B5B2: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B5B5: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20B5BC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20B5BD: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B5C0: jmp 0x20b6a1 */
    goto L_20B6A1;
L_20B5C5: ;
    /* 20B5C5: mov eax, 1 */
    eax = 0x1u;
    /* 20B5CA: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B5CD: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20B5D4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20B5D5: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B5D8: jmp 0x20b6a1 */
    goto L_20B6A1;
L_20B5DD: ;
    /* 20B5DD: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B5E2: mov edx, 1 */
    edx = 0x1u;
    /* 20B5E7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B5EA: mov ecx, eax */
    ecx = eax;
    /* 20B5EC: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B5EE: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20B5F1: je 0x20b60b */
    if (CC_E(fl)) goto L_20B60B;
    /* 20B5F3: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B5F5: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B5FA: mov edx, 1 */
    edx = 0x1u;
    /* 20B5FF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B602: mov ecx, eax */
    ecx = eax;
    /* 20B604: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B606: movzx eax, dx */
    eax = LO16(edx);
    /* 20B609: jmp 0x20b610 */
    goto L_20B610;
L_20B60B: ;
    /* 20B60B: mov eax, 1 */
    eax = 0x1u;
L_20B610: ;
    /* 20B610: test ah, 0xff */
    (void)lf_logic(&fl, HI8(eax) & 0xFFu, 0xFFu, 0x80u);
    /* 20B613: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B615: je 0x20b666 */
    if (CC_E(fl)) goto L_20B666;
    /* 20B617: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B61C: mov edx, 1 */
    edx = 0x1u;
    /* 20B621: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B624: mov ecx, eax */
    ecx = eax;
    /* 20B626: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B628: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20B62B: je 0x20b652 */
    if (CC_E(fl)) goto L_20B652;
    /* 20B62D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B62F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B634: mov edx, 1 */
    edx = 0x1u;
    /* 20B639: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B63C: mov ecx, eax */
    ecx = eax;
    /* 20B63E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B640: movzx eax, dx */
    eax = LO16(edx);
    /* 20B643: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B646: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20B64D: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B650: jmp 0x20b6a1 */
    goto L_20B6A1;
L_20B652: ;
    /* 20B652: mov eax, 1 */
    eax = 0x1u;
    /* 20B657: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B65A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20B661: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B664: jmp 0x20b6a1 */
    goto L_20B6A1;
L_20B666: ;
    /* 20B666: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B66B: mov edx, 1 */
    edx = 0x1u;
    /* 20B670: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B673: mov ecx, eax */
    ecx = eax;
    /* 20B675: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B677: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20B67A: je 0x20b694 */
    if (CC_E(fl)) goto L_20B694;
    /* 20B67C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B67E: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20B683: mov edx, 1 */
    edx = 0x1u;
    /* 20B688: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B68B: mov ecx, eax */
    ecx = eax;
    /* 20B68D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20B68F: movzx eax, dx */
    eax = LO16(edx);
    /* 20B692: jmp 0x20b699 */
    goto L_20B699;
L_20B694: ;
    /* 20B694: mov eax, 1 */
    eax = 0x1u;
L_20B699: ;
    /* 20B699: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20B6A0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_20B6A1: ;
    /* 20B6A1: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 20B6A4: shl eax, 0x1c */
    eax = lf_shl(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 20B6A7: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B6A9: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 20B6AC: mov dword ptr [esi + 0x28], 0x20a8f0 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x20A8F0u);
    /* 20B6B3: mov dword ptr [esi + 0x34], 0x20b2d0 */
    U32((esi + 0x34u), 0) = (uint32_t)(0x20B2D0u);
    /* 20B6BA: mov dword ptr [esi + 0x30], 0x20b320 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x20B320u);
    /* 20B6C1: mov dword ptr [esi + 0x3c], 0x20a4d0 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x20A4D0u);
    /* 20B6C8: mov word ptr [esi + 0x44], 0x98 */
    U16((esi + 0x44u), 0) = (uint16_t)(0x98u);
    /* 20B6CE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 20B6CF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
