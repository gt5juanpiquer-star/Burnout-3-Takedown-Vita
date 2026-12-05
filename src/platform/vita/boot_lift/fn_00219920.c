/* 0x00219920 — elevado automáticamente de 957 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00219490(void);
extern void fn_002245F0(void);
extern void fn_00224790(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00219920(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5792);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(720), esp;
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
    esp = lf_base + 720 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_219920: ;
    /* 219920: sub esp, 0x240 */
    esp = lf_sub(&fl, esp, 0x240u, 0xFFFFFFFFu, 0x80000000u);
    /* 219926: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219927: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219928: mov esi, dword ptr [esp + 0x250] */
    esi = P_U32((esp + 0x250u), 0);
    /* 21992F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219930: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219932: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 219934: mov byte ptr [esp + 0xc], bl */
    P_U8((esp + 0xCu), 0) = (uint8_t)(LO8(ebx));
    /* 219938: mov ecx, 0xf */
    ecx = 0xFu;
    /* 21993D: lea edi, [esp + 0xd] */
    edi = (esp + 0xDu);
    /* 219941: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 219943: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 219945: stosb byte ptr es:[edi], al */
    U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1);
    /* 219946: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 219948: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 21994A: je 0x21995c */
    if (CC_E(fl)) goto L_21995C;
    /* 21994C: lea esp, [esp] */
    esp = (esp);
L_219950: ;
    /* 219950: cmp al, 0x20 */
    (void)lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u);
    /* 219952: jg 0x21995c */
    if (CC_G(fl)) goto L_21995C;
    /* 219954: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 219957: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219958: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 21995A: jne 0x219950 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219950; }
L_21995C: ;
    /* 21995C: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 21995E: cmp cl, 0x61 */
    (void)lf_sub(&fl, LO8(ecx), 0x61u, 0xFFu, 0x80u);
    /* 219961: mov eax, esi */
    eax = esi;
    /* 219963: jl 0x219975 */
    if (CC_L(fl)) goto L_219975;
    /* 219965: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
L_219967: ;
    /* 219967: cmp dl, 0x7a */
    (void)lf_sub(&fl, LO8(edx), 0x7Au, 0xFFu, 0x80u);
    /* 21996A: jg 0x219975 */
    if (CC_G(fl)) goto L_219975;
    /* 21996C: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 21996F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219970: cmp dl, 0x61 */
    (void)lf_sub(&fl, LO8(edx), 0x61u, 0xFFu, 0x80u);
    /* 219973: jge 0x219967 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_219967; }
L_219975: ;
    /* 219975: cmp byte ptr [eax], 0x3a */
    (void)lf_sub(&fl, U8((eax), 0), 0x3Au, 0xFFu, 0x80u);
    /* 219978: jne 0x2199a5 */
    if (CC_NE(fl)) goto L_2199A5;
    /* 21997A: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21997C: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 21997F: jge 0x2199a5 */
    if (CC_GE(fl)) goto L_2199A5;
    /* 219981: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 219983: cmp cl, 0x3a */
    (void)lf_sub(&fl, LO8(ecx), 0x3Au, 0xFFu, 0x80u);
    /* 219986: je 0x21999d */
    if (CC_E(fl)) goto L_21999D;
    /* 219988: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 21998C: mov eax, esi */
    eax = esi;
    /* 21998E: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
L_219990: ;
    /* 219990: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 219993: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 219996: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219997: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219998: cmp cl, 0x3a */
    (void)lf_sub(&fl, LO8(ecx), 0x3Au, 0xFFu, 0x80u);
    /* 21999B: jne 0x219990 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219990; }
L_21999D: ;
    /* 21999D: mov byte ptr [esp + edi + 0xc], bl */
    U8((esp + edi + 0xCu), 0) = (uint8_t)(LO8(ebx));
    /* 2199A1: lea esi, [esi + edi + 1] */
    esi = (esi + edi + 0x1u);
L_2199A5: ;
    /* 2199A5: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 2199A7: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 2199A9: je 0x2199bc */
    if (CC_E(fl)) goto L_2199BC;
    /* 2199AB: jmp 0x2199b0 */
    goto L_2199B0;
