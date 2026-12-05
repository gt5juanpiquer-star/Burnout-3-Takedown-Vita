/* 0x00332400 — elevado automáticamente de 365 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244F61(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00332400(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7951);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_332400: ;
    /* 332400: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332401: mov ebp, esp */
    ebp = esp;
    /* 332403: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 332406: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332407: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332408: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 33240B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33240D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33240E: je 0x332487 */
    if (CC_E(fl)) goto L_332487;
    /* 332410: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 332414: cmp dword ptr [esi + 0x2c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x2Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 332418: jbe 0x332487 */
    if (CC_BE(fl)) goto L_332487;
    /* 33241A: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_33241D: ;
    /* 33241D: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 33241F: mov eax, ebx */
    eax = ebx;
    /* 332421: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
L_332424: ;
    /* 332424: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 332426: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332427: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 332429: jne 0x332424 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_332424; }
    /* 33242B: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33242D: mov edi, eax */
    edi = eax;
    /* 33242F: cmp edi, 7 */
    (void)lf_sub(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 332432: jb 0x332476 */
    if (CC_B(fl)) goto L_332476;
    /* 332434: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 332436: push 0x773c44 */
    esp -= 4;
    P_U32(esp, 0) = 0x773C44u;
    /* 33243B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33243C: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 332441: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 332444: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332446: jne 0x332476 */
    if (CC_NE(fl)) goto L_332476;
    /* 332448: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 33244B: sub edi, 6 */
    edi = lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33244E: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
L_332451: ;
    /* 332451: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 332453: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332454: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 332456: jne 0x332451 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_332451; }
    /* 332458: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33245A: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33245D: je 0x332476 */
    if (CC_E(fl)) goto L_332476;
    /* 33245F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 332461: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 332464: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332465: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 332468: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332469: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33246A: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 33246F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 332472: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332474: je 0x3324aa */
    if (CC_E(fl)) goto L_3324AA;
L_332476: ;
    /* 332476: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 332479: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 33247C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33247F: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 332482: cmp ecx, dword ptr [eax + 0x2c] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 332485: jb 0x33241d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_33241D; }
L_332487: ;
    /* 332487: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 33248A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33248C: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 33248F: jbe 0x332559 */
    if (CC_BE(fl)) goto L_332559;
    /* 332495: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 332498: mov esi, eax */
    esi = eax;
    /* 33249A: imul eax, eax, 0x34 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x34u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33249D: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33249F: imul esi, esi, 0xd */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0xDu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3324A2: lea edi, [eax + 0x2c] */
    edi = (eax + 0x2Cu);
    /* 3324A5: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3324A8: jmp 0x3324bf */
    goto L_3324BF;
L_3324AA: ;
    /* 3324AA: lea eax, [edi + ebx] */
    eax = (edi + ebx);
L_3324AD: ;
    /* 3324AD: cmp byte ptr [eax], 0x3a */
    (void)lf_sub(&fl, U8((eax), 0), 0x3Au, 0xFFu, 0x80u);
    /* 3324B0: jne 0x33255c */
    if (CC_NE(fl)) goto L_33255C;
    /* 3324B6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3324B7: jmp 0x33255c */
    goto L_33255C;
L_3324BC: ;
    /* 3324BC: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
L_3324BF: ;
    /* 3324BF: dec dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3324C2: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3324C6: sub eax, 0x34 */
    eax = lf_sub(&fl, eax, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 3324C9: sub edi, 0x34 */
    edi = lf_sub(&fl, edi, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 3324CC: sub esi, 0xd */
    esi = lf_sub(&fl, esi, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 3324CF: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3324D2: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3324D5: jbe 0x33254f */
    if (CC_BE(fl)) goto L_33254F;
    /* 3324D7: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
L_3324DA: ;
    /* 3324DA: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3324DD: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 3324DF: mov eax, edx */
    eax = edx;
    /* 3324E1: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
L_3324E4: ;
    /* 3324E4: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 3324E6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3324E7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 3324E9: jne 0x3324e4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3324E4; }
    /* 3324EB: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3324ED: mov ebx, eax */
    ebx = eax;
    /* 3324EF: cmp ebx, 7 */
    (void)lf_sub(&fl, ebx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 3324F2: jb 0x332541 */
    if (CC_B(fl)) goto L_332541;
    /* 3324F4: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 3324F6: push 0x773c44 */
    esp -= 4;
    P_U32(esp, 0) = 0x773C44u;
    /* 3324FB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3324FC: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 332501: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 332504: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332506: jne 0x332541 */
    if (CC_NE(fl)) goto L_332541;
    /* 332508: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33250B: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 33250E: sub ebx, 6 */
    ebx = lf_sub(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 332511: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 332513: mov eax, dword ptr [ecx + eax*4 + 0x18] */
    eax = U32((ecx + eax * 4 + 0x18u), 0);
    /* 332517: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
L_33251A: ;
    /* 33251A: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 33251C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33251D: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 33251F: jne 0x33251a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33251A; }
    /* 332521: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 332523: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 332526: je 0x332541 */
    if (CC_E(fl)) goto L_332541;
    /* 332528: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 33252B: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 33252D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33252E: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 332531: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332532: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332535: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 33253A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33253D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33253F: je 0x332563 */
    if (CC_E(fl)) goto L_332563;
L_332541: ;
    /* 332541: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 332544: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 332547: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 33254B: cmp eax, dword ptr [edi] */
    (void)lf_sub(&fl, eax, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33254D: jb 0x3324da */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3324DA; }
L_33254F: ;
    /* 33254F: cmp dword ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 332553: ja 0x3324bc */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3324BC; }
L_332559: ;
    /* 332559: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_33255C: ;
    /* 33255C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33255D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33255E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33255F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 332560: ret 0x10 */
    goto Lret;
L_332563: ;
    /* 332563: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 332566: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 332568: jmp 0x3324ad */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3324AD; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
