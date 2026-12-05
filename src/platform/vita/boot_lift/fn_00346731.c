/* 0x00346731 — elevado automáticamente de 762 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003415EE(void);
extern void fn_00341AAD(void);
extern void fn_003459F3(void);
extern void fn_00345CAA(void);
extern void fn_00345F6D(void);
extern void fn_00346548(void);
extern void fn_00346657(void);
extern void fn_003472F4(void);
extern void fn_00348F73(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00346731(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8329);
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_346731: ;
    /* 346731: mov al, byte ptr [esp + 4] */
    SET_LO8(eax, P_U8((esp + 0x4u), 0));
    /* 346735: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346736: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346737: mov esi, ecx */
    esi = ecx;
    /* 346739: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 34673D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34673E: mov ebx, 0xc0000000 */
    ebx = 0xC0000000u;
L_346743: ;
    /* 346743: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 346745: cmp al, byte ptr [esi + 0x8c8] */
    (void)lf_sub(&fl, LO8(eax), U8((esi + 0x8C8u), 0), 0xFFu, 0x80u);
    /* 34674B: mov byte ptr [esi + 0x8c8], al */
    U8((esi + 0x8C8u), 0) = (uint8_t)(LO8(eax));
    /* 346751: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 346754: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 346756: add dword ptr [esi + 0xa7c], edx */
    U32((esi + 0xA7Cu), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0xA7Cu), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 34675C: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34675E: jne 0x346769 */
    if (CC_NE(fl)) goto L_346769;
    /* 346760: mov byte ptr [esi + 0x8c9], 0 */
    U8((esi + 0x8C9u), 0) = (uint8_t)(0x0u);
    /* 346767: jmp 0x34677b */
    goto L_34677B;
L_346769: ;
    /* 346769: mov al, byte ptr [esi + 0x8c9] */
    SET_LO8(eax, U8((esi + 0x8C9u), 0));
    /* 34676F: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 346771: jae 0x34677b */
    if (CC_AE(fl)) goto L_34677B;
    /* 346773: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 346775: mov byte ptr [esi + 0x8c9], al */
    U8((esi + 0x8C9u), 0) = (uint8_t)(LO8(eax));
L_34677B: ;
    /* 34677B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34677C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34677D: mov eax, esp */
    eax = esp;
    /* 34677F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346780: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 346782: mov eax, esp */
    eax = esp;
    /* 346784: mov ecx, esi */
    ecx = esi;
    /* 346786: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 346788: call 0x348f73 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00348F73)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34678D: movzx eax, byte ptr [esi + 0x8c8] */
    eax = U8((esi + 0x8C8u), 0);
    /* 346794: cmp eax, 0x1b */
    (void)lf_sub(&fl, eax, 0x1Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 346797: ja 0x346951 */
    if (CC_A(fl)) goto L_346951;
    /* 34679D: movzx eax, byte ptr [eax + 0x346a5f] */
    eax = U8((eax + 0x346A5Fu), 0);
    /* 3467A4: jmp dword ptr [eax*4 + 0x346a2b] */
    switch (eax) {
    case 0: goto L_34683E;
    case 1: goto L_34684A;
    case 2: goto L_3468F0;
    case 3: goto L_346906;
    case 4: goto L_3467D8;
    case 5: goto L_34681A;
    case 6: goto L_34690F;
    case 7: goto L_346938;
    case 8: goto L_346941;
    case 9: goto L_34694A;
    case 10: goto L_3467AB;
    case 11: goto L_34685A;
    case 12: goto L_346951;
    default: goto Lret;
    }
L_3467AB: ;
    /* 3467AB: cmp byte ptr [esi + 0x8c9], 0 */
    (void)lf_sub(&fl, U8((esi + 0x8C9u), 0), 0x0u, 0xFFu, 0x80u);
    /* 3467B2: jne 0x3468e1 */
    if (CC_NE(fl)) goto L_3468E1;
    /* 3467B8: lea eax, [esi + 0x8ca] */
    eax = (esi + 0x8CAu);
    /* 3467BE: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 3467C0: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 3467C2: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3467C4: cmp cl, byte ptr [esi + 0x2d] */
    (void)lf_sub(&fl, LO8(ecx), U8((esi + 0x2Du), 0), 0xFFu, 0x80u);
    /* 3467C7: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 3467C9: jb 0x34685e */
    if (CC_B(fl)) goto L_34685E;
    /* 3467CF: or byte ptr [esi + 0xa7b], 0x80 */
    U8((esi + 0xA7Bu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xA7Bu), 0) | 0x80u, 0xFFu, 0x80u));
    /* 3467D6: jmp 0x346811 */
    goto L_346811;