L_2199B0: ;
    /* 2199B0: cmp al, 0x20 */
    (void)lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u);
    /* 2199B2: jg 0x2199bc */
    if (CC_G(fl)) goto L_2199BC;
    /* 2199B4: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 2199B7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2199B8: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 2199BA: jne 0x2199b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2199B0; }
L_2199BC: ;
    /* 2199BC: cmp byte ptr [esi], 0x2f */
    (void)lf_sub(&fl, U8((esi), 0), 0x2Fu, 0xFFu, 0x80u);
    /* 2199BF: jne 0x2199ca */
    if (CC_NE(fl)) goto L_2199CA;
    /* 2199C1: cmp byte ptr [esi + 1], 0x2f */
    (void)lf_sub(&fl, U8((esi + 0x1u), 0), 0x2Fu, 0xFFu, 0x80u);
    /* 2199C5: jne 0x2199ca */
    if (CC_NE(fl)) goto L_2199CA;
    /* 2199C7: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_2199CA: ;
    /* 2199CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2199CC: lea esp, [esp] */
    esp = (esp);
L_2199D0: ;
    /* 2199D0: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 2199D2: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 2199D5: jle 0x219a5e */
    if (CC_LE(fl)) goto L_219A5E;
    /* 2199DB: cmp cl, 0x2f */
    (void)lf_sub(&fl, LO8(ecx), 0x2Fu, 0xFFu, 0x80u);
    /* 2199DE: je 0x219a5e */
    if (CC_E(fl)) goto L_219A5E;
    /* 2199E0: cmp cl, 0x3f */
    (void)lf_sub(&fl, LO8(ecx), 0x3Fu, 0xFFu, 0x80u);
    /* 2199E3: je 0x219a5e */
    if (CC_E(fl)) goto L_219A5E;
    /* 2199E5: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2199E6: mov byte ptr [esp + eax + 0x4c], cl */
    U8((esp + eax + 0x4Cu), 0) = (uint8_t)(LO8(ecx));
    /* 2199EA: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 2199EC: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 2199EF: jle 0x219a4e */
    if (CC_LE(fl)) goto L_219A4E;
    /* 2199F1: cmp cl, 0x2f */
    (void)lf_sub(&fl, LO8(ecx), 0x2Fu, 0xFFu, 0x80u);
    /* 2199F4: je 0x219a4e */
    if (CC_E(fl)) goto L_219A4E;
    /* 2199F6: cmp cl, 0x3f */
    (void)lf_sub(&fl, LO8(ecx), 0x3Fu, 0xFFu, 0x80u);
    /* 2199F9: je 0x219a4e */
    if (CC_E(fl)) goto L_219A4E;
    /* 2199FB: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2199FC: mov byte ptr [esp + eax + 0x4d], cl */
    U8((esp + eax + 0x4Du), 0) = (uint8_t)(LO8(ecx));
    /* 219A00: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 219A02: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 219A05: jle 0x219a51 */
    if (CC_LE(fl)) goto L_219A51;
    /* 219A07: cmp cl, 0x2f */
    (void)lf_sub(&fl, LO8(ecx), 0x2Fu, 0xFFu, 0x80u);
    /* 219A0A: je 0x219a51 */
    if (CC_E(fl)) goto L_219A51;
    /* 219A0C: cmp cl, 0x3f */
    (void)lf_sub(&fl, LO8(ecx), 0x3Fu, 0xFFu, 0x80u);
    /* 219A0F: je 0x219a51 */
    if (CC_E(fl)) goto L_219A51;
    /* 219A11: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219A12: mov byte ptr [esp + eax + 0x4e], cl */
    U8((esp + eax + 0x4Eu), 0) = (uint8_t)(LO8(ecx));
    /* 219A16: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 219A18: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 219A1B: jle 0x219a56 */
    if (CC_LE(fl)) goto L_219A56;
    /* 219A1D: cmp cl, 0x2f */
    (void)lf_sub(&fl, LO8(ecx), 0x2Fu, 0xFFu, 0x80u);
    /* 219A20: je 0x219a56 */
    if (CC_E(fl)) goto L_219A56;
    /* 219A22: cmp cl, 0x3f */
    (void)lf_sub(&fl, LO8(ecx), 0x3Fu, 0xFFu, 0x80u);
    /* 219A25: je 0x219a56 */
    if (CC_E(fl)) goto L_219A56;
    /* 219A27: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219A28: mov byte ptr [esp + eax + 0x4f], cl */
    U8((esp + eax + 0x4Fu), 0) = (uint8_t)(LO8(ecx));
    /* 219A2C: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 219A2E: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 219A31: jle 0x219a5b */
    if (CC_LE(fl)) goto L_219A5B;
    /* 219A33: cmp cl, 0x2f */
    (void)lf_sub(&fl, LO8(ecx), 0x2Fu, 0xFFu, 0x80u);
    /* 219A36: je 0x219a5b */
    if (CC_E(fl)) goto L_219A5B;
    /* 219A38: cmp cl, 0x3f */
    (void)lf_sub(&fl, LO8(ecx), 0x3Fu, 0xFFu, 0x80u);
    /* 219A3B: je 0x219a5b */
    if (CC_E(fl)) goto L_219A5B;
    /* 219A3D: mov byte ptr [esp + eax + 0x50], cl */
    U8((esp + eax + 0x50u), 0) = (uint8_t)(LO8(ecx));
    /* 219A41: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 219A44: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219A45: cmp eax, 0xff */
    (void)lf_sub(&fl, eax, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 219A4A: jb 0x2199d0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2199D0; }
    /* 219A4C: jmp 0x219a5e */
    goto L_219A5E;
