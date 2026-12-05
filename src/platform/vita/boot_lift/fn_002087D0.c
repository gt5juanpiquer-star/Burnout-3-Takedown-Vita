/* 0x002087D0 — elevado automáticamente de 596 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F88E0(void);
extern void fn_002002B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002087D0(uint32_t esi)
{
    XB_COV(5411);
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
L_2087D0: ;
    /* 2087D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2087D1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2087D3: push 0x36ec38 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EC38u;
    /* 2087D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2087D9: call 0x1f88e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F88E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2087DE: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 2087E0: mov dword ptr [esi + 0x40], 0xd0 */
    U32((esi + 0x40u), 0) = (uint32_t)(0xD0u);
    /* 2087E7: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 2087EC: mov edx, 1 */
    edx = 0x1u;
    /* 2087F1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2087F4: mov ecx, eax */
    ecx = eax;
    /* 2087F6: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2087F8: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 2087FB: je 0x208815 */
    if (CC_E(fl)) goto L_208815;
    /* 2087FD: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 2087FF: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 208804: mov edx, 1 */
    edx = 0x1u;
    /* 208809: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20880C: mov ecx, eax */
    ecx = eax;
    /* 20880E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 208810: movzx eax, dx */
    eax = LO16(edx);
    /* 208813: jmp 0x20881a */
    goto L_20881A;
L_208815: ;
    /* 208815: mov eax, 1 */
    eax = 0x1u;
L_20881A: ;
    /* 20881A: test eax, 0xffff0000 */
    (void)lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20881F: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 208821: je 0x20891d */
    if (CC_E(fl)) goto L_20891D;
    /* 208827: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20882C: mov edx, 1 */
    edx = 0x1u;
    /* 208831: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208834: mov ecx, eax */
    ecx = eax;
    /* 208836: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 208838: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20883B: je 0x208858 */
    if (CC_E(fl)) goto L_208858;
    /* 20883D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20883F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 208844: mov edx, 1 */
    edx = 0x1u;
    /* 208849: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20884C: mov ecx, eax */
    ecx = eax;
    /* 20884E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 208850: movzx eax, dx */
    eax = LO16(edx);
    /* 208853: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 208856: jmp 0x20885f */
    goto L_20885F;
L_208858: ;
    /* 208858: mov dword ptr [esp], 1 */
    U32((esp), 0) = (uint32_t)(0x1u);
L_20885F: ;
    /* 20885F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 208861: mov ch, byte ptr [esp + 3] */
    SET_HI8(ecx, P_U8((esp + 0x3u), 0));
    /* 208865: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 208867: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 208869: je 0x2088c6 */
    if (CC_E(fl)) goto L_2088C6;
    /* 20886B: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 208870: mov edx, 1 */
    edx = 0x1u;
    /* 208875: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208878: mov ecx, eax */
    ecx = eax;
    /* 20887A: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20887C: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20887F: je 0x2088ac */
    if (CC_E(fl)) goto L_2088AC;
    /* 208881: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 208883: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 208888: mov edx, 1 */
    edx = 0x1u;
    /* 20888D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208890: mov ecx, eax */
    ecx = eax;
    /* 208892: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 208894: movzx eax, dx */
    eax = LO16(edx);
    /* 208897: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20889A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 2088A1: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2088A4: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2088A7: jmp 0x2089e1 */
    goto L_2089E1;
L_2088AC: ;
    /* 2088AC: mov eax, 1 */
    eax = 0x1u;
    /* 2088B1: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2088B4: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 2088BB: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2088BE: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2088C1: jmp 0x2089e1 */
    goto L_2089E1;
L_2088C6: ;
    /* 2088C6: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 2088CB: mov edx, 1 */
    edx = 0x1u;
    /* 2088D0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2088D3: mov ecx, eax */
    ecx = eax;
    /* 2088D5: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2088D7: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 2088DA: je 0x208905 */
    if (CC_E(fl)) goto L_208905;
    /* 2088DC: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 2088DE: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 2088E3: mov edx, 1 */
    edx = 0x1u;
    /* 2088E8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2088EB: mov ecx, eax */
    ecx = eax;
    /* 2088ED: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2088EF: movzx eax, dx */
    eax = LO16(edx);
    /* 2088F2: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2088F5: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 2088FC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2088FD: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 208900: jmp 0x2089e1 */
    goto L_2089E1;
