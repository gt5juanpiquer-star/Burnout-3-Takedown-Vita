/* 0x00243870 — elevado automáticamente de 643 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243800(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00243870(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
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
    esp = lf_base + 464 - 20;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
L_243870: ;
    /* 243870: mov eax, dword ptr [esp + 8] */
    eax = U32((esp + 0x8u), 0);
    /* 243874: sub esp, 0x100 */
    esp = lf_sub(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 24387A: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24387D: jb 0x243aec */
    if (CC_B(fl)) goto L_243AEC;
    /* 243883: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 243884: mov ebp, dword ptr [esp + 0x110] */
    ebp = U32((esp + 0x110u), 0);
    /* 24388B: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24388D: je 0x243aeb */
    if (CC_E(fl)) goto L_243AEB;
    /* 243893: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 243894: mov ebx, dword ptr [esp + 0x10c] */
    ebx = U32((esp + 0x10Cu), 0);
    /* 24389B: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 24389C: lea esi, [eax - 1] */
    esi = (eax + 0xFFFFFFFFu);
    /* 24389F: imul esi, ebp */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2438A2: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2438A4: mov dword ptr [esp + 0x14], 0 */
    U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 2438AC: mov dword ptr [esp + 0xc], ebx */
    U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 2438B0: mov dword ptr [esp + 0x10], esi */
    U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 2438B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
L_2438B5: ;
    /* 2438B5: mov eax, esi */
    eax = esi;
    /* 2438B7: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2438B9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2438BB: div ebp */
    { uint32_t lf_d = ebp; uint64_t lf_n = ((uint64_t)edx << 32) | eax; if (!lf_d) lf_d = 1; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); }
    /* 2438BD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2438BE: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2438C1: ja 0x2438ff */
    if (CC_A(fl)) goto L_2438FF;
    /* 2438C3: mov eax, dword ptr [esp + 0x120] */
    eax = U32((esp + 0x120u), 0);
    /* 2438CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2438CB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2438CC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2438CD: mov eax, esi */
    eax = esi;
    /* 2438CF: call 0x243800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243800)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 2438D4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2438D7: ;
    /* 2438D7: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* 2438DB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2438DC: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2438E0: js 0x243ae8 */
    if (CC_S(fl)) goto L_243AE8;
    /* 2438E6: mov edx, dword ptr [esp + eax*4 + 0x20] */
    edx = U32((esp + eax * 4 + 0x20u), 0);
    /* 2438EA: mov eax, dword ptr [esp + eax*4 + 0x98] */
    eax = U32((esp + eax * 4 + 0x98u), 0);
    /* 2438F1: mov dword ptr [esp + 0x10], edx */
    U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 2438F5: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2438F9: mov ebx, edx */
    ebx = edx;
    /* 2438FB: mov esi, eax */
    esi = eax;
    /* 2438FD: jmp 0x2438b5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2438B5; }
L_2438FF: ;
    /* 2438FF: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 243901: imul eax, ebp */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 243904: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 243906: mov edi, eax */
    edi = eax;
    /* 243908: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 243909: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 24390A: call dword ptr [esp + 0x128] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esp + 0x128u), 0))(U32(esp, 0), U32(esp, 4));
    /* 243911: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 243914: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243916: jle 0x24393a */
    if (CC_LE(fl)) goto L_24393A;
    /* 243918: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24391A: mov eax, edi */
    eax = edi;
    /* 24391C: je 0x24393a */
    if (CC_E(fl)) goto L_24393A;
    /* 24391E: mov ecx, ebx */
    ecx = ebx;
    /* 243920: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 243922: mov esi, ebp */
    esi = ebp;
L_243924: ;
    /* 243924: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 243926: mov dl, byte ptr [ecx + eax] */
    SET_LO8(edx, U8((ecx + eax), 0));
    /* 243929: mov byte ptr [ecx + eax], bl */
    U8((ecx + eax), 0) = (uint8_t)(LO8(ebx));
    /* 24392C: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 24392E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24392F: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243930: jne 0x243924 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_243924; }
    /* 243932: mov ebx, dword ptr [esp + 0x10] */
    ebx = U32((esp + 0x10u), 0);
    /* 243936: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
L_24393A: ;
    /* 24393A: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 24393B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 24393C: call dword ptr [esp + 0x128] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esp + 0x128u), 0))(U32(esp, 0), U32(esp, 4));
    /* 243943: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 243946: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243948: jle 0x24396c */
    if (CC_LE(fl)) goto L_24396C;
    /* 24394A: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24394C: mov eax, esi */
    eax = esi;
    /* 24394E: je 0x24396c */
    if (CC_E(fl)) goto L_24396C;
    /* 243950: mov ecx, ebx */
    ecx = ebx;
    /* 243952: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 243954: mov esi, ebp */
    esi = ebp;