L_219A4E: ;
    /* 219A4E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219A4F: jmp 0x219a5e */
    goto L_219A5E;
L_219A51: ;
    /* 219A51: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 219A54: jmp 0x219a5e */
    goto L_219A5E;
L_219A56: ;
    /* 219A56: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 219A59: jmp 0x219a5e */
    goto L_219A5E;
L_219A5B: ;
    /* 219A5B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_219A5E: ;
    /* 219A5E: mov byte ptr [esp + eax + 0x4c], bl */
    U8((esp + eax + 0x4Cu), 0) = (uint8_t)(LO8(ebx));
    /* 219A62: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 219A64: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 219A66: je 0x219a74 */
    if (CC_E(fl)) goto L_219A74;
L_219A68: ;
    /* 219A68: cmp al, 0x20 */
    (void)lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u);
    /* 219A6A: jg 0x219a74 */
    if (CC_G(fl)) goto L_219A74;
    /* 219A6C: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 219A6F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219A70: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 219A72: jne 0x219a68 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219A68; }
L_219A74: ;
    /* 219A74: cmp byte ptr [esp + 0x4c], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x4Cu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 219A78: jne 0x219a98 */
    if (CC_NE(fl)) goto L_219A98;
    /* 219A7A: mov eax, dword ptr [esp + 0x250] */
    eax = P_U32((esp + 0x250u), 0);
    /* 219A81: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 219A82: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 219A83: mov dword ptr [eax + 0x108], 7 */
    U32((eax + 0x108u), 0) = (uint32_t)(0x7u);
    /* 219A8D: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 219A90: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 219A91: add esp, 0x240 */
    esp = lf_add(&fl, esp, 0x240u, 0xFFFFFFFFu, 0x80000000u);
    /* 219A97: ret  */
    goto Lret;
L_219A98: ;
    /* 219A98: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219A99: mov ebp, dword ptr [esp + 0x254] */
    ebp = P_U32((esp + 0x254u), 0);
    /* 219AA0: lea edx, [ebp + 4] */
    edx = (ebp + 0x4u);
    /* 219AA3: lea edi, [esp + 0x50] */
    edi = (esp + 0x50u);
