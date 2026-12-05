/* 0x00208FA0 — elevado automáticamente de 583 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F88E0(void);
extern void fn_002002B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00208FA0(uint32_t esi)
{
    XB_COV(5421);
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
L_208FA0: ;
    /* 208FA0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 208FA1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 208FA3: push 0x36ec48 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EC48u;
    /* 208FA8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 208FA9: call 0x1f88e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F88E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 208FAE: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 208FB0: mov dword ptr [esi + 0x40], 0x88 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x88u);
    /* 208FB7: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 208FBC: mov edx, 1 */
    edx = 0x1u;
    /* 208FC1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 208FC4: mov ecx, eax */
    ecx = eax;
    /* 208FC6: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 208FC8: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 208FCB: je 0x208fe5 */
    if (CC_E(fl)) goto L_208FE5;
    /* 208FCD: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 208FCF: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 208FD4: mov edx, 1 */
    edx = 0x1u;
    /* 208FD9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208FDC: mov ecx, eax */
    ecx = eax;
    /* 208FDE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 208FE0: movzx eax, dx */
    eax = LO16(edx);
    /* 208FE3: jmp 0x208fea */
    goto L_208FEA;
L_208FE5: ;
    /* 208FE5: mov eax, 1 */
    eax = 0x1u;
L_208FEA: ;
    /* 208FEA: test eax, 0xffff0000 */
    (void)lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 208FEF: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 208FF1: je 0x2090ed */
    if (CC_E(fl)) goto L_2090ED;
    /* 208FF7: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 208FFC: mov edx, 1 */
    edx = 0x1u;
    /* 209001: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209004: mov ecx, eax */
    ecx = eax;
    /* 209006: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209008: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20900B: je 0x209028 */
    if (CC_E(fl)) goto L_209028;
    /* 20900D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20900F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209014: mov edx, 1 */
    edx = 0x1u;
    /* 209019: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20901C: mov ecx, eax */
    ecx = eax;
    /* 20901E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209020: movzx eax, dx */
    eax = LO16(edx);
    /* 209023: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 209026: jmp 0x20902f */
    goto L_20902F;
L_209028: ;
    /* 209028: mov dword ptr [esp], 1 */
    U32((esp), 0) = (uint32_t)(0x1u);
L_20902F: ;
    /* 20902F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 209031: mov ch, byte ptr [esp + 3] */
    SET_HI8(ecx, P_U8((esp + 0x3u), 0));
    /* 209035: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209037: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 209039: je 0x209096 */
    if (CC_E(fl)) goto L_209096;
    /* 20903B: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209040: mov edx, 1 */
    edx = 0x1u;
    /* 209045: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209048: mov ecx, eax */
    ecx = eax;
    /* 20904A: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20904C: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20904F: je 0x20907c */
    if (CC_E(fl)) goto L_20907C;
    /* 209051: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209053: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209058: mov edx, 1 */
    edx = 0x1u;
    /* 20905D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209060: mov ecx, eax */
    ecx = eax;
    /* 209062: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209064: movzx eax, dx */
    eax = LO16(edx);
    /* 209067: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20906A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 209071: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 209074: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 209077: jmp 0x2091b1 */
    goto L_2091B1;
L_20907C: ;
    /* 20907C: mov eax, 1 */
    eax = 0x1u;
    /* 209081: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 209084: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20908B: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 20908E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 209091: jmp 0x2091b1 */
    goto L_2091B1;
L_209096: ;
    /* 209096: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20909B: mov edx, 1 */
    edx = 0x1u;
    /* 2090A0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2090A3: mov ecx, eax */
    ecx = eax;
    /* 2090A5: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2090A7: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 2090AA: je 0x2090d5 */
    if (CC_E(fl)) goto L_2090D5;
    /* 2090AC: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 2090AE: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 2090B3: mov edx, 1 */
    edx = 0x1u;
    /* 2090B8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2090BB: mov ecx, eax */
    ecx = eax;
    /* 2090BD: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2090BF: movzx eax, dx */
    eax = LO16(edx);
    /* 2090C2: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2090C5: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 2090CC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2090CD: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2090D0: jmp 0x2091b1 */
    goto L_2091B1;
