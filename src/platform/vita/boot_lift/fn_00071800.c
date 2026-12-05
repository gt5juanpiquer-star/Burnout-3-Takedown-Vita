/* 0x00071800 — elevado automáticamente de 414 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
extern void fn_001CECE0(void);
extern void fn_001CEE40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00071800(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1897);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_71800: ;
    /* 71800: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71801: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71802: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71803: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71804: mov edi, ecx */
    edi = ecx;
    /* 71806: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 71809: call 0x1cee40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CEE40)(esi);
    /* 7180E: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 71811: call 0x1cece0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CECE0)(eax);
    /* 71816: mov edx, dword ptr [0x40bbc0] */
    edx = U32(0x0040BBC0u, 0);
    /* 7181C: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 7181F: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 71821: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 71823: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 71825: jle 0x7184e */
    if (CC_LE(fl)) goto L_7184E;
    /* 71827: mov ecx, 0x40b6e8 */
    ecx = 0x40B6E8u;
    /* 7182C: lea esp, [esp] */
    esp = (esp);
L_71830: ;
    /* 71830: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 71832: je 0x71841 */
    if (CC_E(fl)) goto L_71841;
    /* 71834: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 71835: add ecx, 0x26c */
    ecx = lf_add(&fl, ecx, 0x26Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 7183B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7183D: jl 0x71830 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_71830; }
    /* 7183F: jmp 0x7184e */
    goto L_7184E;
L_71841: ;
    /* 71841: imul eax, eax, 0x26c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x26Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 71847: mov byte ptr [eax + 0x40b950], 0 */
    U8((eax + 0x40B950u), 0) = (uint8_t)(0x0u);
L_7184E: ;
    /* 7184E: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* 71851: mov dword ptr [edi + 4], ebp */
    U32((edi + 0x4u), 0) = (uint32_t)(ebp);
    /* 71854: call 0x1cee40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CEE40)(esi);
    /* 71859: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 7185C: call 0x1cece0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CECE0)(eax);
    /* 71861: mov edx, dword ptr [0x40bbc0] */
    edx = U32(0x0040BBC0u, 0);
    /* 71867: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* 7186A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7186C: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 7186E: jle 0x71893 */
    if (CC_LE(fl)) goto L_71893;
    /* 71870: mov ecx, 0x40b6e8 */
    ecx = 0x40B6E8u;
L_71875: ;
    /* 71875: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 71877: je 0x71886 */
    if (CC_E(fl)) goto L_71886;
    /* 71879: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7187A: add ecx, 0x26c */
    ecx = lf_add(&fl, ecx, 0x26Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 71880: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 71882: jl 0x71875 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_71875; }
    /* 71884: jmp 0x71893 */
    goto L_71893;
L_71886: ;
    /* 71886: imul eax, eax, 0x26c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x26Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 7188C: mov byte ptr [eax + 0x40b950], 0 */
    U8((eax + 0x40B950u), 0) = (uint8_t)(0x0u);
L_71893: ;
    /* 71893: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7189B: mov dword ptr [edi + 8], ebp */
    U32((edi + 0x8u), 0) = (uint32_t)(ebp);
    /* 7189E: mov cl, byte ptr [0x411f1c] */
    SET_LO8(ecx, U8(0x00411F1Cu, 0));
    /* 718A4: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 718A9: and cl, 0xfb */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFBu, 0xFFu, 0x80u));
    /* 718AC: mov byte ptr [0x411f1c], cl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(ecx));
    /* 718B2: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 718B4: mov ecx, 1 */
    ecx = 0x1u;
    /* 718B9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 718BB: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 718C3: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 718C9: je 0x71999 */
    if (CC_E(fl)) goto L_71999;
    /* 718CF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 718D0: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 718D3: mov dword ptr [0x411fb0], ecx */
    U32(0x00411FB0u, 0) = (uint32_t)(ecx);
    /* 718D9: ja 0x71999 */
    if (CC_A(fl)) goto L_71999;
    /* 718DF: jmp dword ptr [eax*4 + 0x719a0] */
    switch (eax) {
    case 0: goto L_718E6;
    case 1: goto L_718E6;
    case 2: goto L_718E6;
    case 3: goto L_718E6;
    case 4: goto L_718E6;
    default: goto Lret;
    }
L_718E6: ;
    /* 718E6: cmp dword ptr [0x411fac], ecx */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 718EC: je 0x71999 */
    if (CC_E(fl)) goto L_71999;
    /* 718F2: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 718F7: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 718FC: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 71903: je 0x71952 */
    if (CC_E(fl)) goto L_71952;
    /* 71905: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 7190A: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 7190F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71911: jne 0x71921 */
    if (CC_NE(fl)) goto L_71921;
    /* 71913: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 71918: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 7191D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7191F: jne 0x7192d */
    if (CC_NE(fl)) goto L_7192D;
L_71921: ;
    /* 71921: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 71926: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 7192B: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_7192D: ;
    /* 7192D: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 71932: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71934: je 0x71942 */
    if (CC_E(fl)) goto L_71942;
    /* 71936: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 71940: jmp 0x71952 */
    goto L_71952;
L_71942: ;
    /* 71942: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 71947: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 7194C: mov dword ptr [0x411fac], ebp */
    U32(0x00411FACu, 0) = (uint32_t)(ebp);
L_71952: ;
    /* 71952: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 71959: jne 0x71999 */
    if (CC_NE(fl)) goto L_71999;
    /* 7195B: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 71960: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 71965: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 71967: jne 0x71993 */
    if (CC_NE(fl)) goto L_71993;
    /* 71969: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 7196E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71970: je 0x71989 */
    if (CC_E(fl)) goto L_71989;
    /* 71972: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 71977: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71979: jne 0x71989 */
    if (CC_NE(fl)) goto L_71989;
    /* 7197B: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 71980: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 71985: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71987: jne 0x71993 */
    if (CC_NE(fl)) goto L_71993;
L_71989: ;
    /* 71989: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 7198E: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_71993: ;
    /* 71993: mov dword ptr [0x411fac], ebp */
    U32(0x00411FACu, 0) = (uint32_t)(ebp);
L_71999: ;
    /* 71999: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7199A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7199B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7199C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7199D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