L_208905: ;
    /* 208905: mov eax, 1 */
    eax = 0x1u;
    /* 20890A: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20890D: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 208914: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 208915: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 208918: jmp 0x2089e1 */
    goto L_2089E1;
L_20891D: ;
    /* 20891D: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 208922: mov edx, 1 */
    edx = 0x1u;
    /* 208927: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20892A: mov ecx, eax */
    ecx = eax;
    /* 20892C: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20892E: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 208931: je 0x20894b */
    if (CC_E(fl)) goto L_20894B;
    /* 208933: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 208935: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20893A: mov edx, 1 */
    edx = 0x1u;
    /* 20893F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208942: mov ecx, eax */
    ecx = eax;
    /* 208944: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 208946: movzx eax, dx */
    eax = LO16(edx);
    /* 208949: jmp 0x208950 */
    goto L_208950;
L_20894B: ;
    /* 20894B: mov eax, 1 */
    eax = 0x1u;
L_208950: ;
    /* 208950: test ah, 0xff */
    (void)lf_logic(&fl, HI8(eax) & 0xFFu, 0xFFu, 0x80u);
    /* 208953: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 208955: je 0x2089a6 */
    if (CC_E(fl)) goto L_2089A6;
    /* 208957: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20895C: mov edx, 1 */
    edx = 0x1u;
    /* 208961: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208964: mov ecx, eax */
    ecx = eax;
    /* 208966: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 208968: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20896B: je 0x208992 */
    if (CC_E(fl)) goto L_208992;
    /* 20896D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20896F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 208974: mov edx, 1 */
    edx = 0x1u;
    /* 208979: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20897C: mov ecx, eax */
    ecx = eax;
    /* 20897E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 208980: movzx eax, dx */
    eax = LO16(edx);
    /* 208983: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 208986: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20898D: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 208990: jmp 0x2089e1 */
    goto L_2089E1;
L_208992: ;
    /* 208992: mov eax, 1 */
    eax = 0x1u;
    /* 208997: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20899A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 2089A1: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2089A4: jmp 0x2089e1 */
    goto L_2089E1;
L_2089A6: ;
    /* 2089A6: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 2089AB: mov edx, 1 */
    edx = 0x1u;
    /* 2089B0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2089B3: mov ecx, eax */
    ecx = eax;
    /* 2089B5: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2089B7: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 2089BA: je 0x2089d4 */
    if (CC_E(fl)) goto L_2089D4;
    /* 2089BC: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 2089BE: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 2089C3: mov edx, 1 */
    edx = 0x1u;
    /* 2089C8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2089CB: mov ecx, eax */
    ecx = eax;
    /* 2089CD: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2089CF: movzx eax, dx */
    eax = LO16(edx);
    /* 2089D2: jmp 0x2089d9 */
    goto L_2089D9;
L_2089D4: ;
    /* 2089D4: mov eax, 1 */
    eax = 0x1u;
L_2089D9: ;
    /* 2089D9: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 2089E0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2089E1: ;
    /* 2089E1: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 2089E4: shl eax, 0x1c */
    eax = lf_shl(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2089E7: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2089E9: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 2089EC: mov dword ptr [esi + 0x28], 0x208210 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x208210u);
    /* 2089F3: mov dword ptr [esi + 0x34], 0x208730 */
    U32((esi + 0x34u), 0) = (uint32_t)(0x208730u);
    /* 2089FA: mov dword ptr [esi + 0x2c], 0x208b80 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x208B80u);
    /* 208A01: mov dword ptr [esi + 0x30], 0x208320 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x208320u);
    /* 208A08: mov dword ptr [esi + 0x3c], 0x2084a0 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x2084A0u);
    /* 208A0F: mov word ptr [esi + 0x44], 0x38 */
    U16((esi + 0x44u), 0) = (uint16_t)(0x38u);
    /* 208A15: mov dword ptr [esi + 0x54], 0x3c23ec */
    U32((esi + 0x54u), 0) = (uint32_t)(0x3C23ECu);
    /* 208A1C: mov word ptr [esi + 0x46], 2 */
    U16((esi + 0x46u), 0) = (uint16_t)(0x2u);
    /* 208A22: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 208A23: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
