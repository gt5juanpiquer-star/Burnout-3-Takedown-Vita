/* 0x00354750 — elevado automáticamente de 1476 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2C39(void);
extern void fn_0034CC00(void);
extern void fn_0034CDB0(void);
extern void fn_0034E480(void);
extern void fn_00351C80(void);
extern void fn_003521F0(void);
extern void fn_00352290(void);
extern void fn_00352900(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00354750(uint32_t edi, uint32_t a_s0)
{
    XB_COV(8544);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 304 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_354750: ;
    /* 354750: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 354753: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354754: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354755: mov ebp, dword ptr [esp + 0x58] */
    ebp = P_U32((esp + 0x58u), 0);
    /* 354759: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 35475C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35475D: mov esi, 1 */
    esi = 0x1u;
    /* 354762: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 354764: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 354768: jb 0x35476e */
    if (CC_B(fl)) goto L_35476E;
    /* 35476A: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_35476E: ;
    /* 35476E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 354771: call 0x3521f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003521F0)(eax);
    /* 354776: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 35477A: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 35477D: call 0x3521f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003521F0)(eax);
    /* 354782: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* 354785: mov edx, dword ptr [ebp + 0x30] */
    edx = U32((ebp + 0x30u), 0);
    /* 354788: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 35478C: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 35478F: mov dword ptr [0x3600f4], edx */
    U32(0x003600F4u, 0) = (uint32_t)(edx);
    /* 354795: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 354798: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 35479C: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 35479F: mov dword ptr [edi + 0x1970], eax */
    U32((edi + 0x1970u), 0) = (uint32_t)(eax);
    /* 3547A5: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 3547A9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3547AA: and edx, 0xffffbfff */
    edx = lf_logic(&fl, edx & 0xFFFFBFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3547B0: mov dword ptr [edi + 0x1a10], eax */
    U32((edi + 0x1A10u), 0) = (uint32_t)(eax);
    /* 3547B6: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 3547BA: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 3547BD: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3547C0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3547C2: test ch, 0x30 */
    (void)lf_logic(&fl, HI8(ecx) & 0x30u, 0xFFu, 0x80u);
    /* 3547C5: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 3547C9: mov eax, edx */
    eax = edx;
    /* 3547CB: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 3547CF: jne 0x3547d7 */
    if (CC_NE(fl)) goto L_3547D7;
    /* 3547D1: cmp dword ptr [ebp + 0x14], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3547D5: jne 0x3547e3 */
    if (CC_NE(fl)) goto L_3547E3;
L_3547D7: ;
    /* 3547D7: or eax, 0x4000 */
    eax = lf_logic(&fl, eax | 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3547DC: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 3547E0: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
L_3547E3: ;
    /* 3547E3: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 3547E6: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3547E8: jne 0x3547ef */
    if (CC_NE(fl)) goto L_3547EF;
    /* 3547EA: mov edx, 0x11 */
    edx = 0x11u;
L_3547EF: ;
    /* 3547EF: mov eax, edx */
    eax = edx;
    /* 3547F1: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3547F4: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3547F7: mov ecx, edx */
    ecx = edx;
    /* 3547F9: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3547FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3547FE: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 354802: fild dword ptr [esp + 0x3c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x3Cu), 0));
    /* 354806: mov dword ptr [edi + 0x196c], edx */
    U32((edi + 0x196Cu), 0) = (uint32_t)(edx);
    /* 35480C: jge 0x354814 */
    if (CC_GE(fl)) goto L_354814;
    /* 35480E: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_354814: ;
    /* 354814: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 354816: fstp dword ptr [edi + 0x96c] */
    U32((edi + 0x96Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 35481C: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 354820: fild dword ptr [esp + 0x3c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x3Cu), 0));
    /* 354824: jge 0x35482c */
    if (CC_GE(fl)) goto L_35482C;
    /* 354826: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_35482C: ;
    /* 35482C: test dh, 0x10 */
    (void)lf_logic(&fl, HI8(edx) & 0x10u, 0xFFu, 0x80u);
    /* 35482F: fstp dword ptr [edi + 0x970] */
    U32((edi + 0x970u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 354835: je 0x354843 */
    if (CC_E(fl)) goto L_354843;
    /* 354837: cmp dl, 0x21 */
    (void)lf_sub(&fl, LO8(edx), 0x21u, 0xFFu, 0x80u);
    /* 35483A: mov ebx, 2 */
    ebx = 0x2u;
    /* 35483F: jne 0x354843 */
    if (CC_NE(fl)) goto L_354843;
    /* 354841: mov ebx, esi */
    ebx = esi;
L_354843: ;
    /* 354843: test dh, 1 */
    (void)lf_logic(&fl, HI8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 354846: mov esi, 2 */
    esi = 0x2u;
    /* 35484B: je 0x354854 */
    if (CC_E(fl)) goto L_354854;
    /* 35484D: mov esi, 4 */
    esi = 0x4u;
    /* 354852: jmp 0x35485e */
    goto L_35485E;
L_354854: ;
    /* 354854: test dh, 2 */
    (void)lf_logic(&fl, HI8(edx) & 0x2u, 0xFFu, 0x80u);
    /* 354857: je 0x35485e */
    if (CC_E(fl)) goto L_35485E;
    /* 354859: mov esi, 5 */
    esi = 0x5u;
L_35485E: ;
    /* 35485E: mov dword ptr [0x360160], ebx */
    U32(0x00360160u, 0) = (uint32_t)(ebx);
    /* 354864: lea ebx, [ebp + 0x34] */
    ebx = (ebp + 0x34u);
    /* 354867: mov dword ptr [0x3600f0], esi */
    U32(0x003600F0u, 0) = (uint32_t)(esi);
    /* 35486D: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 354870: je 0x354911 */
    if (CC_E(fl)) goto L_354911;
    /* 354876: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 35487A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35487C: jbe 0x3548d0 */
    if (CC_BE(fl)) goto L_3548D0;
    /* 35487E: lea edx, [edi + 0x1a14] */
    edx = (edi + 0x1A14u);
    /* 354884: lea eax, [edi + 0x1a24] */
    eax = (edi + 0x1A24u);
    /* 35488A: mov ecx, ebx */
    ecx = ebx;
    /* 35488C: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
L_354890: ;
    /* 354890: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 354892: mov ebp, dword ptr [esi] */
    ebp = U32((esi), 0);
    /* 354894: mov ebx, eax */
    ebx = eax;
    /* 354896: mov dword ptr [ebx], ebp */
    U32((ebx), 0) = (uint32_t)(ebp);
    /* 354898: mov ebp, dword ptr [esi + 4] */
    ebp = U32((esi + 0x4u), 0);
    /* 35489B: mov dword ptr [ebx + 4], ebp */
    U32((ebx + 0x4u), 0) = (uint32_t)(ebp);
    /* 35489E: mov ebp, dword ptr [esi + 8] */
    ebp = U32((esi + 0x8u), 0);
    /* 3548A1: mov dword ptr [ebx + 8], ebp */
    U32((ebx + 0x8u), 0) = (uint32_t)(ebp);
    /* 3548A4: mov ebp, dword ptr [esi + 0xc] */
    ebp = U32((esi + 0xCu), 0);
    /* 3548A7: mov dword ptr [ebx + 0xc], ebp */
    U32((ebx + 0xCu), 0) = (uint32_t)(ebp);
    /* 3548AA: mov ebp, dword ptr [esi + 0x10] */
    ebp = U32((esi + 0x10u), 0);
    /* 3548AD: mov dword ptr [ebx + 0x10], ebp */
    U32((ebx + 0x10u), 0) = (uint32_t)(ebp);
    /* 3548B0: mov esi, dword ptr [esi + 0x14] */
    esi = U32((esi + 0x14u), 0);
    /* 3548B3: mov dword ptr [ebx + 0x14], esi */
    U32((ebx + 0x14u), 0) = (uint32_t)(esi);
    /* 3548B6: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 3548BA: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 3548BC: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3548BF: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3548C2: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3548C5: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3548C6: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 3548CA: jne 0x354890 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_354890; }
    /* 3548CC: mov ebp, dword ptr [esp + 0x5c] */
    ebp = P_U32((esp + 0x5Cu), 0);
L_3548D0: ;
    /* 3548D0: mov ebp, dword ptr [ebp + 0x40] */
    ebp = U32((ebp + 0x40u), 0);
    /* 3548D3: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3548D5: je 0x354c5b */
    if (CC_E(fl)) goto L_354C5B;
    /* 3548DB: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 3548DE: lea eax, [edi + 0x1a6c] */
    eax = (edi + 0x1A6Cu);
    /* 3548E4: mov ecx, eax */
    ecx = eax;
    /* 3548E6: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 3548E8: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 3548EB: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 3548EE: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 3548F1: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 3548F4: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 3548F7: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 3548FA: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 3548FD: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* 354900: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 354903: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 354906: mov dword ptr [edi + 0x1a20], eax */
    U32((edi + 0x1A20u), 0) = (uint32_t)(eax);
    /* 35490C: jmp 0x354c5b */
    goto L_354C5B;
L_354911: ;
    /* 354911: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 354914: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 354918: and ebx, 0xf0000 */
    ebx = lf_logic(&fl, ebx & 0xF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35491E: cmp ebx, 0x30000 */
    (void)lf_sub(&fl, ebx, 0x30000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354924: ja 0x35494d */
    if (CC_A(fl)) goto L_35494D;
    /* 354926: je 0x354946 */
    if (CC_E(fl)) goto L_354946;
    /* 354928: cmp ebx, 0x10000 */
    (void)lf_sub(&fl, ebx, 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35492E: je 0x35493f */
    if (CC_E(fl)) goto L_35493F;
    /* 354930: cmp ebx, 0x20000 */
    (void)lf_sub(&fl, ebx, 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354936: jne 0x35495a */
    if (CC_NE(fl)) goto L_35495A;
    /* 354938: mov edx, 0x11 */
    edx = 0x11u;
    /* 35493D: jmp 0x35495a */
    goto L_35495A;
L_35493F: ;
    /* 35493F: mov edx, 0x1c */
    edx = 0x1Cu;
    /* 354944: jmp 0x35495a */
    goto L_35495A;
L_354946: ;
    /* 354946: mov edx, 0x1e */
    edx = 0x1Eu;
    /* 35494B: jmp 0x35495a */
    goto L_35495A;
L_35494D: ;
    /* 35494D: cmp ebx, 0x40000 */
    (void)lf_sub(&fl, ebx, 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354953: jne 0x35495a */
    if (CC_NE(fl)) goto L_35495A;
    /* 354955: mov edx, 0x12 */
    edx = 0x12u;
L_35495A: ;
    /* 35495A: imul eax, dword ptr [esp + 0x34] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)P_U32((esp + 0x34u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 35495F: imul ecx, dword ptr [esp + 0x30] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)P_U32((esp + 0x30u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 354964: mov ebx, eax */
    ebx = eax;
    /* 354966: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354967: mov eax, edx */
    eax = edx;
    /* 354969: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 35496D: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 354971: call 0x352290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00352290)(eax, P_U32(esp, 0));
    esp += 4;
    /* 354976: mov esi, eax */
    esi = eax;
    /* 354978: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 35497C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35497D: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 354981: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354982: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 354984: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 354986: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354987: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354988: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* 35498C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 35498E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 354990: mov eax, ebx */
    eax = ebx;
    /* 354992: call 0x352900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00352900)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 354997: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 35499B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35499D: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 3549A1: je 0x3549ad */
    if (CC_E(fl)) goto L_3549AD;
    /* 3549A3: mov dword ptr [esp + 0x18], 1 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x1u);
    /* 3549AB: jmp 0x3549b5 */
    goto L_3549B5;
L_3549AD: ;
    /* 3549AD: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 3549B1: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
L_3549B5: ;
    /* 3549B5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 3549B9: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3549BC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3549BE: lea eax, [ecx + esi - 1] */
    eax = (ecx + esi + 0xFFFFFFFFu);
    /* 3549C2: div esi */
    { uint32_t lf_d = esi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 3549C4: mov ebx, eax */
    ebx = eax;
    /* 3549C6: imul ebx, esi */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3549C9: test ebx, 0x3fff */
    (void)lf_logic(&fl, ebx & 0x3FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3549CF: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 3549D3: je 0x3549e3 */
    if (CC_E(fl)) goto L_3549E3;
L_3549D5: ;
    /* 3549D5: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3549D7: test ebx, 0x3fff */
    (void)lf_logic(&fl, ebx & 0x3FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3549DD: jne 0x3549d5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3549D5; }
    /* 3549DF: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
L_3549E3: ;
    /* 3549E3: push 0xbe800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBE800000u;
    /* 3549E8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3549E9: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3549EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3549F0: je 0x354baf */
    if (CC_E(fl)) goto L_354BAF;
    /* 3549F6: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 3549FA: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3549FC: mov dword ptr [edi + 0x1a84], eax */
    U32((edi + 0x1A84u), 0) = (uint32_t)(eax);
    /* 354A02: jbe 0x354a4e */
    if (CC_BE(fl)) goto L_354A4E;
    /* 354A04: lea esi, [edi + 0x1a14] */
    esi = (edi + 0x1A14u);
    /* 354A0A: lea ecx, [edi + 0x1a30] */
    ecx = (edi + 0x1A30u);
    /* 354A10: mov ebx, edx */
    ebx = edx;
L_354A12: ;
    /* 354A12: lea edx, [ecx - 0xc] */
    edx = (ecx + 0xFFFFFFF4u);
    /* 354A15: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 354A17: mov dword ptr [edx], 0x1050001 */
    U32((edx), 0) = (uint32_t)(0x1050001u);
    /* 354A1D: mov edx, eax */
    edx = eax;
    /* 354A1F: and edx, 0xfffffff */
    edx = lf_logic(&fl, edx & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354A25: mov dword ptr [ecx - 8], edx */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 354A28: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 354A2C: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 354A2E: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 354A32: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 354A35: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 354A37: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 354A3A: mov dword ptr [ecx - 4], edx */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 354A3D: add eax, dword ptr [esp + 0x3c] */
    eax = lf_add(&fl, eax, P_U32((esp + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 354A41: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 354A44: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 354A47: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 354A48: jne 0x354a12 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_354A12; }
    /* 354A4A: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
L_354A4E: ;
    /* 354A4E: cmp dword ptr [esp + 0x20], 0x780 */
    (void)lf_sub(&fl, P_U32((esp + 0x20u), 0), 0x780u, 0xFFFFFFFFu, 0x80000000u);
    /* 354A56: je 0x354a9a */
    if (CC_E(fl)) goto L_354A9A;
    /* 354A58: mov ecx, dword ptr [edi + 0x1a84] */
    ecx = U32((edi + 0x1A84u), 0);
    /* 354A5E: mov esi, dword ptr [edi + 0x1a14] */
    esi = U32((edi + 0x1A14u), 0);
    /* 354A64: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354A66: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 354A6A: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 354A6E: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 354A72: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 354A76: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 354A7A: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 354A7E: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 354A82: mov dword ptr [esp + 0x48], ebx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ebx);
    /* 354A86: call 0x34cdb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CDB0)(esi);
    /* 354A8B: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 354A8F: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 354A93: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354A95: call 0x34e480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E480)(eax, ecx);
L_354A9A: ;
    /* 354A9A: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 354A9E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354AA0: je 0x354b3d */
    if (CC_E(fl)) goto L_354B3D;
    /* 354AA6: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 354AAA: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 354AAE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354AAF: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 354AB3: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 354AB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354AB8: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 354ABC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 354ABE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 354AC0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 354AC2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354AC3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 354AC5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 354AC7: call 0x352900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00352900)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 354ACC: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 354AD0: mov ebx, eax */
    ebx = eax;
    /* 354AD2: imul eax, esi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 354AD5: push 0xbe800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBE800000u;
    /* 354ADA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354ADB: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 354AE0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354AE2: je 0x354baf */
    if (CC_E(fl)) goto L_354BAF;
    /* 354AE8: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 354AEB: mov dword ptr [edi + 0x1a88], eax */
    U32((edi + 0x1A88u), 0) = (uint32_t)(eax);
    /* 354AF1: jb 0x354b3d */
    if (CC_B(fl)) goto L_354B3D;
    /* 354AF3: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 354AF7: lea esi, [edi + 0x1a18] */
    esi = (edi + 0x1A18u);
    /* 354AFD: lea ecx, [edi + 0x1a48] */
    ecx = (edi + 0x1A48u);
L_354B03: ;
    /* 354B03: lea edx, [ecx - 0xc] */
    edx = (ecx + 0xFFFFFFF4u);
    /* 354B06: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 354B08: mov dword ptr [edx], 0x1050001 */
    U32((edx), 0) = (uint32_t)(0x1050001u);
    /* 354B0E: mov edx, eax */
    edx = eax;
    /* 354B10: and edx, 0xfffffff */
    edx = lf_logic(&fl, edx & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354B16: mov dword ptr [ecx - 8], edx */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 354B19: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 354B1D: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 354B1F: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 354B23: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 354B26: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 354B28: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 354B2B: mov dword ptr [ecx - 4], edx */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 354B2E: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 354B30: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 354B33: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 354B36: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 354B37: jne 0x354b03 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_354B03; }
    /* 354B39: mov ebp, dword ptr [esp + 0x5c] */
    ebp = P_U32((esp + 0x5Cu), 0);
L_354B3D: ;
    /* 354B3D: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 354B40: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354B42: je 0x354c5b */
    if (CC_E(fl)) goto L_354C5B;
    /* 354B48: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 354B4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354B4D: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 354B51: call 0x352290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00352290)(eax, P_U32(esp, 0));
    esp += 4;
    /* 354B56: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 354B5A: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 354B5E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354B5F: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 354B63: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354B64: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 354B68: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 354B6A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 354B6C: mov ebx, eax */
    ebx = eax;
    /* 354B6E: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 354B72: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354B73: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354B74: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 354B76: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 354B78: mov eax, ebp */
    eax = ebp;
    /* 354B7A: call 0x352900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00352900)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 354B7F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 354B81: lea eax, [eax + ebx - 1] */
    eax = (eax + ebx + 0xFFFFFFFFu);
    /* 354B85: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 354B87: mov esi, eax */
    esi = eax;
    /* 354B89: imul esi, ebx */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 354B8C: test esi, 0x3fff */
    (void)lf_logic(&fl, esi & 0x3FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354B92: je 0x354b9e */
    if (CC_E(fl)) goto L_354B9E;
L_354B94: ;
    /* 354B94: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 354B96: test esi, 0x3fff */
    (void)lf_logic(&fl, esi & 0x3FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354B9C: jne 0x354b94 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_354B94; }
L_354B9E: ;
    /* 354B9E: push 0xbe800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBE800000u;
    /* 354BA3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354BA4: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 354BA9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 354BAB: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 354BAD: jne 0x354bbd */
    if (CC_NE(fl)) goto L_354BBD;
L_354BAF: ;
    /* 354BAF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 354BB0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 354BB1: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 354BB6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 354BB7: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 354BBA: ret 4 */
    goto Lret;
L_354BBD: ;
    /* 354BBD: lea ecx, [edi + 0x1a6c] */
    ecx = (edi + 0x1A6Cu);
    /* 354BC3: mov dword ptr [edi + 0x1a8c], eax */
    U32((edi + 0x1A8Cu), 0) = (uint32_t)(eax);
    /* 354BC9: mov dword ptr [edi + 0x1a20], ecx */
    U32((edi + 0x1A20u), 0) = (uint32_t)(ecx);
    /* 354BCF: mov ebx, eax */
    ebx = eax;
    /* 354BD1: and ebx, 0xfffffff */
    ebx = lf_logic(&fl, ebx & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354BD7: cmp ebp, 0x780 */
    (void)lf_sub(&fl, ebp, 0x780u, 0xFFFFFFFFu, 0x80000000u);
    /* 354BDD: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 354BE0: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 354BE4: mov dword ptr [ecx + 0xc], ebx */
    U32((ecx + 0xCu), 0) = (uint32_t)(ebx);
    /* 354BE7: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 354BEB: mov dword ptr [ecx], 0x1050001 */
    U32((ecx), 0) = (uint32_t)(0x1050001u);
    /* 354BF1: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 354BF4: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 354BF7: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 354BFA: je 0x354c5b */
    if (CC_E(fl)) goto L_354C5B;
    /* 354BFC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 354BFE: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 354C02: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 354C06: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 354C0A: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 354C0E: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 354C12: mov dword ptr [esp + 0x48], esi */
    P_U32((esp + 0x48u), 0) = (uint32_t)(esi);
    /* 354C16: mov esi, dword ptr [edi + 0x1a20] */
    esi = U32((edi + 0x1A20u), 0);
    /* 354C1C: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 354C20: mov dword ptr [esp + 0x40], 0x80000001 */
    P_U32((esp + 0x40u), 0) = (uint32_t)(0x80000001u);
    /* 354C28: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 354C2C: call 0x34cdb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CDB0)(esi);
    /* 354C31: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 354C35: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 354C39: mov al, byte ptr [edx + 0x35c1a8] */
    SET_LO8(eax, U8((edx + 0x35C1A8u), 0));
    /* 354C3F: and al, 0x3c */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3Cu, 0xFFu, 0x80u));
    /* 354C41: cmp al, 0x20 */
    (void)lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u);
    /* 354C43: jne 0x354c4d */
    if (CC_NE(fl)) goto L_354C4D;
    /* 354C45: mov dword ptr [esp + 0x40], 0x84000001 */
    P_U32((esp + 0x40u), 0) = (uint32_t)(0x84000001u);
L_354C4D: ;
    /* 354C4D: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 354C51: mov eax, 1 */
    eax = 0x1u;
    /* 354C56: call 0x34e480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E480)(eax, ecx);
L_354C5B: ;
    /* 354C5B: mov eax, dword ptr [edi + 0x1a10] */
    eax = U32((edi + 0x1A10u), 0);
    /* 354C61: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 354C63: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354C65: jbe 0x354ca4 */
    if (CC_BE(fl)) goto L_354CA4;
    /* 354C67: lea ebx, [edi + 0x1a14] */
    ebx = (edi + 0x1A14u);
    /* 354C6D: lea ecx, [ecx] */
    ecx = (ecx);
L_354C70: ;
    /* 354C70: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 354C72: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 354C74: test eax, 0xffff */
    (void)lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354C79: jne 0x354c94 */
    if (CC_NE(fl)) goto L_354C94;
    /* 354C7B: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354C80: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354C85: jne 0x354c94 */
    if (CC_NE(fl)) goto L_354C94;
    /* 354C87: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 354C8A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354C8C: je 0x354c94 */
    if (CC_E(fl)) goto L_354C94;
    /* 354C8E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354C8F: call 0x34cc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC00)(P_U32(esp, 0));
    esp += 4;
L_354C94: ;
    /* 354C94: inc dword ptr [ecx] */
    { uint32_t lf_c = fl.cf;
      U32((ecx), 0) = (uint32_t)(lf_inc(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 354C96: mov eax, dword ptr [edi + 0x1a10] */
    eax = U32((edi + 0x1A10u), 0);
    /* 354C9C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 354C9D: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 354CA0: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354CA2: jb 0x354c70 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_354C70; }
L_354CA4: ;
    /* 354CA4: mov ecx, dword ptr [edi + 0x1a20] */
    ecx = U32((edi + 0x1A20u), 0);
    /* 354CAA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 354CAC: je 0x354cd2 */
    if (CC_E(fl)) goto L_354CD2;
    /* 354CAE: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 354CB0: test eax, 0xffff */
    (void)lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 354CB5: jne 0x354cd0 */
    if (CC_NE(fl)) goto L_354CD0;
    /* 354CB7: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354CBC: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 354CC1: jne 0x354cd0 */
    if (CC_NE(fl)) goto L_354CD0;
    /* 354CC3: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 354CC6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354CC8: je 0x354cd0 */
    if (CC_E(fl)) goto L_354CD0;
    /* 354CCA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354CCB: call 0x34cc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC00)(P_U32(esp, 0));
    esp += 4;
L_354CD0: ;
    /* 354CD0: inc dword ptr [ecx] */
    { uint32_t lf_c = fl.cf;
      U32((ecx), 0) = (uint32_t)(lf_inc(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_354CD2: ;
    /* 354CD2: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 354CD4: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 354CD7: jb 0x354ce7 */
    if (CC_B(fl)) goto L_354CE7;
    /* 354CD9: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 354CDE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354CDF: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 354CE1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 354CE2: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_354CE7: ;
    /* 354CE7: mov ecx, dword ptr [edi + 0x1a10] */
    ecx = U32((edi + 0x1A10u), 0);
    /* 354CED: mov dword ptr [eax], 0xc0120 */
    U32((eax), 0) = (uint32_t)(0xC0120u);
    /* 354CF3: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 354CFA: mov dword ptr [eax + 8], 1 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x1u);
    /* 354D01: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 354D04: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 354D05: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 354D08: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 354D09: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 354D0B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 354D0D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 354D0E: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 354D11: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
