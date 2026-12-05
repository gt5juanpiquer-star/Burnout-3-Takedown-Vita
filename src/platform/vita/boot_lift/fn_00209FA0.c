/* 0x00209FA0 — elevado automáticamente de 873 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FA4A0(void);
extern void fn_001FA8F0(void);
extern void fn_001FE630(void);
extern void fn_001FE840(void);
extern void fn_001FE880(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00209FA0(uint32_t a_s0)
{
    XB_COV(5452);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_209FA0: ;
    /* 209FA0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 209FA3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209FA4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209FA5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209FA6: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 209FAA: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 209FAD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209FAE: lea edi, [esi + 0x2c] */
    edi = (esi + 0x2Cu);
    /* 209FB1: je 0x209fc0 */
    if (CC_E(fl)) goto L_209FC0;
    /* 209FB3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209FB4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209FB5: call 0x1fe880 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FE880)(P_U32(esp, 0), P_U32(esp, 4));
    /* 209FBA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 209FBD: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_209FC0: ;
    /* 209FC0: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 209FC3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209FC5: je 0x209fe8 */
    if (CC_E(fl)) goto L_209FE8;
    /* 209FC7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209FC8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209FC9: call 0x1fe840 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FE840)(P_U32(esp, 0), P_U32(esp, 4));
    /* 209FCE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209FCF: call dword ptr [0x759780] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759780u, 0))(P_U32(esp, 0));
    /* 209FD5: mov ecx, eax */
    ecx = eax;
    /* 209FD7: mov eax, dword ptr [0x764530] */
    eax = U32(0x00764530u, 0);
    /* 209FDC: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209FDE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 209FE1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 209FE2: not eax */
    eax = ~eax;
    /* 209FE4: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209FE6: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
L_209FE8: ;
    /* 209FE8: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 209FEB: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 209FEE: mov edx, eax */
    edx = eax;
    /* 209FF0: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 209FF3: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* 209FF6: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 209FF8: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 209FFB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 209FFD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209FFF: jbe 0x20a020 */
    if (CC_BE(fl)) goto L_20A020;
    /* 20A001: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_20A003: ;
    /* 20A003: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 20A006: mov ebp, dword ptr [eax + ebx + 0xc] */
    ebp = U32((eax + ebx + 0xCu), 0);
    /* 20A00A: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A00C: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20A00E: je 0x20a015 */
    if (CC_E(fl)) goto L_20A015;
    /* 20A010: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* 20A013: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
L_20A015: ;
    /* 20A015: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 20A018: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A019: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A01C: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A01E: jb 0x20a003 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20A003; }
L_20A020: ;
    /* 20A020: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 20A023: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20A025: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A027: jbe 0x20a054 */
    if (CC_BE(fl)) goto L_20A054;
    /* 20A029: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A02B: jmp 0x20a030 */
    goto L_20A030;
L_20A030: ;
    /* 20A030: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 20A033: mov ecx, dword ptr [eax + ebx] */
    ecx = U32((eax + ebx), 0);
    /* 20A036: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A038: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A03A: je 0x20a049 */
    if (CC_E(fl)) goto L_20A049;
    /* 20A03C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A03D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A03E: call 0x1fe880 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FE880)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20A043: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A046: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_20A049: ;
    /* 20A049: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 20A04C: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A04D: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A050: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A052: jb 0x20a030 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20A030; }
L_20A054: ;
    /* 20A054: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 20A057: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A059: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20A05B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A05D: jbe 0x20a09c */
    if (CC_BE(fl)) goto L_20A09C;
    /* 20A05F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_20A061: ;
    /* 20A061: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 20A064: lea eax, [ebx + ecx] */
    eax = (ebx + ecx);
    /* 20A067: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 20A06A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A06C: je 0x20a08f */
    if (CC_E(fl)) goto L_20A08F;
    /* 20A06E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A06F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A070: call 0x1fe840 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FE840)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20A075: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A076: call dword ptr [0x759780] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759780u, 0))(P_U32(esp, 0));
    /* 20A07C: mov edx, eax */
    edx = eax;
    /* 20A07E: mov eax, dword ptr [0x764530] */
    eax = U32(0x00764530u, 0);
    /* 20A083: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A085: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20A088: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A089: not eax */
    eax = ~eax;
    /* 20A08B: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A08D: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
L_20A08F: ;
    /* 20A08F: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 20A092: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A093: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A096: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A098: jb 0x20a061 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20A061; }
    /* 20A09A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_20A09C: ;
    /* 20A09C: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 20A09F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A0A1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A0A3: jbe 0x20a0cb */
    if (CC_BE(fl)) goto L_20A0CB;
L_20A0A5: ;
    /* 20A0A5: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 20A0A8: mov ebx, dword ptr [eax + ecx + 0x14] */
    ebx = U32((eax + ecx + 0x14u), 0);
    /* 20A0AC: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A0AE: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A0B0: je 0x20a0be */
    if (CC_E(fl)) goto L_20A0BE;
    /* 20A0B2: mov dword ptr [eax + 0x14], edi */
    U32((eax + 0x14u), 0) = (uint32_t)(edi);
    /* 20A0B5: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 20A0B8: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 20A0BB: lea edi, [edi + eax*4] */
    edi = (edi + eax * 4);
