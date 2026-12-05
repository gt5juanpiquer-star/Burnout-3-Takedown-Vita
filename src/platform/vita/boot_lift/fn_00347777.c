/* 0x00347777 — elevado automáticamente de 1169 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00346197(void);
extern void fn_00346400(void);
extern void fn_00346657(void);
extern void fn_00346ABD(void);
extern void fn_003472F4(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00347777(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8336);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(672), esp;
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
    esp = lf_base + 672 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_347777: ;
    /* 347777: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347778: mov ebp, esp */
    ebp = esp;
    /* 34777A: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 34777D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34777E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34777F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347780: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 347783: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 347785: mov ebx, ecx */
    ebx = ecx;
    /* 347787: mov cx, word ptr [edi + 4] */
    SET_LO16(ecx, U16((edi + 0x4u), 0));
    /* 34778B: cmp cx, 4 */
    (void)lf_sub(&fl, LO16(ecx), 0x4u, 0xFFFFu, 0x8000u);
    /* 34778F: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 347792: jb 0x347c01 */
    if (CC_B(fl)) goto L_347C01;
    /* 347798: mov ax, word ptr [esi + 2] */
    SET_LO16(eax, U16((esi + 0x2u), 0));
    /* 34779C: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 34779E: mov dl, ah */
    SET_LO8(edx, HI8(eax));
    /* 3477A0: movzx eax, dx */
    eax = LO16(edx);
    /* 3477A3: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3477A6: jb 0x347c01 */
    if (CC_B(fl)) goto L_347C01;
    /* 3477AC: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 3477AF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3477B1: ja 0x347c01 */
    if (CC_A(fl)) goto L_347C01;
    /* 3477B7: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 3477BB: cmp byte ptr [ebx + 0x8c8], 0x13 */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0x13u, 0xFFu, 0x80u);
    /* 3477C2: jb 0x347c01 */
    if (CC_B(fl)) goto L_347C01;
    /* 3477C8: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 3477CA: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 3477CD: je 0x347bf5 */
    if (CC_E(fl)) goto L_347BF5;
    /* 3477D3: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* 3477D6: je 0x347bf5 */
    if (CC_E(fl)) goto L_347BF5;
    /* 3477DC: cmp cl, 8 */
    (void)lf_sub(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u);
    /* 3477DF: je 0x347bf5 */
    if (CC_E(fl)) goto L_347BF5;
    /* 3477E5: mov edx, 0x21c0 */
    edx = 0x21C0u;
    /* 3477EA: cmp word ptr [ebp + 0xc], dx */
    (void)lf_sub(&fl, U16((ebp + 0xCu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 3477EE: jne 0x347845 */
    if (CC_NE(fl)) goto L_347845;
    /* 3477F0: cmp cl, 0xa */
    (void)lf_sub(&fl, LO8(ecx), 0xAu, 0xFFu, 0x80u);
    /* 3477F3: je 0x347c01 */
    if (CC_E(fl)) goto L_347C01;
    /* 3477F9: cmp cl, 0xb */
    (void)lf_sub(&fl, LO8(ecx), 0xBu, 0xFFu, 0x80u);
    /* 3477FC: je 0x347c01 */
    if (CC_E(fl)) goto L_347C01;
    /* 347802: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* 347805: jne 0x347845 */
    if (CC_NE(fl)) goto L_347845;
    /* 347807: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34780A: jb 0x347c01 */
    if (CC_B(fl)) goto L_347C01;
    /* 347810: cmp byte ptr [ebx + 0xa38], 4 */
    (void)lf_sub(&fl, U8((ebx + 0xA38u), 0), 0x4u, 0xFFu, 0x80u);
    /* 347817: jne 0x347c01 */
    if (CC_NE(fl)) goto L_347C01;
    /* 34781D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34781F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347820: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347821: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347822: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347823: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347824: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347825: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347826: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 347829: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34782A: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 34782D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34782E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 347830: lea eax, [ebx + 0xa44] */
    eax = (ebx + 0xA44u);
    /* 347836: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347837: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347839: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 34783C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34783D: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 34783F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347840: jmp 0x347bec */
    goto L_347BEC;
L_347845: ;
    /* 347845: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 347848: jb 0x347bbe */
    if (CC_B(fl)) goto L_347BBE;
    /* 34784E: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 347851: ja 0x347bbe */
    if (CC_A(fl)) goto L_347BBE;
    /* 347857: cmp word ptr [ebp + 0xc], dx */
    (void)lf_sub(&fl, U16((ebp + 0xCu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 34785B: jne 0x347868 */
    if (CC_NE(fl)) goto L_347868;
    /* 34785D: lea edx, [ebx + 0xa38] */
    edx = (ebx + 0xA38u);
    /* 347863: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 347866: jmp 0x347873 */
    goto L_347873;
L_347868: ;
    /* 347868: lea ecx, [ebx + 0xa3d] */
    ecx = (ebx + 0xA3Du);
    /* 34786E: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 347871: mov edx, ecx */
    edx = ecx;
L_347873: ;
    /* 347873: cmp byte ptr [edx], 0 */
    (void)lf_sub(&fl, U8((edx), 0), 0x0u, 0xFFu, 0x80u);
    /* 347876: je 0x347c01 */
    if (CC_E(fl)) goto L_347C01;
    /* 34787C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34787E: add eax, -4 */
    eax = lf_add(&fl, eax, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 347881: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 347883: lea ecx, [esi + 4] */
    ecx = (esi + 0x4u);
    /* 347886: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 347889: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 34788C: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34788F: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 347892: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 347895: jbe 0x3478fa */
    if (CC_BE(fl)) goto L_3478FA;
L_347897: ;
    /* 347897: cmp dword ptr [ebp - 8], 2 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34789B: jb 0x347c01 */
    if (CC_B(fl)) goto L_347C01;
    /* 3478A1: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3478A4: mov al, byte ptr [ecx + 1] */
    SET_LO8(eax, U8((ecx + 0x1u), 0));
    /* 3478A7: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 3478A9: jb 0x347c01 */
    if (CC_B(fl)) goto L_347C01;
    /* 3478AF: movzx eax, al */
    eax = LO8(eax);
    /* 3478B2: cmp eax, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3478B5: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 3478B8: ja 0x347c01 */
    if (CC_A(fl)) goto L_347C01;
    /* 3478BE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3478C0: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 3478C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3478C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3478C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3478C5: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3478C8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3478C9: mov ecx, ebx */
    ecx = ebx;
    /* 3478CB: call 0x346197 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00346197)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36)); esp += 20;
    /* 3478D0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3478D2: je 0x347c01 */
    if (CC_E(fl)) goto L_347C01;
    /* 3478D8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3478DA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3478DB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3478DD: jne 0x3478e4 */
    if (CC_NE(fl)) goto L_3478E4;
    /* 3478DF: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 3478E2: jmp 0x3478ec */
    goto L_3478EC;
L_3478E4: ;
    /* 3478E4: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3478E7: jne 0x3478ec */
    if (CC_NE(fl)) goto L_3478EC;
    /* 3478E9: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
L_3478EC: ;
    /* 3478EC: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 3478EF: add dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3478F2: sub dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3478F5: jne 0x347897 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_347897; }
    /* 3478F7: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
L_3478FA: ;
    /* 3478FA: cmp byte ptr [esi], 1 */
    (void)lf_sub(&fl, U8((esi), 0), 0x1u, 0xFFu, 0x80u);
    /* 3478FD: jne 0x347af1 */
    if (CC_NE(fl)) goto L_347AF1;
    /* 347903: cmp byte ptr [ebx + 0x8c8], 0x14 */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0x14u, 0xFFu, 0x80u);
    /* 34790A: jne 0x347918 */
    if (CC_NE(fl)) goto L_347918;
    /* 34790C: push 0x13 */
    esp -= 4;
    P_U32(esp, 0) = 0x13u;
    /* 34790E: mov ecx, ebx */
    ecx = ebx;
    /* 347910: call 0x346abd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00346ABD)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 347915: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
L_347918: ;
    /* 347918: or byte ptr [ebx + 0xa7a], 4 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x4u, 0xFFu, 0x80u));
    /* 34791F: cmp dword ptr [ebp + 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 347922: jne 0x3479c9 */
    if (CC_NE(fl)) goto L_3479C9;
    /* 347928: cmp dword ptr [ebp - 0x14], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34792B: jne 0x3479c9 */
    if (CC_NE(fl)) goto L_3479C9;
    /* 347931: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 347934: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 347937: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 34793A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34793C: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 34793F: jbe 0x347969 */
    if (CC_BE(fl)) goto L_347969;
L_347941: ;
    /* 347941: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 347944: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 347947: mov byte ptr [ebp + 0xb], cl */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(ecx));
    /* 34794A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34794C: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 34794E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 347950: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347951: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347952: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347955: mov ecx, ebx */
    ecx = ebx;
    /* 347957: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347958: call 0x346197 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00346197)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36)); esp += 20;
    /* 34795D: movzx eax, byte ptr [ebp + 0xb] */
    eax = U8((ebp + 0xBu), 0);
    /* 347961: add dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 347964: sub dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 347967: jne 0x347941 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_347941; }
L_347969: ;
    /* 347969: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34796A: or byte ptr [ebx + 0xa79], 0x80 */
    U8((ebx + 0xA79u), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA79u), 0) | 0x80u, 0xFFu, 0x80u));
    /* 347971: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347972: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347973: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347974: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347975: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347976: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347977: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347978: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347979: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34797C: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 34797F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347980: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347982: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 347985: mov ecx, ebx */
    ecx = ebx;
    /* 347987: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347988: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 34798A: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34798D: call 0x346400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00346400)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 56;
    /* 347992: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 347995: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 347997: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 347999: je 0x347c01 */
    if (CC_E(fl)) goto L_347C01;
    /* 34799F: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 3479A1: jne 0x3479c1 */
    if (CC_NE(fl)) goto L_3479C1;
    /* 3479A3: mov byte ptr [ecx], 4 */
    U8((ecx), 0) = (uint8_t)(0x4u);
L_3479A6: ;
    /* 3479A6: cmp byte ptr [ebx + 0x8c8], 0x13 */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0x13u, 0xFFu, 0x80u);
    /* 3479AD: mov ecx, ebx */
    ecx = ebx;
    /* 3479AF: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 3479B2: lea eax, [eax + eax + 0x14] */
    eax = (eax + eax + 0x14u);
    /* 3479B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3479B7: call 0x346abd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00346ABD)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3479BC: jmp 0x347c01 */
    goto L_347C01;
L_3479C1: ;
    /* 3479C1: mov byte ptr [ecx], 3 */
    U8((ecx), 0) = (uint8_t)(0x3u);
    /* 3479C4: jmp 0x347c01 */
    goto L_347C01;
L_3479C9: ;
    /* 3479C9: cmp byte ptr [edx], 4 */
    (void)lf_sub(&fl, U8((edx), 0), 0x4u, 0xFFu, 0x80u);
    /* 3479CC: je 0x347c01 */
    if (CC_E(fl)) goto L_347C01;
    /* 3479D2: cmp dword ptr [ebp + 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3479D5: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3479D8: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 3479DB: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 3479DE: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3479E1: je 0x347a5c */
    if (CC_E(fl)) goto L_347A5C;
    /* 3479E3: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3479E5: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 3479E8: jbe 0x347a3b */
    if (CC_BE(fl)) goto L_347A3B;
L_3479EA: ;
    /* 3479EA: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3479ED: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 3479F0: mov byte ptr [ebp + 0xb], cl */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(ecx));
    /* 3479F3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3479F5: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 3479F7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3479F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3479F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3479FA: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3479FD: mov ecx, ebx */
    ecx = ebx;
    /* 3479FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A00: call 0x346197 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00346197)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36)); esp += 20;
    /* 347A05: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 347A08: jne 0x347a2c */
    if (CC_NE(fl)) goto L_347A2C;
    /* 347A0A: movzx eax, byte ptr [ebp + 0xb] */
    eax = U8((ebp + 0xBu), 0);
    /* 347A0E: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 347A11: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 347A14: add dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 347A17: mov ecx, eax */
    ecx = eax;
    /* 347A19: mov edx, ecx */
    edx = ecx;
    /* 347A1B: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 347A1E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 347A20: mov ecx, edx */
    ecx = edx;
    /* 347A22: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 347A25: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 347A27: mov esi, dword ptr [ebp - 0x1c] */
    esi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 347A2A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_347A2C: ;
    /* 347A2C: movzx eax, byte ptr [ebp + 0xb] */
    eax = U8((ebp + 0xBu), 0);
    /* 347A30: add dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 347A33: sub dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 347A36: jne 0x3479ea */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3479EA; }
    /* 347A38: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
L_347A3B: ;
    /* 347A3B: or byte ptr [ebx + 0xa7a], 2 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x2u, 0xFFu, 0x80u));
    /* 347A42: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A43: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A44: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A45: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A46: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A47: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A48: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A49: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A4A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A4B: lea ecx, [esi + 4] */
    ecx = (esi + 0x4u);
    /* 347A4E: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 347A50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A51: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347A53: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 347A56: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A58: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 347A5A: jmp 0x347ad3 */
    goto L_347AD3;