L_219AA7: ;
    /* 219AA7: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 219AA9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219AAA: cmp cl, 0x41 */
    (void)lf_sub(&fl, LO8(ecx), 0x41u, 0xFFu, 0x80u);
    /* 219AAD: jl 0x219ab7 */
    if (CC_L(fl)) goto L_219AB7;
    /* 219AAF: cmp cl, 0x5a */
    (void)lf_sub(&fl, LO8(ecx), 0x5Au, 0xFFu, 0x80u);
    /* 219AB2: jg 0x219ab7 */
    if (CC_G(fl)) goto L_219AB7;
    /* 219AB4: xor cl, 0x20 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ 0x20u, 0xFFu, 0x80u));
L_219AB7: ;
    /* 219AB7: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 219AB9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219ABA: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 219ABC: jl 0x219ac4 */
    if (CC_L(fl)) goto L_219AC4;
    /* 219ABE: cmp al, 0x5a */
    (void)lf_sub(&fl, LO8(eax), 0x5Au, 0xFFu, 0x80u);
    /* 219AC0: jg 0x219ac4 */
    if (CC_G(fl)) goto L_219AC4;
    /* 219AC2: xor al, 0x20 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ 0x20u, 0xFFu, 0x80u));
L_219AC4: ;
    /* 219AC4: movsx ebx, al */
    ebx = SX8(LO8(eax));
    /* 219AC7: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 219ACA: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 219ACC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 219ACE: je 0x219ad6 */
    if (CC_E(fl)) goto L_219AD6;
    /* 219AD0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219AD2: je 0x219aa7 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_219AA7; }
    /* 219AD4: jmp 0x219ada */
    goto L_219ADA;
L_219AD6: ;
    /* 219AD6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219AD8: je 0x219af0 */
    if (CC_E(fl)) goto L_219AF0;
L_219ADA: ;
    /* 219ADA: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 219ADD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219ADE: call 0x224790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00224790)(P_U32(esp, 0));
    /* 219AE3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 219AE6: mov dword ptr [ebp + 0x108], 0 */
    U32((ebp + 0x108u), 0) = (uint32_t)(0x0u);