L_20A0BE: ;
    /* 20A0BE: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 20A0C1: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A0C2: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A0C5: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A0C7: jb 0x20a0a5 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20A0A5; }
    /* 20A0C9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_20A0CB: ;
    /* 20A0CB: cmp dword ptr [esi + 0xc], ecx */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A0CE: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 20A0D2: jbe 0x20a13f */
    if (CC_BE(fl)) goto L_20A13F;
    /* 20A0D4: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 20A0D8: jmp 0x20a0e0 */
    goto L_20A0E0;
L_20A0E0: ;
    /* 20A0E0: mov ebx, dword ptr [esi + 0x10] */
    ebx = U32((esi + 0x10u), 0);
    /* 20A0E3: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 20A0E7: mov eax, dword ptr [ebx + edx + 0x10] */
    eax = U32((ebx + edx + 0x10u), 0);
    /* 20A0EB: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A0ED: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A0EF: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 20A0F3: jbe 0x20a124 */
    if (CC_BE(fl)) goto L_20A124;
    /* 20A0F5: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_20A0F7: ;
    /* 20A0F7: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 20A0FA: lea eax, [ecx + ebp] */
    eax = (ecx + ebp);
    /* 20A0FD: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A100: je 0x20a10f */
    if (CC_E(fl)) goto L_20A10F;
    /* 20A102: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A103: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A104: call 0x1fe880 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FE880)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20A109: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A10C: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_20A10F: ;
    /* 20A10F: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 20A113: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 20A116: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A117: add ebp, 0x14 */
    ebp = lf_add(&fl, ebp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A11A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A11C: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 20A120: jb 0x20a0f7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20A0F7; }
    /* 20A122: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_20A124: ;
    /* 20A124: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 20A128: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 20A12C: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 20A12F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A130: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A133: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A135: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 20A139: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 20A13D: jb 0x20a0e0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20A0E0; }
L_20A13F: ;
    /* 20A13F: cmp dword ptr [esi + 0xc], ecx */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A142: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 20A146: jbe 0x20a1c6 */
    if (CC_BE(fl)) goto L_20A1C6;
    /* 20A148: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 20A14C: lea esp, [esp] */
    esp = (esp);
L_20A150: ;
    /* 20A150: mov ebx, dword ptr [esi + 0x10] */
    ebx = U32((esi + 0x10u), 0);
    /* 20A153: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 20A157: mov eax, dword ptr [ebx + edx + 0x10] */
    eax = U32((ebx + edx + 0x10u), 0);
    /* 20A15B: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A15D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A15F: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 20A163: jbe 0x20a1ab */
    if (CC_BE(fl)) goto L_20A1AB;
    /* 20A165: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_20A167: ;
    /* 20A167: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 20A16A: mov ecx, dword ptr [edx + ebp + 4] */
    ecx = U32((edx + ebp + 0x4u), 0);
    /* 20A16E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A170: lea eax, [edx + ebp] */
    eax = (edx + ebp);
    /* 20A173: je 0x20a196 */
    if (CC_E(fl)) goto L_20A196;
    /* 20A175: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A176: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A177: call 0x1fe840 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FE840)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20A17C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A17D: call dword ptr [0x759780] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759780u, 0))(P_U32(esp, 0));
    /* 20A183: mov ecx, eax */
    ecx = eax;
    /* 20A185: mov eax, dword ptr [0x764530] */
    eax = U32(0x00764530u, 0);
    /* 20A18A: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A18C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20A18F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A190: not eax */
    eax = ~eax;
    /* 20A192: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A194: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
L_20A196: ;
    /* 20A196: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 20A19A: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 20A19D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A19E: add ebp, 0x14 */
    ebp = lf_add(&fl, ebp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A1A1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A1A3: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 20A1A7: jb 0x20a167 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20A167; }
    /* 20A1A9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_20A1AB: ;
    /* 20A1AB: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 20A1AF: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 20A1B3: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 20A1B6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A1B7: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A1BA: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A1BC: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 20A1C0: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 20A1C4: jb 0x20a150 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20A150; }
L_20A1C6: ;
    /* 20A1C6: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 20A1C9: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 20A1CC: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20A1CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A1D0: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 20A1D3: lea edi, [edi + edx*8] */
    edi = (edi + edx * 8);
    /* 20A1D6: jbe 0x20a22f */
    if (CC_BE(fl)) goto L_20A22F;
    /* 20A1D8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A1DA: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 20A1DE: mov edi, edi */
    edi = edi;
