/* 0x000878F0 — elevado automáticamente de 418 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00087B50(void);
extern void fn_000F12A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000878F0(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2111);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_878F0: ;
    /* 878F0: mov al, byte ptr [edi + 0x4b] */
    SET_LO8(eax, U8((edi + 0x4Bu), 0));
    /* 878F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 878F4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 878F6: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 878F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 878F9: je 0x87a8d */
    if (CC_E(fl)) goto L_87A8D;
    /* 878FF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 87901: mov esi, 1 */
    esi = 0x1u;
    /* 87906: lea eax, [edi + 0xd] */
    eax = (edi + 0xDu);
    /* 87909: lea esp, [esp] */
    esp = (esp);
L_87910: ;
    /* 87910: mov ecx, dword ptr [0x46405c] */
    ecx = U32(0x0046405Cu, 0);
    /* 87916: and ecx, esi */
    ecx = lf_logic(&fl, ecx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 87918: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8791B: ja 0x87a1c */
    if (CC_A(fl)) goto L_87A1C;
    /* 87921: jmp dword ptr [ecx*4 + 0x87a94] */
    switch (ecx) {
    case 0: goto L_87A20;
    case 1: goto L_87928;
    case 2: goto L_8797A;
    case 3: goto L_87A1C;
    case 4: goto L_879B5;
    case 5: goto L_87A1C;
    case 6: goto L_87A1C;
    case 7: goto L_87A1C;
    case 8: goto L_879F0;
    default: goto Lret;
    }
L_87928: ;
    /* 87928: cmp byte ptr [0x464109], bl */
    (void)lf_sub(&fl, U8(0x00464109u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8792E: je 0x87959 */
    if (CC_E(fl)) goto L_87959;
    /* 87930: cmp byte ptr [0x46410a], bl */
    (void)lf_sub(&fl, U8(0x0046410Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 87936: je 0x87959 */
    if (CC_E(fl)) goto L_87959;
    /* 87938: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8793E: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 87941: mov ecx, dword ptr [ecx + 0x2c6c] */
    ecx = U32((ecx + 0x2C6Cu), 0);
    /* 87947: mov dword ptr [eax - 5], ecx */
    U32((eax + 0xFFFFFFFBu), 0) = (uint32_t)(ecx);
    /* 8794A: mov byte ptr [eax - 1], bl */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* 8794D: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 8794F: mov byte ptr [edx + edi + 0x2c], 2 */
    U8((edx + edi + 0x2Cu), 0) = (uint8_t)(0x2u);
    /* 87954: jmp 0x87a1c */
    goto L_87A1C;
L_87959: ;
    /* 87959: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8795F: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 87962: mov ecx, dword ptr [ecx + 0xda4] */
    ecx = U32((ecx + 0xDA4u), 0);
    /* 87968: mov dword ptr [eax - 5], ecx */
    U32((eax + 0xFFFFFFFBu), 0) = (uint32_t)(ecx);
    /* 8796B: mov byte ptr [eax - 1], bl */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* 8796E: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 87970: mov byte ptr [edx + edi + 0x2c], 2 */
    U8((edx + edi + 0x2Cu), 0) = (uint8_t)(0x2u);
    /* 87975: jmp 0x87a1c */
    goto L_87A1C;
L_8797A: ;
    /* 8797A: cmp byte ptr [0x464109], bl */
    (void)lf_sub(&fl, U8(0x00464109u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 87980: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 87986: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 87989: je 0x879a0 */
    if (CC_E(fl)) goto L_879A0;
    /* 8798B: mov ecx, dword ptr [ecx + 0x271c] */
    ecx = U32((ecx + 0x271Cu), 0);
    /* 87991: mov dword ptr [eax - 5], ecx */
    U32((eax + 0xFFFFFFFBu), 0) = (uint32_t)(ecx);
    /* 87994: mov byte ptr [eax - 1], bl */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* 87997: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 87999: mov byte ptr [edx + edi + 0x2c], 8 */
    U8((edx + edi + 0x2Cu), 0) = (uint8_t)(0x8u);
    /* 8799E: jmp 0x87a1c */
    goto L_87A1C;
L_879A0: ;
    /* 879A0: mov ecx, dword ptr [ecx + 0xda8] */
    ecx = U32((ecx + 0xDA8u), 0);
    /* 879A6: mov dword ptr [eax - 5], ecx */
    U32((eax + 0xFFFFFFFBu), 0) = (uint32_t)(ecx);
    /* 879A9: mov byte ptr [eax - 1], bl */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* 879AC: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 879AE: mov byte ptr [edx + edi + 0x2c], 8 */
    U8((edx + edi + 0x2Cu), 0) = (uint8_t)(0x8u);
    /* 879B3: jmp 0x87a1c */
    goto L_87A1C;
L_879B5: ;
    /* 879B5: cmp byte ptr [0x464109], bl */
    (void)lf_sub(&fl, U8(0x00464109u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 879BB: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 879C1: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 879C4: je 0x879db */
    if (CC_E(fl)) goto L_879DB;
    /* 879C6: mov ecx, dword ptr [ecx + 0x2720] */
    ecx = U32((ecx + 0x2720u), 0);
    /* 879CC: mov dword ptr [eax - 5], ecx */
    U32((eax + 0xFFFFFFFBu), 0) = (uint32_t)(ecx);
    /* 879CF: mov byte ptr [eax - 1], bl */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* 879D2: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 879D4: mov byte ptr [edx + edi + 0x2c], 7 */
    U8((edx + edi + 0x2Cu), 0) = (uint8_t)(0x7u);
    /* 879D9: jmp 0x87a1c */
    goto L_87A1C;
L_879DB: ;
    /* 879DB: mov ecx, dword ptr [ecx + 0xdac] */
    ecx = U32((ecx + 0xDACu), 0);
    /* 879E1: mov dword ptr [eax - 5], ecx */
    U32((eax + 0xFFFFFFFBu), 0) = (uint32_t)(ecx);
    /* 879E4: mov byte ptr [eax - 1], bl */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* 879E7: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 879E9: mov byte ptr [edx + edi + 0x2c], 7 */
    U8((edx + edi + 0x2Cu), 0) = (uint8_t)(0x7u);
    /* 879EE: jmp 0x87a1c */
    goto L_87A1C;
L_879F0: ;
    /* 879F0: cmp byte ptr [0x46410e], bl */
    (void)lf_sub(&fl, U8(0x0046410Eu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 879F6: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 879FC: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 879FF: je 0x87a09 */
    if (CC_E(fl)) goto L_87A09;
    /* 87A01: mov ecx, dword ptr [ecx + 0xe98] */
    ecx = U32((ecx + 0xE98u), 0);
    /* 87A07: jmp 0x87a0f */
    goto L_87A0F;
L_87A09: ;
    /* 87A09: mov ecx, dword ptr [ecx + 0xdb0] */
    ecx = U32((ecx + 0xDB0u), 0);
L_87A0F: ;
    /* 87A0F: mov dword ptr [eax - 5], ecx */
    U32((eax + 0xFFFFFFFBu), 0) = (uint32_t)(ecx);
    /* 87A12: mov byte ptr [eax - 1], bl */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* 87A15: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 87A17: mov byte ptr [edx + edi + 0x2c], 0xb */
    U8((edx + edi + 0x2Cu), 0) = (uint8_t)(0xBu);
L_87A1C: ;
    /* 87A1C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 87A1D: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_87A20: ;
    /* 87A20: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 87A22: cmp esi, 0x10 */
    (void)lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 87A25: jb 0x87910 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_87910; }
    /* 87A2B: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 87A2D: je 0x87a8d */
    if (CC_E(fl)) goto L_87A8D;
    /* 87A2F: cmp byte ptr [esp + 0xc], bl */
    (void)lf_sub(&fl, P_U8((esp + 0xCu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 87A33: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* 87A36: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 87A39: mov word ptr [eax + 2], dx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(edx));
    /* 87A3D: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 87A42: je 0x87a60 */
    if (CC_E(fl)) goto L_87A60;
    /* 87A44: push 0x43160000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43160000u;
    /* 87A49: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87A4A: lea edx, [edi + 8] */
    edx = (edi + 0x8u);
    /* 87A4D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87A4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87A4F: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 87A54: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 87A59: push 0x43aa0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43AA0000u;
    /* 87A5E: jmp 0x87a7a */
    goto L_87A7A;
L_87A60: ;
    /* 87A60: push 0x43c80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43C80000u;
    /* 87A65: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87A66: lea ecx, [edi + 8] */
    ecx = (edi + 0x8u);
    /* 87A69: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87A6A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87A6B: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 87A70: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 87A75: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
L_87A7A: ;
    /* 87A7A: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 87A7C: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 87A81: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 87A86: mov eax, edi */
    eax = edi;
    /* 87A88: call 0x87b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00087B50)(eax);
L_87A8D: ;
    /* 87A8D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 87A8E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 87A8F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
