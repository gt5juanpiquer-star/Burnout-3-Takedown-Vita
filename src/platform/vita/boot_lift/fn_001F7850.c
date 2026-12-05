/* 0x001F7850 — elevado automáticamente de 562 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F88E0(void);
extern void fn_002002B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F7850(uint32_t esi)
{
    XB_COV(4974);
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
L_1F7850: ;
    /* 1F7850: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7851: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F7853: push 0x36df3c */
    esp -= 4;
    P_U32(esp, 0) = 0x36DF3Cu;
    /* 1F7858: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7859: call 0x1f88e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F88E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F785E: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F7860: mov dword ptr [esi + 0x40], 0x48 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x48u);
    /* 1F7867: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F786C: mov edx, 1 */
    edx = 0x1u;
    /* 1F7871: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7874: mov ecx, eax */
    ecx = eax;
    /* 1F7876: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F7878: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F787B: je 0x1f7895 */
    if (CC_E(fl)) goto L_1F7895;
    /* 1F787D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F787F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F7884: mov edx, 1 */
    edx = 0x1u;
    /* 1F7889: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F788C: mov ecx, eax */
    ecx = eax;
    /* 1F788E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F7890: movzx eax, dx */
    eax = LO16(edx);
    /* 1F7893: jmp 0x1f789a */
    goto L_1F789A;
L_1F7895: ;
    /* 1F7895: mov eax, 1 */
    eax = 0x1u;
L_1F789A: ;
    /* 1F789A: test eax, 0xffff0000 */
    (void)lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F789F: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F78A1: je 0x1f799d */
    if (CC_E(fl)) goto L_1F799D;
    /* 1F78A7: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F78AC: mov edx, 1 */
    edx = 0x1u;
    /* 1F78B1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F78B4: mov ecx, eax */
    ecx = eax;
    /* 1F78B6: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F78B8: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F78BB: je 0x1f78d8 */
    if (CC_E(fl)) goto L_1F78D8;
    /* 1F78BD: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F78BF: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F78C4: mov edx, 1 */
    edx = 0x1u;
    /* 1F78C9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F78CC: mov ecx, eax */
    ecx = eax;
    /* 1F78CE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F78D0: movzx eax, dx */
    eax = LO16(edx);
    /* 1F78D3: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 1F78D6: jmp 0x1f78df */
    goto L_1F78DF;
L_1F78D8: ;
    /* 1F78D8: mov dword ptr [esp], 1 */
    U32((esp), 0) = (uint32_t)(0x1u);
L_1F78DF: ;
    /* 1F78DF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F78E1: mov ch, byte ptr [esp + 3] */
    SET_HI8(ecx, P_U8((esp + 0x3u), 0));
    /* 1F78E5: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F78E7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F78E9: je 0x1f7946 */
    if (CC_E(fl)) goto L_1F7946;
    /* 1F78EB: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F78F0: mov edx, 1 */
    edx = 0x1u;
    /* 1F78F5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F78F8: mov ecx, eax */
    ecx = eax;
    /* 1F78FA: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F78FC: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F78FF: je 0x1f792c */
    if (CC_E(fl)) goto L_1F792C;
    /* 1F7901: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F7903: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F7908: mov edx, 1 */
    edx = 0x1u;
    /* 1F790D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7910: mov ecx, eax */
    ecx = eax;
    /* 1F7912: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F7914: movzx eax, dx */
    eax = LO16(edx);
    /* 1F7917: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F791A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F7921: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7924: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7927: jmp 0x1f7a61 */
    goto L_1F7A61;
L_1F792C: ;
    /* 1F792C: mov eax, 1 */
    eax = 0x1u;
    /* 1F7931: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7934: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F793B: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F793E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7941: jmp 0x1f7a61 */
    goto L_1F7A61;
L_1F7946: ;
    /* 1F7946: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F794B: mov edx, 1 */
    edx = 0x1u;
    /* 1F7950: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7953: mov ecx, eax */
    ecx = eax;
    /* 1F7955: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F7957: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F795A: je 0x1f7985 */
    if (CC_E(fl)) goto L_1F7985;
    /* 1F795C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F795E: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F7963: mov edx, 1 */
    edx = 0x1u;
    /* 1F7968: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F796B: mov ecx, eax */
    ecx = eax;
    /* 1F796D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F796F: movzx eax, dx */
    eax = LO16(edx);
    /* 1F7972: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7975: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F797C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F797D: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7980: jmp 0x1f7a61 */
    goto L_1F7A61;