L_347A5C: ;
    /* 347A5C: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 347A5E: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 347A61: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 347A64: jbe 0x347ab2 */
    if (CC_BE(fl)) goto L_347AB2;
L_347A66: ;
    /* 347A66: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 347A69: mov cl, byte ptr [ecx + 1] */
    SET_LO8(ecx, U8((ecx + 0x1u), 0));
    /* 347A6C: mov byte ptr [ebp + 0xb], cl */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(ecx));
    /* 347A6F: lea ecx, [ebp - 0x38] */
    ecx = (ebp + 0xFFFFFFC8u);
    /* 347A72: mov edx, ecx */
    edx = ecx;
    /* 347A74: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347A76: jae 0x347a8b */
    if (CC_AE(fl)) goto L_347A8B;
L_347A78: ;
    /* 347A78: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 347A7B: mov dl, byte ptr [edx] */
    SET_LO8(edx, U8((edx), 0));
    /* 347A7D: cmp byte ptr [ecx], dl */
    (void)lf_sub(&fl, U8((ecx), 0), LO8(edx), 0xFFu, 0x80u);
    /* 347A7F: je 0x347aa6 */
    if (CC_E(fl)) goto L_347AA6;
    /* 347A81: movzx edx, byte ptr [ecx + 1] */
    edx = U8((ecx + 0x1u), 0);
    /* 347A85: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 347A87: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347A89: jb 0x347a78 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_347A78; }
L_347A8B: ;
    /* 347A8B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 347A8D: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 347A90: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A91: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347A93: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 347A95: mov ecx, ebx */
    ecx = ebx;
    /* 347A97: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A98: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A9B: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347A9E: call 0x346197 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00346197)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36)); esp += 20;
    /* 347AA3: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
L_347AA6: ;
    /* 347AA6: movzx ecx, byte ptr [ebp + 0xb] */
    ecx = U8((ebp + 0xBu), 0);
    /* 347AAA: add dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 347AAD: sub dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 347AB0: jne 0x347a66 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_347A66; }
L_347AB2: ;
    /* 347AB2: or byte ptr [ebx + 0xa7a], 1 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x1u, 0xFFu, 0x80u));
    /* 347AB9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347ABA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347ABB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347ABC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347ABD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347ABE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347ABF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347AC0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347AC1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347AC2: lea ecx, [ebp - 0x38] */
    ecx = (ebp + 0xFFFFFFC8u);
    /* 347AC5: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 347AC7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347AC8: mov eax, ecx */
    eax = ecx;
    /* 347ACA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347ACB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347ACD: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 347AD0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347AD1: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
L_347AD3: ;
    /* 347AD3: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347AD6: mov ecx, ebx */
    ecx = ebx;
    /* 347AD8: call 0x346400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00346400)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 56;
    /* 347ADD: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 347AE0: cmp byte ptr [eax], 3 */
    (void)lf_sub(&fl, U8((eax), 0), 0x3u, 0xFFu, 0x80u);
    /* 347AE3: jne 0x347c01 */
    if (CC_NE(fl)) goto L_347C01;
    /* 347AE9: mov byte ptr [eax], 1 */
    U8((eax), 0) = (uint8_t)(0x1u);
    /* 347AEC: jmp 0x347c01 */
    goto L_347C01;
