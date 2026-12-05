/* 0x0033BD20 — elevado automáticamente de 311 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_00339D1A(void);
extern void fn_0033B9F9(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033BD20(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8104);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33BD20: ;
    /* 33BD20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BD21: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD23: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
    /* 33BD26: je 0x33bd32 */
    if (CC_E(fl)) goto L_33BD32;
    /* 33BD28: cmp word ptr [ecx + 0xd32], 0 */
    (void)lf_sub(&fl, U16((ecx + 0xD32u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33BD30: ja 0x33bd44 */
    if (CC_A(fl)) goto L_33BD44;
L_33BD32: ;
    /* 33BD32: push 0x276d */
    esp -= 4;
    P_U32(esp, 0) = 0x276Du;
    /* 33BD37: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33BD3C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD3F: jmp 0x33be53 */
    goto L_33BE53;
L_33BD44: ;
    /* 33BD44: cmp dword ptr [esp + 8], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD49: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BD4A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BD4B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BD4C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33BD4E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33BD4F: je 0x33bd5e */
    if (CC_E(fl)) goto L_33BD5E;
    /* 33BD51: cmp dword ptr [esp + 0x14], ecx */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD55: je 0x33bd5e */
    if (CC_E(fl)) goto L_33BD5E;
    /* 33BD57: mov eax, 0x273f */
    eax = 0x273Fu;
    /* 33BD5C: jmp 0x33bdd2 */
    goto L_33BDD2;
L_33BD5E: ;
    /* 33BD5E: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 33BD62: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD64: je 0x33bd76 */
    if (CC_E(fl)) goto L_33BD76;
    /* 33BD66: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD69: je 0x33bd76 */
    if (CC_E(fl)) goto L_33BD76;
    /* 33BD6B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD6D: je 0x33bd76 */
    if (CC_E(fl)) goto L_33BD76;
    /* 33BD6F: mov eax, 0x273c */
    eax = 0x273Cu;
    /* 33BD74: jmp 0x33bdd2 */
    goto L_33BDD2;
L_33BD76: ;
    /* 33BD76: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 33BD7A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD7C: mov ebp, 0xfe */
    ebp = 0xFEu;
    /* 33BD81: je 0x33bd91 */
    if (CC_E(fl)) goto L_33BD91;
    /* 33BD83: cmp edi, 6 */
    (void)lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD86: je 0x33bd91 */
    if (CC_E(fl)) goto L_33BD91;
    /* 33BD88: cmp edi, 0x11 */
    (void)lf_sub(&fl, edi, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD8B: je 0x33bd91 */
    if (CC_E(fl)) goto L_33BD91;
    /* 33BD8D: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD8F: jne 0x33bdcd */
    if (CC_NE(fl)) goto L_33BDCD;
L_33BD91: ;
    /* 33BD91: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD93: jne 0x33bda3 */
    if (CC_NE(fl)) goto L_33BDA3;
    /* 33BD95: cmp edi, 0x11 */
    (void)lf_sub(&fl, edi, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD98: je 0x33bda1 */
    if (CC_E(fl)) goto L_33BDA1;
    /* 33BD9A: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 33BD9C: je 0x33bda1 */
    if (CC_E(fl)) goto L_33BDA1;
    /* 33BD9E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33BD9F: jmp 0x33bda3 */
    goto L_33BDA3;
L_33BDA1: ;
    /* 33BDA1: mov eax, ecx */
    eax = ecx;
L_33BDA3: ;
    /* 33BDA3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33BDA5: jne 0x33bdb7 */
    if (CC_NE(fl)) goto L_33BDB7;
    /* 33BDA7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BDA9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BDAB: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 33BDAE: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33BDAF: and edx, 0xb */
    edx = lf_logic(&fl, edx & 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 33BDB2: add edx, 6 */
    edx = lf_add(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BDB5: mov edi, edx */
    edi = edx;
L_33BDB7: ;
    /* 33BDB7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BDB9: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BDBC: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 33BDBF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33BDC1: cmp edi, 6 */
    (void)lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BDC4: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 33BDC7: mov esi, ecx */
    esi = ecx;
    /* 33BDC9: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33BDCB: je 0x33bddd */
    if (CC_E(fl)) goto L_33BDDD;
L_33BDCD: ;
    /* 33BDCD: mov eax, 0x273b */
    eax = 0x273Bu;
L_33BDD2: ;
    /* 33BDD2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BDD3: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33BDD8: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33BDDB: jmp 0x33be50 */
    goto L_33BE50;
L_33BDDD: ;
    /* 33BDDD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BDDE: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33BDE4: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 33BDE8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33BDEA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BDEB: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 33BDED: call 0x33b9f9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033B9F9)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33BDF2: mov esi, eax */
    esi = eax;
    /* 33BDF4: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33BDF6: je 0x33be3a */
    if (CC_E(fl)) goto L_33BE3A;
    /* 33BDF8: push 0x400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x400000u;
    /* 33BDFD: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 33BDFF: mov ecx, esi */
    ecx = esi;
    /* 33BE01: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33BE06: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 33BE08: jne 0x33be15 */
    if (CC_NE(fl)) goto L_33BE15;
    /* 33BE0A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 33BE0C: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 33BE0E: mov ecx, esi */
    ecx = esi;
    /* 33BE10: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33BE15: ;
    /* 33BE15: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 33BE19: mov ecx, dword ptr [eax + 0xd3c] */
    ecx = U32((eax + 0xD3Cu), 0);
    /* 33BE1F: add eax, 0xd38 */
    eax = lf_add(&fl, eax, 0xD38u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BE24: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 33BE27: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 33BE29: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 33BE2B: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 33BE2D: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 33BE30: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33BE36: mov eax, esi */
    eax = esi;
    /* 33BE38: jmp 0x33be4f */
    goto L_33BE4F;
L_33BE3A: ;
    /* 33BE3A: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 33BE3C: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33BE42: push 0x2747 */
    esp -= 4;
    P_U32(esp, 0) = 0x2747u;
    /* 33BE47: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33BE4C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_33BE4F: ;
    /* 33BE4F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33BE50: ;
    /* 33BE50: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33BE51: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33BE52: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_33BE53: ;
    /* 33BE53: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33BE54: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