L_3467D8: ;
    /* 3467D8: cmp byte ptr [esi + 0x8c9], 0 */
    (void)lf_sub(&fl, U8((esi + 0x8C9u), 0), 0x0u, 0xFFu, 0x80u);
    /* 3467DF: jne 0x346906 */
    if (CC_NE(fl)) goto L_346906;
    /* 3467E5: lea eax, [esi + 0x8ca] */
    eax = (esi + 0x8CAu);
    /* 3467EB: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 3467ED: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 3467EF: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3467F1: cmp cl, byte ptr [esi + 0x18] */
    (void)lf_sub(&fl, LO8(ecx), U8((esi + 0x18u), 0), 0xFFu, 0x80u);
    /* 3467F4: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 3467F6: jb 0x346906 */
    if (CC_B(fl)) goto L_346906;
    /* 3467FC: test byte ptr [esi + 5], 4 */
    (void)lf_logic(&fl, U8((esi + 0x5u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 346800: je 0x34680b */
    if (CC_E(fl)) goto L_34680B;
    /* 346802: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 346804: mov al, 0x17 */
    SET_LO8(eax, 0x17u);
    /* 346806: jmp 0x346743 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_346743; }
L_34680B: ;
    /* 34680B: or dword ptr [esi + 0xa78], ebx */
    U32((esi + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xA78u), 0) | ebx, 0xFFFFFFFFu, 0x80000000u));
L_346811: ;
    /* 346811: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 346813: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 346815: jmp 0x346743 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_346743; }
L_34681A: ;
    /* 34681A: test byte ptr [esi + 0xa79], 8 */
    (void)lf_logic(&fl, U8((esi + 0xA79u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 346821: jne 0x34683e */
    if (CC_NE(fl)) goto L_34683E;
    /* 346823: mov eax, dword ptr [esi + 0xaf8] */
    eax = U32((esi + 0xAF8u), 0);
    /* 346829: or byte ptr [esi + 0x8cc], 8 */
    U8((esi + 0x8CCu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x8CCu), 0) | 0x8u, 0xFFu, 0x80u));
    /* 346830: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 346832: je 0x34683e */
    if (CC_E(fl)) goto L_34683E;
    /* 346834: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346835: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 346837: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346838: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_34683E: ;
    /* 34683E: mov ecx, esi */
    ecx = esi;
    /* 346840: call 0x3459f3 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_003459F3)(ecx);
    /* 346845: jmp 0x346951 */
    goto L_346951;
L_34684A: ;
    /* 34684A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_34684B: ;
    /* 34684B: lea eax, [esi + 0x8f0] */
    eax = (esi + 0x8F0u);
    /* 346851: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346853: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346855: jmp 0x3468fd */
    goto L_3468FD;
L_34685A: ;
    /* 34685A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34685C: jmp 0x34684b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34684B; }
L_34685E: ;
    /* 34685E: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 346861: mov ebx, 0xfe */
    ebx = 0xFEu;
    /* 346866: mov byte ptr [esi + 0x8f0], 0xa9 */
    U8((esi + 0x8F0u), 0) = (uint8_t)(0xA9u);
    /* 34686D: mov byte ptr [esi + 0x8f1], bl */
    U8((esi + 0x8F1u), 0) = (uint8_t)(LO8(ebx));
    /* 346873: jne 0x3468b9 */
    if (CC_NE(fl)) goto L_3468B9;
    /* 346875: movzx ecx, byte ptr [esi + 0x1e2] */
    ecx = U8((esi + 0x1E2u), 0);
    /* 34687C: movzx eax, byte ptr [esi + 0x1e4] */
    eax = U8((esi + 0x1E4u), 0);
    /* 346883: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 346885: movzx ecx, byte ptr [esi + 0x1e0] */
    ecx = U8((esi + 0x1E0u), 0);
    /* 34688C: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34688E: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 34688F: mov ecx, ebx */
    ecx = ebx;
    /* 346891: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 346893: movzx ecx, byte ptr [esi + 0x1e3] */
    ecx = U8((esi + 0x1E3u), 0);
    /* 34689A: movzx eax, byte ptr [esi + 0x1e5] */
    eax = U8((esi + 0x1E5u), 0);
    /* 3468A1: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3468A3: movzx ecx, byte ptr [esi + 0x1e1] */
    ecx = U8((esi + 0x1E1u), 0);
    /* 3468AA: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3468AC: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3468AE: mov byte ptr [esi + 0x8f2], dl */
    U8((esi + 0x8F2u), 0) = (uint8_t)(LO8(edx));
    /* 3468B4: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3468B5: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 3468B7: jmp 0x3468d9 */
    goto L_3468D9;
L_3468B9: ;
    /* 3468B9: mov ecx, esi */
    ecx = esi;
    /* 3468BB: call 0x341aad */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00341AAD)(ecx);
    /* 3468C0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3468C2: mov ecx, ebx */
    ecx = ebx;
    /* 3468C4: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 3468C6: mov ecx, esi */
    ecx = esi;
    /* 3468C8: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3468CA: mov byte ptr [esi + 0x8f2], dl */
    U8((esi + 0x8F2u), 0) = (uint8_t)(LO8(edx));
    /* 3468D0: call 0x341aad */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00341AAD)(ecx);
    /* 3468D5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3468D7: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
L_3468D9: ;
    /* 3468D9: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3468DB: mov byte ptr [esi + 0x8f3], dl */
    U8((esi + 0x8F3u), 0) = (uint8_t)(LO8(edx));