L_347AF1: ;
    /* 347AF1: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 347AF4: cmp al, byte ptr [ebx + 0xa3a] */
    (void)lf_sub(&fl, LO8(eax), U8((ebx + 0xA3Au), 0), 0xFFu, 0x80u);
    /* 347AFA: jne 0x347c01 */
    if (CC_NE(fl)) goto L_347C01;
    /* 347B00: cmp byte ptr [edx], 4 */
    (void)lf_sub(&fl, U8((edx), 0), 0x4u, 0xFFu, 0x80u);
    /* 347B03: je 0x347c01 */
    if (CC_E(fl)) goto L_347C01;
    /* 347B09: cmp dword ptr [ebp + 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 347B0C: jne 0x347c01 */
    if (CC_NE(fl)) goto L_347C01;
    /* 347B12: cmp dword ptr [ebp - 0x14], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 347B15: jne 0x347c01 */
    if (CC_NE(fl)) goto L_347C01;
    /* 347B1B: lea ecx, [ebx + 0xa3b] */
    ecx = (ebx + 0xA3Bu);
    /* 347B21: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 347B23: mov byte ptr [ebx + 0xa3a], al */
    U8((ebx + 0xA3Au), 0) = (uint8_t)(LO8(eax));
    /* 347B29: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 347B2B: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 347B2D: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 347B30: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 347B33: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 347B36: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 347B38: mov byte ptr [ebx + 0x8c9], 0 */
    U8((ebx + 0x8C9u), 0) = (uint8_t)(0x0u);
    /* 347B3F: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 347B42: jbe 0x347b6f */
    if (CC_BE(fl)) goto L_347B6F;