L_2090D5: ;
    /* 2090D5: mov eax, 1 */
    eax = 0x1u;
    /* 2090DA: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2090DD: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 2090E4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2090E5: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2090E8: jmp 0x2091b1 */
    goto L_2091B1;
L_2090ED: ;
    /* 2090ED: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 2090F2: mov edx, 1 */
    edx = 0x1u;
    /* 2090F7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2090FA: mov ecx, eax */
    ecx = eax;
    /* 2090FC: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2090FE: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 209101: je 0x20911b */
    if (CC_E(fl)) goto L_20911B;
    /* 209103: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209105: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20910A: mov edx, 1 */
    edx = 0x1u;
    /* 20910F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209112: mov ecx, eax */
    ecx = eax;
    /* 209114: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209116: movzx eax, dx */
    eax = LO16(edx);
    /* 209119: jmp 0x209120 */
    goto L_209120;
L_20911B: ;
    /* 20911B: mov eax, 1 */
    eax = 0x1u;
L_209120: ;
    /* 209120: test ah, 0xff */
    (void)lf_logic(&fl, HI8(eax) & 0xFFu, 0xFFu, 0x80u);
    /* 209123: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 209125: je 0x209176 */
    if (CC_E(fl)) goto L_209176;
    /* 209127: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20912C: mov edx, 1 */
    edx = 0x1u;
    /* 209131: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209134: mov ecx, eax */
    ecx = eax;
    /* 209136: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209138: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20913B: je 0x209162 */
    if (CC_E(fl)) goto L_209162;
    /* 20913D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20913F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209144: mov edx, 1 */
    edx = 0x1u;
    /* 209149: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20914C: mov ecx, eax */
    ecx = eax;
    /* 20914E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209150: movzx eax, dx */
    eax = LO16(edx);
    /* 209153: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 209156: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 20915D: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 209160: jmp 0x2091b1 */
    goto L_2091B1;
L_209162: ;
    /* 209162: mov eax, 1 */
    eax = 0x1u;
    /* 209167: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20916A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 209171: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 209174: jmp 0x2091b1 */
    goto L_2091B1;
L_209176: ;
    /* 209176: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 20917B: mov edx, 1 */
    edx = 0x1u;
    /* 209180: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209183: mov ecx, eax */
    ecx = eax;
    /* 209185: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 209187: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 20918A: je 0x2091a4 */
    if (CC_E(fl)) goto L_2091A4;
    /* 20918C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20918E: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 209193: mov edx, 1 */
    edx = 0x1u;
    /* 209198: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20919B: mov ecx, eax */
    ecx = eax;
    /* 20919D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20919F: movzx eax, dx */
    eax = LO16(edx);
    /* 2091A2: jmp 0x2091a9 */
    goto L_2091A9;
L_2091A4: ;
    /* 2091A4: mov eax, 1 */
    eax = 0x1u;
L_2091A9: ;
    /* 2091A9: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 2091B0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2091B1: ;
    /* 2091B1: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 2091B4: shl eax, 0x1c */
    eax = lf_shl(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2091B7: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2091B9: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 2091BC: mov dword ptr [esi + 0x28], 0x208de0 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x208DE0u);
    /* 2091C3: mov dword ptr [esi + 0x34], 0x208ab0 */
    U32((esi + 0x34u), 0) = (uint32_t)(0x208AB0u);
    /* 2091CA: mov dword ptr [esi + 0x2c], 0x208ae0 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x208AE0u);
    /* 2091D1: mov dword ptr [esi + 0x30], 0x208b80 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x208B80u);
    /* 2091D8: mov dword ptr [esi + 0x3c], 0x208b90 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x208B90u);
    /* 2091DF: mov word ptr [esi + 0x44], 0x20 */
    U16((esi + 0x44u), 0) = (uint16_t)(0x20u);
    /* 2091E5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2091E6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
