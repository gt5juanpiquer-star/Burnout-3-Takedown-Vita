/* 0x0034D400 — elevado automáticamente de 809 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034CDB0(void);
extern void fn_0034CE10(void);
extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0034D400(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8432);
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
    esp = lf_base + 176 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_34D400: ;
    /* 34D400: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D403: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D404: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D405: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D406: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
    /* 34D40A: movzx ebp, byte ptr [esi + 0xd] */
    ebp = U8((esi + 0xDu), 0);
    /* 34D40E: mov bl, byte ptr [ebp + 0x35c1a8] */
    SET_LO8(ebx, U8((ebp + 0x35C1A8u), 0));
    /* 34D414: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D416: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 34D418: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D419: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D41C: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D41F: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 34D423: call 0x34cdb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CDB0)(esi);
    /* 34D428: mov esi, dword ptr [esp + 0x54] */
    esi = P_U32((esp + 0x54u), 0);
    /* 34D42C: mov edi, eax */
    edi = eax;
    /* 34D42E: call 0x34cdb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CDB0)(esi);
    /* 34D433: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 34D436: mov esi, eax */
    esi = eax;
    /* 34D438: jne 0x34d453 */
    if (CC_NE(fl)) goto L_34D453;
    /* 34D43A: cmp ebp, 0xc */
    (void)lf_sub(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D43D: je 0x34d453 */
    if (CC_E(fl)) goto L_34D453;
    /* 34D43F: cmp ebp, 0xd */
    (void)lf_sub(&fl, ebp, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D442: jle 0x34d449 */
    if (CC_LE(fl)) goto L_34D449;
    /* 34D444: cmp ebp, 0xf */
    (void)lf_sub(&fl, ebp, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D447: jle 0x34d453 */
    if (CC_LE(fl)) goto L_34D453;
L_34D449: ;
    /* 34D449: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 34D451: jmp 0x34d45b */
    goto L_34D45B;
L_34D453: ;
    /* 34D453: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
L_34D45B: ;
    /* 34D45B: mov ebx, dword ptr [0x35fee8] */
    ebx = U32(0x0035FEE8u, 0);
    /* 34D461: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 34D465: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D467: mov ebp, dword ptr [ebx + 0x192c] */
    ebp = U32((ebx + 0x192Cu), 0);
    /* 34D46D: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 34D471: jne 0x34d47b */
    if (CC_NE(fl)) goto L_34D47B;
    /* 34D473: mov dword ptr [esp + 0x50], 1 */
    P_U32((esp + 0x50u), 0) = (uint32_t)(0x1u);
L_34D47B: ;
    /* 34D47B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 34D47F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D481: je 0x34d4d4 */
    if (CC_E(fl)) goto L_34D4D4;
    /* 34D483: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 34D487: call 0x34ce10 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0034CE10)(edx);
    /* 34D48C: cmp eax, 0x1fc0 */
    (void)lf_sub(&fl, eax, 0x1FC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D491: ja 0x34d4a9 */
    if (CC_A(fl)) goto L_34D4A9;
    /* 34D493: lea edi, [eax + 0x3f] */
    edi = (eax + 0x3Fu);
    /* 34D496: and edi, 0xffffffc0 */
    edi = lf_logic(&fl, edi & 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D499: mov esi, edi */
    esi = edi;
    /* 34D49B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 34D49F: mov dword ptr [esp + 0x1c], 1 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 34D4A7: jmp 0x34d4bb */
    goto L_34D4BB;
L_34D4A9: ;
    /* 34D4A9: mov esi, 0x1000 */
    esi = 0x1000u;
    /* 34D4AE: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D4B1: mov edi, esi */
    edi = esi;
    /* 34D4B3: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 34D4B7: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_34D4BB: ;
    /* 34D4BB: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34D4BD: jne 0x34d4c6 */
    if (CC_NE(fl)) goto L_34D4C6;
    /* 34D4BF: mov eax, 1 */
    eax = 0x1u;
    /* 34D4C4: jmp 0x34d4dc */
    goto L_34D4DC;
L_34D4C6: ;
    /* 34D4C6: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 34D4CA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D4CC: div dword ptr [esp + 0x18] */
    { uint32_t lf_d = P_U32((esp + 0x18u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 34D4D0: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_34D4D4: ;
    /* 34D4D4: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34D4D6: jne 0x34d4f5 */
    if (CC_NE(fl)) goto L_34D4F5;
    /* 34D4D8: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_34D4DC: ;
    /* 34D4DC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34D4DD: je 0x34d4f0 */
    if (CC_E(fl)) goto L_34D4F0;
    /* 34D4DF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34D4E0: je 0x34d4e9 */
    if (CC_E(fl)) goto L_34D4E9;
    /* 34D4E2: mov ebp, 0xa */
    ebp = 0xAu;
    /* 34D4E7: jmp 0x34d4f5 */
    goto L_34D4F5;
L_34D4E9: ;
    /* 34D4E9: mov ebp, 4 */
    ebp = 0x4u;
    /* 34D4EE: jmp 0x34d4f5 */
    goto L_34D4F5;
L_34D4F0: ;
    /* 34D4F0: mov ebp, 1 */
    ebp = 0x1u;
L_34D4F5: ;
    /* 34D4F5: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 34D4F7: cmp eax, dword ptr [ebx + 4] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34D4FA: jb 0x34d50a */
    if (CC_B(fl)) goto L_34D50A;
    /* 34D4FC: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34D501: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D502: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D504: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D505: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34D50A: ;
    /* 34D50A: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 34D50E: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 34D511: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 34D515: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 34D518: mov dword ptr [eax], 0x86308 */
    U32((eax), 0) = (uint32_t)(0x86308u);
    /* 34D51E: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 34D521: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 34D524: shl esi, 0x10 */
    esi = lf_shl(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D527: and edi, 0xffff */
    edi = lf_logic(&fl, edi & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D52D: mov dword ptr [eax + 0xc], 0x86300 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x86300u);
    /* 34D534: mov dword ptr [eax + 0x10], ebp */
    U32((eax + 0x10u), 0) = (uint32_t)(ebp);
    /* 34D537: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D539: mov dword ptr [eax + 0x14], esi */
    U32((eax + 0x14u), 0) = (uint32_t)(esi);
    /* 34D53C: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D53F: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
L_34D541: ;
    /* 34D541: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 34D545: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D548: mov ebp, 1 */
    ebp = 0x1u;
    /* 34D54D: ja 0x34d551 */
    if (CC_A(fl)) goto L_34D551;
    /* 34D54F: mov ebp, eax */
    ebp = eax;
L_34D551: ;
    /* 34D551: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34D553: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 34D557: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 34D55B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D55D: je 0x34d56a */
    if (CC_E(fl)) goto L_34D56A;
    /* 34D55F: mov edi, eax */
    edi = eax;
    /* 34D561: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D564: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 34D568: jmp 0x34d5de */
    goto L_34D5DE;
L_34D56A: ;
    /* 34D56A: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34D56C: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 34D570: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 34D574: jbe 0x34d5da */
    if (CC_BE(fl)) goto L_34D5DA;
    /* 34D576: mov ebx, dword ptr [esp + 0x48] */
    ebx = P_U32((esp + 0x48u), 0);
    /* 34D57A: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 34D57D: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 34D581: mov edi, ebp */
    edi = ebp;
L_34D583: ;
    /* 34D583: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D585: mov dword ptr [edx - 8], 0 */
    U32((edx + 0xFFFFFFF8u), 0) = (uint32_t)(0x0u);
    /* 34D58C: jne 0x34d59f */
    if (CC_NE(fl)) goto L_34D59F;
    /* 34D58E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D590: mov cl, byte ptr [ebx + 0xf] */
    SET_LO8(ecx, U8((ebx + 0xFu), 0));
    /* 34D593: mov eax, 1 */
    eax = 0x1u;
    /* 34D598: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D59B: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34D59D: jmp 0x34d5aa */
    goto L_34D5AA;
L_34D59F: ;
    /* 34D59F: mov eax, esi */
    eax = esi;
    /* 34D5A1: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D5A4: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D5A9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_34D5AA: ;
    /* 34D5AA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D5AC: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 34D5AE: mov dword ptr [edx - 0xc], 0 */
    U32((edx + 0xFFFFFFF4u), 0) = (uint32_t)(0x0u);
    /* 34D5B5: jne 0x34d5c9 */
    if (CC_NE(fl)) goto L_34D5C9;
    /* 34D5B7: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 34D5BA: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D5BD: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D5C0: mov eax, 1 */
    eax = 0x1u;
    /* 34D5C5: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34D5C7: jmp 0x34d5d1 */
    goto L_34D5D1;
L_34D5C9: ;
    /* 34D5C9: mov eax, esi */
    eax = esi;
    /* 34D5CB: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D5D0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_34D5D1: ;
    /* 34D5D1: mov dword ptr [edx - 4], eax */
    U32((edx + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 34D5D4: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D5D7: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34D5D8: jne 0x34d583 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34D583; }
L_34D5DA: ;
    /* 34D5DA: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_34D5DE: ;
    /* 34D5DE: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 34D5E2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D5E4: je 0x34d5f1 */
    if (CC_E(fl)) goto L_34D5F1;
    /* 34D5E6: mov ebx, eax */
    ebx = eax;
    /* 34D5E8: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D5EB: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* 34D5EF: jmp 0x34d615 */
    goto L_34D615;
L_34D5F1: ;
    /* 34D5F1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D5F3: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34D5F5: lea ebx, [esp + 0x2c] */
    ebx = (esp + 0x2Cu);
    /* 34D5F9: jbe 0x34d615 */
    if (CC_BE(fl)) goto L_34D615;
    /* 34D5FB: mov ecx, edi */
    ecx = edi;
    /* 34D5FD: lea ecx, [ecx] */
    ecx = (ecx);
L_34D600: ;
    /* 34D600: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 34D602: mov dword ptr [esp + eax*8 + 0x2c], edx */
    U32((esp + eax * 8 + 0x2Cu), 0) = (uint32_t)(edx);
    /* 34D606: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 34D609: mov dword ptr [esp + eax*8 + 0x30], edx */
    U32((esp + eax * 8 + 0x30u), 0) = (uint32_t)(edx);
    /* 34D60D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34D60E: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D611: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34D613: jb 0x34d600 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_34D600; }
L_34D615: ;
    /* 34D615: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 34D619: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D61B: je 0x34d641 */
    if (CC_E(fl)) goto L_34D641;
    /* 34D61D: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34D61F: jbe 0x34d641 */
    if (CC_BE(fl)) goto L_34D641;
    /* 34D621: lea eax, [edi + 8] */
    eax = (edi + 0x8u);
    /* 34D624: mov ecx, ebp */
    ecx = ebp;
L_34D626: ;
    /* 34D626: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D628: mov dword ptr [eax - 8], edx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 34D62B: mov dword ptr [eax - 4], edx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 34D62E: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 34D632: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 34D634: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 34D638: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 34D63B: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D63E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34D63F: jne 0x34d626 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34D626; }
L_34D641: ;
    /* 34D641: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34D643: mov ecx, dword ptr [0x35fee8] */
    ecx = U32(0x0035FEE8u, 0);
    /* 34D649: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 34D64D: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 34D651: je 0x34d6df */
    if (CC_E(fl)) goto L_34D6DF;
    /* 34D657: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D65A: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 34D65E: mov edi, edi */
    edi = edi;
L_34D660: ;
    /* 34D660: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 34D662: cmp eax, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34D665: jb 0x34d675 */
    if (CC_B(fl)) goto L_34D675;
    /* 34D667: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34D66C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D66D: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D66F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34D670: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34D675: ;
    /* 34D675: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 34D677: mov ebp, dword ptr [edi - 4] */
    ebp = U32((edi + 0xFFFFFFFCu), 0);
    /* 34D67A: mov ecx, esi */
    ecx = esi;
    /* 34D67C: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D67F: mov edx, ebp */
    edx = ebp;
    /* 34D681: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D687: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D689: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 34D68C: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 34D68E: and ebx, 0xffff */
    ebx = lf_logic(&fl, ebx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D694: shl edx, 0x10 */
    edx = lf_shl(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D697: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D699: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* 34D69C: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D69E: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 34D6A1: shl ebx, 0x10 */
    ebx = lf_shl(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D6A4: sub esi, ebp */
    esi = lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 34D6A6: mov dword ptr [eax], 0xc4300 */
    U32((eax), 0) = (uint32_t)(0xC4300u);
    /* 34D6AC: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 34D6AF: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 34D6B3: and esi, 0xffff */
    esi = lf_logic(&fl, esi & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34D6B9: xor ebx, esi */
    ebx = lf_logic(&fl, ebx ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34D6BB: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 34D6BE: mov dword ptr [eax + 0xc], ebx */
    U32((eax + 0xCu), 0) = (uint32_t)(ebx);
    /* 34D6C1: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 34D6C5: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D6C8: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 34D6CA: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 34D6CE: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D6D1: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D6D4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34D6D5: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 34D6D9: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 34D6DD: jne 0x34d660 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34D660; }
L_34D6DF: ;
    /* 34D6DF: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* 34D6E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D6E5: jne 0x34d541 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34D541; }
    /* 34D6EB: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 34D6EF: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 34D6F2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34D6F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34D6F5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34D6F6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34D6F7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34D6F8: je 0x34d6fc */
    if (CC_E(fl)) goto L_34D6FC;
    /* 34D6FA: mov eax, ecx */
    eax = ecx;
L_34D6FC: ;
    /* 34D6FC: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 34D700: mov edx, dword ptr [ecx + 0x2c] */
    edx = U32((ecx + 0x2Cu), 0);
    /* 34D703: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 34D706: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 34D70A: mov eax, dword ptr [edx + 0x14] */
    eax = U32((edx + 0x14u), 0);
    /* 34D70D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34D70F: je 0x34d71d */
    if (CC_E(fl)) goto L_34D71D;
    /* 34D711: mov ecx, dword ptr [ecx + 0x2c] */
    ecx = U32((ecx + 0x2Cu), 0);
    /* 34D714: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 34D717: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D71A: ret 0x14 */
    goto Lret;
L_34D71D: ;
    /* 34D71D: mov eax, dword ptr [ecx + 0x2c] */
    eax = U32((ecx + 0x2Cu), 0);
    /* 34D720: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 34D723: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 34D726: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