L_219AF0: ;
    /* 219AF0: mov eax, dword ptr [ebp + 0x108] */
    eax = U32((ebp + 0x108u), 0);
    /* 219AF6: mov ebx, 6 */
    ebx = 0x6u;
    /* 219AFB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 219AFD: jne 0x219b0f */
    if (CC_NE(fl)) goto L_219B0F;
    /* 219AFF: mov eax, dword ptr [ebp + 0x118] */
    eax = U32((ebp + 0x118u), 0);
    /* 219B05: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219B07: jne 0x219b0f */
    if (CC_NE(fl)) goto L_219B0F;
    /* 219B09: cmp dword ptr [ebp], 0 */
    (void)lf_sub(&fl, U32((ebp), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 219B0D: jne 0x219b25 */
    if (CC_NE(fl)) goto L_219B25;
L_219B0F: ;
    /* 219B0F: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 219B12: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219B13: call 0x224790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00224790)(P_U32(esp, 0));
    /* 219B18: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 219B1B: mov dword ptr [ebp + 0x108], 0 */
    U32((ebp + 0x108u), 0) = (uint32_t)(0x0u);
L_219B25: ;
    /* 219B25: cmp dword ptr [ebp + 0x13c], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x13Cu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 219B2C: mov eax, 0x3705f0 */
    eax = 0x3705F0u;
    /* 219B31: jg 0x219b38 */
    if (CC_G(fl)) goto L_219B38;
    /* 219B33: mov eax, 0x383480 */
    eax = 0x383480u;
L_219B38: ;
    /* 219B38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219B39: lea eax, [esp + 0x154] */
    eax = (esp + 0x154u);
    /* 219B40: push 0x3705a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3705A8u;
    /* 219B45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219B46: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 219B4B: mov eax, esi */
    eax = esi;
    /* 219B4D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 219B50: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_219B53: ;
    /* 219B53: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 219B55: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219B56: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 219B58: jne 0x219b53 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219B53; }
    /* 219B5A: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 219B5C: mov edx, eax */
    edx = eax;
    /* 219B5E: lea eax, [esp + 0x150] */
    eax = (esp + 0x150u);
    /* 219B65: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_219B68: ;
    /* 219B68: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 219B6A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219B6B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 219B6D: jne 0x219b68 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219B68; }
    /* 219B6F: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 219B71: lea ecx, [eax + edx + 0x20] */
    ecx = (eax + edx + 0x20u);
    /* 219B75: cmp ecx, dword ptr [ebp + 0x128] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x128u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 219B7B: jbe 0x219b8d */
    if (CC_BE(fl)) goto L_219B8D;
    /* 219B7D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 219B7E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 219B7F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 219B80: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 219B85: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 219B86: add esp, 0x240 */
    esp = lf_add(&fl, esp, 0x240u, 0xFFFFFFFFu, 0x80000000u);
    /* 219B8C: ret  */
    goto Lret;
L_219B8D: ;
    /* 219B8D: cmp dword ptr [ebp + 0x10c], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x10Cu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 219B94: mov edx, 0x3705a0 */
    edx = 0x3705A0u;
    /* 219B99: je 0x219ba0 */
    if (CC_E(fl)) goto L_219BA0;
    /* 219B9B: mov edx, 0x370598 */
    edx = 0x370598u;
L_219BA0: ;
    /* 219BA0: mov ecx, dword ptr [ebp + 0x124] */
    ecx = U32((ebp + 0x124u), 0);
L_219BA6: ;
    /* 219BA6: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 219BA8: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219BA9: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 219BAB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219BAC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 219BAE: jne 0x219ba6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219BA6; }
    /* 219BB0: mov eax, esi */
    eax = esi;
    /* 219BB2: mov edx, esi */
    edx = esi;
L_219BB4: ;
    /* 219BB4: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 219BB6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219BB7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 219BB9: jne 0x219bb4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219BB4; }
    /* 219BBB: mov edi, dword ptr [ebp + 0x124] */
    edi = U32((ebp + 0x124u), 0);
    /* 219BC1: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 219BC3: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_219BC4: ;
    /* 219BC4: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 219BC7: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219BC8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 219BCA: jne 0x219bc4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219BC4; }
    /* 219BCC: mov ecx, eax */
    ecx = eax;
    /* 219BCE: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 219BD1: mov esi, edx */
    esi = edx;
    /* 219BD3: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 219BD5: mov ecx, eax */
    ecx = eax;
    /* 219BD7: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 219BDA: lea eax, [esp + 0x150] */
    eax = (esp + 0x150u);
    /* 219BE1: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 219BE3: mov ecx, eax */
    ecx = eax;
L_219BE5: ;
    /* 219BE5: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 219BE7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219BE8: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 219BEA: jne 0x219be5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219BE5; }
    /* 219BEC: mov edi, dword ptr [ebp + 0x124] */
    edi = U32((ebp + 0x124u), 0);
    /* 219BF2: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 219BF4: mov esi, ecx */
    esi = ecx;
    /* 219BF6: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_219BF7: ;
    /* 219BF7: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 219BFA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219BFB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 219BFD: jne 0x219bf7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219BF7; }
    /* 219BFF: mov edx, dword ptr [esp + 0x25c] */
    edx = P_U32((esp + 0x25Cu), 0);
    /* 219C06: mov ecx, eax */
    ecx = eax;
    /* 219C08: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 219C0B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 219C0D: mov ecx, eax */
    ecx = eax;
    /* 219C0F: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 219C12: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 219C14: mov ecx, dword ptr [ebp + 0x13c] */
    ecx = U32((ebp + 0x13Cu), 0);
    /* 219C1A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219C1B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219C1D: mov dword ptr [ebp + 0x13c], ecx */
    U32((ebp + 0x13Cu), 0) = (uint32_t)(ecx);
    /* 219C23: mov dword ptr [ebp + 0x10c], edx */
    U32((ebp + 0x10Cu), 0) = (uint32_t)(edx);
    /* 219C29: mov edi, 0x370590 */
    edi = 0x370590u;
    /* 219C2E: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* 219C32: mov ecx, ebx */
    ecx = ebx;
    /* 219C34: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 219C36: mov edx, eax */
    edx = eax;
    /* 219C38: mov eax, dword ptr [ebp + 0x108] */
    eax = U32((ebp + 0x108u), 0);
    /* 219C3E: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 219C41: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 219C43: mov edi, edx */
    edi = edx;
    /* 219C45: jne 0x219c7d */
    if (CC_NE(fl)) goto L_219C7D;
    /* 219C47: lea edx, [ebp + 4] */
    edx = (ebp + 0x4u);
    /* 219C4A: lea esi, [esp + 0x50] */
    esi = (esp + 0x50u);
    /* 219C4E: mov edi, edi */
    edi = edi;
L_219C50: ;
    /* 219C50: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 219C52: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219C53: cmp cl, 0x41 */
    (void)lf_sub(&fl, LO8(ecx), 0x41u, 0xFFu, 0x80u);
    /* 219C56: jl 0x219c60 */
    if (CC_L(fl)) goto L_219C60;
    /* 219C58: cmp cl, 0x5a */
    (void)lf_sub(&fl, LO8(ecx), 0x5Au, 0xFFu, 0x80u);
    /* 219C5B: jg 0x219c60 */
    if (CC_G(fl)) goto L_219C60;
    /* 219C5D: xor cl, 0x20 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ 0x20u, 0xFFu, 0x80u));
L_219C60: ;
    /* 219C60: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 219C62: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219C63: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 219C65: jl 0x219c6d */
    if (CC_L(fl)) goto L_219C6D;
    /* 219C67: cmp al, 0x5a */
    (void)lf_sub(&fl, LO8(eax), 0x5Au, 0xFFu, 0x80u);
    /* 219C69: jg 0x219c6d */
    if (CC_G(fl)) goto L_219C6D;
    /* 219C6B: xor al, 0x20 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ 0x20u, 0xFFu, 0x80u));
L_219C6D: ;
    /* 219C6D: movsx ebx, al */
    ebx = SX8(LO8(eax));
    /* 219C70: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 219C73: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 219C75: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 219C77: je 0x219cc8 */
    if (CC_E(fl)) goto L_219CC8;
    /* 219C79: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219C7B: je 0x219c50 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_219C50; }
L_219C7D: ;
    /* 219C7D: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 219C81: lea edx, [ebp + 4] */
    edx = (ebp + 0x4u);
    /* 219C84: mov ecx, eax */
    ecx = eax;
    /* 219C86: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_219C88: ;
    /* 219C88: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 219C8A: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 219C8D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219C8E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 219C90: jne 0x219c88 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219C88; }
    /* 219C92: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 219C95: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 219C97: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 219C99: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* 219C9D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219C9E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219C9F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219CA0: call 0x2245f0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_002245F0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 219CA5: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 219CA8: mov dword ptr [ebp + 0x108], 1 */
    U32((ebp + 0x108u), 0) = (uint32_t)(0x1u);
L_219CB2: ;
    /* 219CB2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219CB3: call 0x219490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00219490)(P_U32(esp, 0));
    /* 219CB8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 219CBB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 219CBC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 219CBD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 219CBE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219CC0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 219CC1: add esp, 0x240 */
    esp = lf_add(&fl, esp, 0x240u, 0xFFFFFFFFu, 0x80000000u);
    /* 219CC7: ret  */
    goto Lret;
L_219CC8: ;
    /* 219CC8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219CCA: jne 0x219c7d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219C7D; }
    /* 219CCC: cmp edi, dword ptr [ebp + 0x104] */
    (void)lf_sub(&fl, edi, U32((ebp + 0x104u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 219CD2: jne 0x219c7d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219C7D; }
    /* 219CD4: mov dword ptr [ebp + 0x108], 2 */
    U32((ebp + 0x108u), 0) = (uint32_t)(0x2u);
    /* 219CDE: jmp 0x219cb2 */
    XB_PUNTO();
    goto L_219CB2;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