L_3468E1: ;
    /* 3468E1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3468E3: push dword ptr [esi + 0x8f0] */
    { uint32_t lf_v = U32((esi + 0x8F0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3468E9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3468EA: mov eax, esp */
    eax = esp;
    /* 3468EC: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 3468EE: jmp 0x3468fd */
    goto L_3468FD;
L_3468F0: ;
    /* 3468F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3468F1: push dword ptr [esi + 0x908] */
    { uint32_t lf_v = U32((esi + 0x908u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3468F7: push dword ptr [esi + 0x8f0] */
    { uint32_t lf_v = U32((esi + 0x8F0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_3468FD: ;
    /* 3468FD: mov ecx, esi */
    ecx = esi;
    /* 3468FF: call 0x348f73 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00348F73)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 346904: jmp 0x346951 */
    goto L_346951;
L_346906: ;
    /* 346906: mov ecx, esi */
    ecx = esi;
    /* 346908: call 0x345caa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00345CAA)(ecx);
    /* 34690D: jmp 0x346951 */
    goto L_346951;
L_34690F: ;
    /* 34690F: cmp byte ptr [esi + 0x8c9], 0 */
    (void)lf_sub(&fl, U8((esi + 0x8C9u), 0), 0x0u, 0xFFu, 0x80u);
    /* 346916: jne 0x346938 */
    if (CC_NE(fl)) goto L_346938;
    /* 346918: lea eax, [esi + 0x8ca] */
    eax = (esi + 0x8CAu);
    /* 34691E: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 346920: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 346922: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 346924: cmp cl, byte ptr [esi + 0x25] */
    (void)lf_sub(&fl, LO8(ecx), U8((esi + 0x25u), 0), 0xFFu, 0x80u);
    /* 346927: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 346929: jb 0x346938 */
    if (CC_B(fl)) goto L_346938;
    /* 34692B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34692C: mov ecx, esi */
    ecx = esi;
    /* 34692E: call 0x3472f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003472F4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 346933: jmp 0x346a25 */
    goto L_346A25;
L_346938: ;
    /* 346938: mov ecx, esi */
    ecx = esi;
    /* 34693A: call 0x345f6d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00345F6D)(ecx);
    /* 34693F: jmp 0x346951 */
    goto L_346951;
L_346941: ;
    /* 346941: mov ecx, esi */
    ecx = esi;
    /* 346943: call 0x346657 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00346657)(ecx);
    /* 346948: jmp 0x346951 */
    goto L_346951;
L_34694A: ;
    /* 34694A: mov ecx, esi */
    ecx = esi;
    /* 34694C: call 0x346548 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00346548)(ecx);
L_346951: ;
    /* 346951: mov dl, byte ptr [esi + 0x8c8] */
    SET_LO8(edx, U8((esi + 0x8C8u), 0));
    /* 346957: movzx ecx, dl */
    ecx = LO8(edx);
    /* 34695A: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34695D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34695E: cmp ecx, 0x19 */
    (void)lf_sub(&fl, ecx, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 346961: ja 0x346a0a */
    if (CC_A(fl)) goto L_346A0A;
    /* 346967: movzx ecx, byte ptr [ecx + 0x346aa3] */
    ecx = U8((ecx + 0x346AA3u), 0);
    /* 34696E: jmp dword ptr [ecx*4 + 0x346a7b] */
    switch (ecx) {
    case 0: goto L_346975;
    case 1: goto L_346980;
    case 2: goto L_34699B;
    case 3: goto L_3469A1;
    case 4: goto L_3469B2;
    case 5: goto L_3469F7;
    case 6: goto L_3469FD;
    case 7: goto L_34698C;
    case 8: goto L_346986;
    case 9: goto L_346A0A;
    default: goto Lret;
    }
L_346975: ;
    /* 346975: mov eax, dword ptr [esi + 0x1d8] */
    eax = U32((esi + 0x1D8u), 0);
    /* 34697B: jmp 0x346a0a */
    goto L_346A0A;
L_346980: ;
    /* 346980: movzx eax, byte ptr [esi + 0x12] */
    eax = U8((esi + 0x12u), 0);
    /* 346984: jmp 0x346a01 */
    goto L_346A01;
L_346986: ;
    /* 346986: movzx eax, byte ptr [esi + 0x30] */
    eax = U8((esi + 0x30u), 0);
    /* 34698A: jmp 0x346990 */
    goto L_346990;
L_34698C: ;
    /* 34698C: movzx eax, byte ptr [esi + 0x2f] */
    eax = U8((esi + 0x2Fu), 0);
L_346990: ;
    /* 346990: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 346993: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 346995: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 346996: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 346997: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 346999: jmp 0x346a04 */
    goto L_346A04;
L_34699B: ;
    /* 34699B: movzx eax, byte ptr [esi + 0x1d] */
    eax = U8((esi + 0x1Du), 0);
    /* 34699F: jmp 0x346a01 */
    goto L_346A01;
L_3469A1: ;
    /* 3469A1: mov eax, dword ptr [esi + 0x924] */
    eax = U32((esi + 0x924u), 0);
    /* 3469A7: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 3469AA: add eax, dword ptr [esi + 0x920] */
    eax = lf_add(&fl, eax, U32((esi + 0x920u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3469B0: jmp 0x346a0a */
    goto L_346A0A;
L_3469B2: ;
    /* 3469B2: cmp dl, 0xd */
    (void)lf_sub(&fl, LO8(edx), 0xDu, 0xFFu, 0x80u);
    /* 3469B5: mov eax, dword ptr [esi + 0x1d8] */
    eax = U32((esi + 0x1D8u), 0);
    /* 3469BB: jne 0x3469c5 */
    if (CC_NE(fl)) goto L_3469C5;
    /* 3469BD: mov ecx, dword ptr [esi + 0x928] */
    ecx = U32((esi + 0x928u), 0);
    /* 3469C3: jmp 0x3469cb */
    goto L_3469CB;
L_3469C5: ;
    /* 3469C5: mov ecx, dword ptr [esi + 0x92c] */
    ecx = U32((esi + 0x92Cu), 0);
L_3469CB: ;
    /* 3469CB: lea edi, [ecx + ecx*4] */
    edi = (ecx + ecx * 4);
    /* 3469CE: add edi, dword ptr [esi + 0x920] */
    edi = lf_add(&fl, edi, U32((esi + 0x920u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3469D4: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3469D6: jae 0x346a0a */
    if (CC_AE(fl)) goto L_346A0A;
    /* 3469D8: movzx edx, byte ptr [esi + 0x1f] */
    edx = U8((esi + 0x1Fu), 0);
    /* 3469DC: mov ecx, edi */
    ecx = edi;
    /* 3469DE: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3469E0: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3469E2: lea edx, [edx + edx*4] */
    edx = (edx + edx * 4);
    /* 3469E5: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3469E7: jb 0x3469ed */
    if (CC_B(fl)) goto L_3469ED;
    /* 3469E9: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3469EB: jmp 0x3469ef */
    goto L_3469EF;
L_3469ED: ;
    /* 3469ED: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_3469EF: ;
    /* 3469EF: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3469F1: jbe 0x346a0a */
    if (CC_BE(fl)) goto L_346A0A;
    /* 3469F3: mov eax, edi */
    eax = edi;
    /* 3469F5: jmp 0x346a0a */
    goto L_346A0A;
L_3469F7: ;
    /* 3469F7: movzx eax, byte ptr [esi + 0x24] */
    eax = U8((esi + 0x24u), 0);
    /* 3469FB: jmp 0x346a01 */
    goto L_346A01;
L_3469FD: ;
    /* 3469FD: movzx eax, byte ptr [esi + 0x2a] */
    eax = U8((esi + 0x2Au), 0);
L_346A01: ;
    /* 346A01: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
L_346A04: ;
    /* 346A04: add eax, dword ptr [esi + 0x1d8] */
    eax = lf_add(&fl, eax, U32((esi + 0x1D8u), 0), 0xFFFFFFFFu, 0x80000000u);
L_346A0A: ;
    /* 346A0A: mov ecx, dword ptr [esi + 0x1d8] */
    ecx = U32((esi + 0x1D8u), 0);
    /* 346A10: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 346A12: jae 0x346a16 */
    if (CC_AE(fl)) goto L_346A16;
    /* 346A14: mov eax, ecx */
    eax = ecx;
L_346A16: ;
    /* 346A16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346A17: lea eax, [esi + 0xa68] */
    eax = (esi + 0xA68u);
    /* 346A1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346A1E: mov ecx, esi */
    ecx = esi;
    /* 346A20: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_346A25: ;
    /* 346A25: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 346A26: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 346A27: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 346A28: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