L_20A1E0: ;
    /* 20A1E0: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 20A1E3: lea eax, [eax + ecx + 0x14] */
    eax = (eax + ecx + 0x14u);
    /* 20A1E7: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A1EA: je 0x20a21c */
    if (CC_E(fl)) goto L_20A21C;
    /* 20A1EC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20A1EE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20A1F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A1F1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A1F2: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 20A1F4: call 0x1fa8f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001FA8F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 20A1F9: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A1FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A1FE: je 0x20a308 */
    if (CC_E(fl)) goto L_20A308;
    /* 20A204: mov ebx, dword ptr [0x764530] */
    ebx = U32(0x00764530u, 0);
    /* 20A20A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A20B: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A20C: call 0x1fa4a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FA4A0)(P_U32(esp, 0));
    /* 20A211: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A213: not ebx */
    ebx = ~ebx;
    /* 20A215: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A217: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A21A: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_20A21C: ;
    /* 20A21C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 20A220: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 20A223: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A224: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A227: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A229: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 20A22D: jb 0x20a1e0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20A1E0; }
L_20A22F: ;
    /* 20A22F: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 20A232: mov eax, dword ptr [edx + 0x14] */
    eax = U32((edx + 0x14u), 0);
    /* 20A235: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 20A238: push 0x36dfb8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DFB8u;
    /* 20A23D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A23E: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20A243: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A246: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A248: je 0x20a265 */
    if (CC_E(fl)) goto L_20A265;
    /* 20A24A: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 20A24D: mov eax, dword ptr [edx + 0x14] */
    eax = U32((edx + 0x14u), 0);
    /* 20A250: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 20A253: push 0x36e018 */
    esp -= 4;
    P_U32(esp, 0) = 0x36E018u;
    /* 20A258: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A259: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20A25E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A261: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A263: jne 0x20a28a */
    if (CC_NE(fl)) goto L_20A28A;
L_20A265: ;
    /* 20A265: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 20A268: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 20A26B: cmp byte ptr [edx + 0xd], 2 */
    (void)lf_sub(&fl, U8((edx + 0xDu), 0), 0x2u, 0xFFu, 0x80u);
    /* 20A26F: jne 0x20a28a */
    if (CC_NE(fl)) goto L_20A28A;
    /* 20A271: mov dword ptr [eax + 0xc], 0x40 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x40u);
    /* 20A278: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 20A27B: mov word ptr [eax + 0x1a], 0x24 */
    U16((eax + 0x1Au), 0) = (uint16_t)(0x24u);
    /* 20A281: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 20A284: mov word ptr [ecx + 0x18], 4 */
    U16((ecx + 0x18u), 0) = (uint16_t)(0x4u);
L_20A28A: ;
    /* 20A28A: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 20A28D: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20A28F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A291: jbe 0x20a2ba */
    if (CC_BE(fl)) goto L_20A2BA;
    /* 20A293: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_20A295: ;
    /* 20A295: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 20A298: mov ecx, dword ptr [ebx + edx] */
    ecx = U32((ebx + edx), 0);
    /* 20A29B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A29D: lea eax, [ebx + edx] */
    eax = (ebx + edx);
    /* 20A2A0: je 0x20a2af */
    if (CC_E(fl)) goto L_20A2AF;
    /* 20A2A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A2A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A2A4: call 0x1fe880 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FE880)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20A2A9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A2AC: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_20A2AF: ;
    /* 20A2AF: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 20A2B2: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A2B3: add ebx, 0x28 */
    ebx = lf_add(&fl, ebx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A2B6: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A2B8: jb 0x20a295 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20A295; }
L_20A2BA: ;
    /* 20A2BA: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 20A2BD: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20A2BF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A2C1: jbe 0x20a2fe */
    if (CC_BE(fl)) goto L_20A2FE;
    /* 20A2C3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_20A2C5: ;
    /* 20A2C5: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 20A2C8: mov ecx, dword ptr [eax + ebx + 4] */
    ecx = U32((eax + ebx + 0x4u), 0);
    /* 20A2CC: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A2CE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20A2D0: je 0x20a2f3 */
    if (CC_E(fl)) goto L_20A2F3;
    /* 20A2D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A2D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A2D4: call 0x1fe840 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FE840)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20A2D9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A2DA: call dword ptr [0x759780] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759780u, 0))(P_U32(esp, 0));
    /* 20A2E0: mov ecx, eax */
    ecx = eax;
    /* 20A2E2: mov eax, dword ptr [0x764530] */
    eax = U32(0x00764530u, 0);
    /* 20A2E7: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A2E9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20A2EC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A2ED: not eax */
    eax = ~eax;
    /* 20A2EF: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A2F1: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
L_20A2F3: ;
    /* 20A2F3: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 20A2F6: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A2F7: add ebx, 0x28 */
    ebx = lf_add(&fl, ebx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A2FA: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A2FC: jb 0x20a2c5 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20A2C5; }
L_20A2FE: ;
    /* 20A2FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20A2FF: mov eax, esi */
    eax = esi;
    /* 20A301: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20A302: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20A303: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20A304: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A307: ret  */
    goto Lret;
L_20A308: ;
    /* 20A308: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20A309: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20A30A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20A30B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A30D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20A30E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A311: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