L_347B44: ;
    /* 347B44: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 347B47: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 347B4A: mov byte ptr [ebp + 0xb], cl */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(ecx));
    /* 347B4D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 347B4F: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 347B51: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 347B53: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347B54: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347B55: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347B58: mov ecx, ebx */
    ecx = ebx;
    /* 347B5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347B5B: call 0x346197 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00346197)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36)); esp += 20;
    /* 347B60: movzx eax, byte ptr [ebp + 0xb] */
    eax = U8((ebp + 0xBu), 0);
    /* 347B64: add dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 347B67: sub dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 347B6A: jne 0x347b44 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_347B44; }
    /* 347B6C: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
L_347B6F: ;
    /* 347B6F: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 347B71: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 347B73: jne 0x347b93 */
    if (CC_NE(fl)) goto L_347B93;
    /* 347B75: or byte ptr [ebx + 0xa7a], 8 */
    U8((ebx + 0xA7Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xA7Au), 0) | 0x8u, 0xFFu, 0x80u));
    /* 347B7C: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 347B7E: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 347B80: jne 0x347b8a */
    if (CC_NE(fl)) goto L_347B8A;
    /* 347B82: mov byte ptr [edx], 4 */
    U8((edx), 0) = (uint8_t)(0x4u);
    /* 347B85: jmp 0x3479a6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3479A6; }
L_347B8A: ;
    /* 347B8A: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 347B8C: jne 0x347bb2 */
    if (CC_NE(fl)) goto L_347BB2;
    /* 347B8E: mov byte ptr [edx], 2 */
    U8((edx), 0) = (uint8_t)(0x2u);
    /* 347B91: jmp 0x347c01 */
    goto L_347C01;