L_243956: ;
    /* 243956: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 243958: mov dl, byte ptr [ecx + eax] */
    SET_LO8(edx, U8((ecx + eax), 0));
    /* 24395B: mov byte ptr [ecx + eax], bl */
    U8((ecx + eax), 0) = (uint8_t)(LO8(ebx));
    /* 24395E: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 243960: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243961: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243962: jne 0x243956 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_243956; }
    /* 243964: mov ebx, dword ptr [esp + 0x10] */
    ebx = U32((esp + 0x10u), 0);
    /* 243968: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
L_24396C: ;
    /* 24396C: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 24396D: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 24396E: call dword ptr [esp + 0x128] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esp + 0x128u), 0))(U32(esp, 0), U32(esp, 4));
    /* 243975: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 243978: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24397A: jle 0x24399a */
    if (CC_LE(fl)) goto L_24399A;
    /* 24397C: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24397E: mov eax, esi */
    eax = esi;
    /* 243980: je 0x24399a */
    if (CC_E(fl)) goto L_24399A;
    /* 243982: mov ecx, edi */
    ecx = edi;
    /* 243984: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 243986: mov esi, ebp */
    esi = ebp;
L_243988: ;
    /* 243988: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 24398A: mov dl, byte ptr [ecx + eax] */
    SET_LO8(edx, U8((ecx + eax), 0));
    /* 24398D: mov byte ptr [ecx + eax], bl */
    U8((ecx + eax), 0) = (uint8_t)(LO8(ebx));
    /* 243990: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 243992: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243993: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243994: jne 0x243988 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_243988; }
    /* 243996: mov ebx, dword ptr [esp + 0x10] */
    ebx = U32((esp + 0x10u), 0);
L_24399A: ;
    /* 24399A: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
    /* 24399E: mov edi, edi */
    edi = edi;
L_2439A0: ;
    /* 2439A0: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2439A2: jbe 0x2439c0 */
    if (CC_BE(fl)) goto L_2439C0;