L_1F7985: ;
    /* 1F7985: mov eax, 1 */
    eax = 0x1u;
    /* 1F798A: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F798D: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F7994: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F7995: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7998: jmp 0x1f7a61 */
    goto L_1F7A61;
L_1F799D: ;
    /* 1F799D: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F79A2: mov edx, 1 */
    edx = 0x1u;
    /* 1F79A7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F79AA: mov ecx, eax */
    ecx = eax;
    /* 1F79AC: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F79AE: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F79B1: je 0x1f79cb */
    if (CC_E(fl)) goto L_1F79CB;
    /* 1F79B3: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F79B5: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F79BA: mov edx, 1 */
    edx = 0x1u;
    /* 1F79BF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F79C2: mov ecx, eax */
    ecx = eax;
    /* 1F79C4: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F79C6: movzx eax, dx */
    eax = LO16(edx);
    /* 1F79C9: jmp 0x1f79d0 */
    goto L_1F79D0;
L_1F79CB: ;
    /* 1F79CB: mov eax, 1 */
    eax = 0x1u;
L_1F79D0: ;
    /* 1F79D0: test ah, 0xff */
    (void)lf_logic(&fl, HI8(eax) & 0xFFu, 0xFFu, 0x80u);
    /* 1F79D3: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F79D5: je 0x1f7a26 */
    if (CC_E(fl)) goto L_1F7A26;
    /* 1F79D7: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F79DC: mov edx, 1 */
    edx = 0x1u;
    /* 1F79E1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F79E4: mov ecx, eax */
    ecx = eax;
    /* 1F79E6: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F79E8: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F79EB: je 0x1f7a12 */
    if (CC_E(fl)) goto L_1F7A12;
    /* 1F79ED: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F79EF: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F79F4: mov edx, 1 */
    edx = 0x1u;
    /* 1F79F9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F79FC: mov ecx, eax */
    ecx = eax;
    /* 1F79FE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F7A00: movzx eax, dx */
    eax = LO16(edx);
    /* 1F7A03: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7A06: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F7A0D: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7A10: jmp 0x1f7a61 */
    goto L_1F7A61;
L_1F7A12: ;
    /* 1F7A12: mov eax, 1 */
    eax = 0x1u;
    /* 1F7A17: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7A1A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F7A21: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7A24: jmp 0x1f7a61 */
    goto L_1F7A61;
L_1F7A26: ;
    /* 1F7A26: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F7A2B: mov edx, 1 */
    edx = 0x1u;
    /* 1F7A30: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7A33: mov ecx, eax */
    ecx = eax;
    /* 1F7A35: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F7A37: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1F7A3A: je 0x1f7a54 */
    if (CC_E(fl)) goto L_1F7A54;
    /* 1F7A3C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1F7A3E: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1F7A43: mov edx, 1 */
    edx = 0x1u;
    /* 1F7A48: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7A4B: mov ecx, eax */
    ecx = eax;
    /* 1F7A4D: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F7A4F: movzx eax, dx */
    eax = LO16(edx);
    /* 1F7A52: jmp 0x1f7a59 */
    goto L_1F7A59;
L_1F7A54: ;
    /* 1F7A54: mov eax, 1 */
    eax = 0x1u;
L_1F7A59: ;
    /* 1F7A59: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1F7A60: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1F7A61: ;
    /* 1F7A61: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 1F7A64: shl eax, 0x1c */
    eax = lf_shl(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7A67: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7A69: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 1F7A6C: mov dword ptr [esi + 0x28], 0x1f7540 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x1F7540u);
    /* 1F7A73: mov dword ptr [esi + 0x34], 0x1f7600 */
    U32((esi + 0x34u), 0) = (uint32_t)(0x1F7600u);
    /* 1F7A7A: mov word ptr [esi + 0x44], 0 */
    U16((esi + 0x44u), 0) = (uint16_t)(0x0u);
    /* 1F7A80: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1F7A81: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