L_347B93: ;
    /* 347B93: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 347B95: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 347B97: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 347B9A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 347B9B: and ecx, 0xfff00000 */
    ecx = lf_logic(&fl, ecx & 0xFFF00000u, 0xFFFFFFFFu, 0x80000000u);
    /* 347BA1: add ecx, 0x200000 */
    ecx = lf_add(&fl, ecx, 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 347BA7: or dword ptr [ebx + 0xa78], ecx */
    U32((ebx + 0xA78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA78u), 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 347BAD: cmp byte ptr [edx], 2 */
    (void)lf_sub(&fl, U8((edx), 0), 0x2u, 0xFFu, 0x80u);
    /* 347BB0: jne 0x347bb5 */
    if (CC_NE(fl)) goto L_347BB5;
L_347BB2: ;
    /* 347BB2: mov byte ptr [edx], 1 */
    U8((edx), 0) = (uint8_t)(0x1u);
L_347BB5: ;
    /* 347BB5: mov ecx, ebx */
    ecx = ebx;
    /* 347BB7: call 0x346657 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00346657)(ecx);
    /* 347BBC: jmp 0x347c01 */
    goto L_347C01;
L_347BBE: ;
    /* 347BBE: cmp byte ptr [ebx + 0x8c8], 0x16 */
    (void)lf_sub(&fl, U8((ebx + 0x8C8u), 0), 0x16u, 0xFFu, 0x80u);
    /* 347BC5: jae 0x347c01 */
    if (CC_AE(fl)) goto L_347C01;
    /* 347BC7: lea eax, [ebx + 0xa3b] */
    eax = (ebx + 0xA3Bu);
    /* 347BCD: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 347BCF: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 347BD1: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 347BD3: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 347BD5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347BD7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347BD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347BD9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347BDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347BDB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347BDC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347BDD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347BDE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347BDF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347BE0: movzx eax, word ptr [edi + 4] */
    eax = U16((edi + 0x4u), 0);
    /* 347BE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347BE5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347BE6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347BE7: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 347BE9: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_347BEC: ;
    /* 347BEC: mov ecx, ebx */
    ecx = ebx;
    /* 347BEE: call 0x346400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00346400)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 56;
    /* 347BF3: jmp 0x347c01 */
    goto L_347C01;
L_347BF5: ;
    /* 347BF5: push 0xa0000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA0000000u;
    /* 347BFA: mov ecx, ebx */
    ecx = ebx;
    /* 347BFC: call 0x3472f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003472F4)(ecx, P_U32(esp, 0));
    esp += 4;
L_347C01: ;
    /* 347C01: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 347C02: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 347C03: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 347C04: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 347C05: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