L_2439A4: ;
    /* 2439A4: add ebx, ebp */
    ebx = lf_add(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2439A6: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2439A8: jae 0x2439c0 */
    if (CC_AE(fl)) goto L_2439C0;
    /* 2439AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2439AB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2439AC: call dword ptr [esp + 0x128] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esp + 0x128u), 0))(U32(esp, 0), U32(esp, 4));
    /* 2439B3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2439B6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2439B8: jle 0x2439a4 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_2439A4; }
    /* 2439BA: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2439BC: ja 0x2439e0 */
    if (CC_A(fl)) goto L_2439E0;
    /* 2439BE: mov edi, edi */
    edi = edi;
L_2439C0: ;
    /* 2439C0: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 2439C4: add ebx, ebp */
    ebx = lf_add(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2439C6: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2439C8: ja 0x2439e0 */
    if (CC_A(fl)) goto L_2439E0;
    /* 2439CA: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2439CB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2439CC: call dword ptr [esp + 0x128] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esp + 0x128u), 0))(U32(esp, 0), U32(esp, 4));
    /* 2439D3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2439D6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2439D8: jle 0x2439c0 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_2439C0; }
    /* 2439DA: lea ebx, [ebx] */
    ebx = (ebx);
L_2439E0: ;
    /* 2439E0: sub esi, ebp */
    esi = lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2439E2: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2439E4: jbe 0x2439f6 */
    if (CC_BE(fl)) goto L_2439F6;
    /* 2439E6: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2439E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2439E8: call dword ptr [esp + 0x128] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esp + 0x128u), 0))(U32(esp, 0), U32(esp, 4));
    /* 2439EF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2439F2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2439F4: jg 0x2439e0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2439E0; }
L_2439F6: ;
    /* 2439F6: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2439F8: ja 0x243a3c */
    if (CC_A(fl)) goto L_243A3C;
    /* 2439FA: mov eax, esi */
    eax = esi;
    /* 2439FC: je 0x243a2d */
    if (CC_E(fl)) goto L_243A2D;
    /* 2439FE: mov ecx, dword ptr [esp + 0x11c] */
    ecx = U32((esp + 0x11Cu), 0);
    /* 243A05: mov ebp, ebx */
    ebp = ebx;
    /* 243A07: sub ebp, esi */
    ebp = lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 243A09: mov dword ptr [esp + 0x1c], ecx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 243A0D: lea ecx, [ecx] */
    ecx = (ecx);
L_243A10: ;
    /* 243A10: mov cl, byte ptr [eax + ebp] */
    SET_LO8(ecx, U8((eax + ebp), 0));
    /* 243A13: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 243A15: mov byte ptr [eax + ebp], dl */
    U8((eax + ebp), 0) = (uint8_t)(LO8(edx));
    /* 243A18: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 243A1A: mov ecx, dword ptr [esp + 0x1c] */
    ecx = U32((esp + 0x1Cu), 0);
    /* 243A1E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243A1F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243A20: mov dword ptr [esp + 0x1c], ecx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 243A24: jne 0x243a10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_243A10; }
    /* 243A26: mov ebp, dword ptr [esp + 0x11c] */
    ebp = U32((esp + 0x11Cu), 0);
L_243A2D: ;
    /* 243A2D: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 243A2F: jne 0x2439a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2439A0; }
    /* 243A35: mov edi, ebx */
    edi = ebx;
    /* 243A37: jmp 0x2439a0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2439A0; }
L_243A3C: ;
    /* 243A3C: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 243A3E: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 243A40: jae 0x243a60 */
    if (CC_AE(fl)) goto L_243A60;
L_243A42: ;
    /* 243A42: sub esi, ebp */
    esi = lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 243A44: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 243A46: jbe 0x243a60 */
    if (CC_BE(fl)) goto L_243A60;
    /* 243A48: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 243A49: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 243A4A: call dword ptr [esp + 0x128] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esp + 0x128u), 0))(U32(esp, 0), U32(esp, 4));
    /* 243A51: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 243A54: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243A56: je 0x243a42 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_243A42; }
    /* 243A58: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 243A5A: jb 0x243a7a */
    if (CC_B(fl)) goto L_243A7A;
    /* 243A5C: lea esp, [esp] */
    esp = (esp);
L_243A60: ;
    /* 243A60: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 243A64: sub esi, ebp */
    esi = lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 243A66: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243A68: jbe 0x243a7e */
    if (CC_BE(fl)) goto L_243A7E;
    /* 243A6A: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 243A6B: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 243A6C: call dword ptr [esp + 0x128] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esp + 0x128u), 0))(U32(esp, 0), U32(esp, 4));
    /* 243A73: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 243A76: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243A78: je 0x243a60 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_243A60; }
L_243A7A: ;
    /* 243A7A: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
L_243A7E: ;
    /* 243A7E: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 243A82: mov ecx, edx */
    ecx = edx;
    /* 243A84: mov edi, esi */
    edi = esi;
    /* 243A86: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 243A88: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243A8A: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 243A8C: jl 0x243abb */
    if (CC_L(fl)) goto L_243ABB;
    /* 243A8E: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 243A90: jae 0x243aa6 */
    if (CC_AE(fl)) goto L_243AA6;
    /* 243A92: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 243A96: mov dword ptr [esp + ecx*4 + 0x20], eax */
    U32((esp + ecx * 4 + 0x20u), 0) = (uint32_t)(eax);
    /* 243A9A: mov dword ptr [esp + ecx*4 + 0x98], esi */
    U32((esp + ecx * 4 + 0x98u), 0) = (uint32_t)(esi);
    /* 243AA1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243AA2: mov dword ptr [esp + 0x18], ecx */
    U32((esp + 0x18u), 0) = (uint32_t)(ecx);
L_243AA6: ;
    /* 243AA6: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 243AA8: jae 0x2438d7 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_2438D7; }
    /* 243AAE: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
    /* 243AB2: mov dword ptr [esp + 0x10], ebx */
    U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 243AB6: jmp 0x2438b5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2438B5; }
L_243ABB: ;
    /* 243ABB: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 243ABD: jae 0x243ad3 */
    if (CC_AE(fl)) goto L_243AD3;
    /* 243ABF: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 243AC3: mov dword ptr [esp + ecx*4 + 0x20], ebx */
    U32((esp + ecx * 4 + 0x20u), 0) = (uint32_t)(ebx);
    /* 243AC7: mov dword ptr [esp + ecx*4 + 0x98], edx */
    U32((esp + ecx * 4 + 0x98u), 0) = (uint32_t)(edx);
    /* 243ACE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243ACF: mov dword ptr [esp + 0x18], ecx */
    U32((esp + 0x18u), 0) = (uint32_t)(ecx);
L_243AD3: ;
    /* 243AD3: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 243AD5: jae 0x2438d7 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_2438D7; }
    /* 243ADB: mov ebx, dword ptr [esp + 0x10] */
    ebx = U32((esp + 0x10u), 0);
    /* 243ADF: mov dword ptr [esp + 0x14], esi */
    U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 243AE3: jmp 0x2438b5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2438B5; }
L_243AE8: ;
    /* 243AE8: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 243AE9: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 243AEA: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_243AEB: ;
    /* 243AEB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
L_243AEC: ;
    /* 243AEC: add esp, 0x100 */
    esp = lf_add(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 243AF2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
