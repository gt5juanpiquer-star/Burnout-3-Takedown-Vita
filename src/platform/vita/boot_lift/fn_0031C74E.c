/* 0x0031C74E — elevado automáticamente de 765 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D25F8(void);
extern void fn_0031B878(void);
extern void fn_0031BEBD(void);
extern void fn_0031C45B(void);
extern void fn_0031C632(void);
extern void fn_0032CFFB(void);
extern void fn_0032D170(void);
extern void fn_0032D378(void);
extern void fn_0032D3F5(void);
extern void fn_0032EF5B(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0031C74E(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7641);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_31C74E: ;
    /* 31C74E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C74F: mov ebp, esp */
    ebp = esp;
    /* 31C751: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C752: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C753: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 31C756: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 31C759: sub eax, 6 */
    eax = lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C75C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C75D: mov edi, ecx */
    edi = ecx;
    /* 31C75F: je 0x31c970 */
    if (CC_E(fl)) goto L_31C970;
    /* 31C765: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31C766: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31C767: jne 0x31ca36 */
    if (CC_NE(fl)) goto L_31CA36;
    /* 31C76D: lea eax, [esi + 0x74] */
    eax = (esi + 0x74u);
    /* 31C770: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C771: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31C776: mov ebx, 0x1500f0 */
    ebx = 0x1500F0u;
    /* 31C77B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31C77D: jne 0x31c904 */
    if (CC_NE(fl)) goto L_31C904;
    /* 31C783: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C785: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C786: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C787: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 31C78A: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 31C78D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C78E: lea eax, [esi + 0x74] */
    eax = (esi + 0x74u);
    /* 31C791: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C792: mov ecx, edi */
    ecx = edi;
    /* 31C794: call 0x32d170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032D170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31C799: push dword ptr [esi + 0x66c] */
    { uint32_t lf_v = U32((esi + 0x66Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C79F: lea eax, [esi + 0xac] */
    eax = (esi + 0xACu);
    /* 31C7A5: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C7A8: mov ecx, edi */
    ecx = edi;
    /* 31C7AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C7AB: call 0x32ef5b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032EF5B)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 31C7B0: mov edx, eax */
    edx = eax;
    /* 31C7B2: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31C7B8: cmp edx, 0x25 */
    (void)lf_sub(&fl, edx, 0x25u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C7BB: je 0x31c8a1 */
    if (CC_E(fl)) goto L_31C8A1;
    /* 31C7C1: cmp edx, 0x19 */
    (void)lf_sub(&fl, edx, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C7C4: je 0x31c8a1 */
    if (CC_E(fl)) goto L_31C8A1;
    /* 31C7CA: cmp eax, 0xc000006d */
    (void)lf_sub(&fl, eax, 0xC000006Du, 0xFFFFFFFFu, 0x80000000u);
    /* 31C7CF: je 0x31c8bd */
    if (CC_E(fl)) goto L_31C8BD;
    /* 31C7D5: cmp eax, 0xc000009a */
    (void)lf_sub(&fl, eax, 0xC000009Au, 0xFFFFFFFFu, 0x80000000u);
    /* 31C7DA: jne 0x31c7fe */
    if (CC_NE(fl)) goto L_31C7FE;
    /* 31C7DC: mov edi, dword ptr [edi + 0xc4] */
    edi = U32((edi + 0xC4u), 0);
    /* 31C7E2: mov eax, dword ptr [edi + 0x30] */
    eax = U32((edi + 0x30u), 0);
    /* 31C7E5: and eax, 0xfffffbff */
    eax = lf_logic(&fl, eax & 0xFFFFFBFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31C7EA: or eax, 0x1800 */
    eax = lf_logic(&fl, eax | 0x1800u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C7EF: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* 31C7F2: mov dword ptr [esi + 0xc], 0x80150008 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x80150008u);
    /* 31C7F9: jmp 0x31ca36 */
    goto L_31CA36;
L_31C7FE: ;
    /* 31C7FE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C800: jge 0x31c851 */
    if (CC_GE(fl)) goto L_31C851;
    /* 31C802: mov ecx, dword ptr [edi + 0xc4] */
    ecx = U32((edi + 0xC4u), 0);
    /* 31C808: mov ebx, dword ptr [ecx + 0x30] */
    ebx = U32((ecx + 0x30u), 0);
    /* 31C80B: and ebx, 0xffffefff */
    ebx = lf_logic(&fl, ebx & 0xFFFFEFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31C811: or ebx, 0xc00 */
    ebx = lf_logic(&fl, ebx | 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C817: mov dword ptr [ecx + 0x30], ebx */
    U32((ecx + 0x30u), 0) = (uint32_t)(ebx);
    /* 31C81A: mov ecx, dword ptr [edi + 0xc4] */
    ecx = U32((edi + 0xC4u), 0);
    /* 31C820: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* 31C823: cmp dword ptr [esi + 0x34], 0 */
    (void)lf_sub(&fl, U32((esi + 0x34u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C827: jne 0x31ca13 */
    if (CC_NE(fl)) goto L_31CA13;
    /* 31C82D: cmp edx, 6 */
    (void)lf_sub(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C830: je 0x31c83b */
    if (CC_E(fl)) goto L_31C83B;
    /* 31C832: cmp edx, 0x18 */
    (void)lf_sub(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C835: jne 0x31ca13 */
    if (CC_NE(fl)) goto L_31CA13;
L_31C83B: ;
    /* 31C83B: mov edi, dword ptr [edi + 0xc4] */
    edi = U32((edi + 0xC4u), 0);
    /* 31C841: or dword ptr [edi + 0x30], 0x10 */
    U32((edi + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x30u), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 31C845: mov dword ptr [esi + 0xc], 0x80151006 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x80151006u);
    /* 31C84C: jmp 0x31ca36 */
    goto L_31CA36;
L_31C851: ;
    /* 31C851: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31C857: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31C85A: and ecx, 0xffffebff */
    ecx = lf_logic(&fl, ecx & 0xFFFFEBFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31C860: or ecx, 0x800 */
    ecx = lf_logic(&fl, ecx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C866: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31C869: mov eax, dword ptr [esi + 0x66c] */
    eax = U32((esi + 0x66Cu), 0);
    /* 31C86F: mov dword ptr [esi + 0x10], 0x63 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x63u);
    /* 31C876: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* 31C879: mov eax, dword ptr [eax + 0xac] */
    eax = U32((eax + 0xACu), 0);
    /* 31C87F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C881: je 0x31ca36 */
    if (CC_E(fl)) goto L_31CA36;
    /* 31C887: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C888: mov ecx, edi */
    ecx = edi;
    /* 31C88A: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31C88F: mov eax, dword ptr [esi + 0x66c] */
    eax = U32((esi + 0x66Cu), 0);
    /* 31C895: and dword ptr [eax + 0xac], 0 */
    U32((eax + 0xACu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xACu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31C89C: jmp 0x31ca36 */
    goto L_31CA36;
L_31C8A1: ;
    /* 31C8A1: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 31C8A4: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C8A7: jae 0x31c8eb */
    if (CC_AE(fl)) goto L_31C8EB;
    /* 31C8A9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31C8AA: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 31C8AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C8AE: mov ecx, edi */
    ecx = edi;
    /* 31C8B0: call 0x31c632 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031C632)(ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 31C8B5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C8B7: jl 0x31ca33 */
    if (CC_L(fl)) goto L_31CA33;
L_31C8BD: ;
    /* 31C8BD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31C8BF: lea eax, [esi + 0x74] */
    eax = (esi + 0x74u);
    /* 31C8C2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C8C3: mov ecx, edi */
    ecx = edi;
    /* 31C8C5: call 0x32d378 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032D378)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31C8CA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C8CC: jge 0x31ca36 */
    if (CC_GE(fl)) goto L_31CA36;
    /* 31C8D2: lea ecx, [edi + 0xc4] */
    ecx = (edi + 0xC4u);
    /* 31C8D8: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 31C8DA: mov edi, dword ptr [edx + 0x30] */
    edi = U32((edx + 0x30u), 0);
    /* 31C8DD: and edi, 0xfffff3ff */
    edi = lf_logic(&fl, edi & 0xFFFFF3FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31C8E3: or edi, 0x1000 */
    edi = lf_logic(&fl, edi | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C8E9: jmp 0x31c91f */
    goto L_31C91F;
L_31C8EB: ;
    /* 31C8EB: lea ecx, [edi + 0xc4] */
    ecx = (edi + 0xC4u);
    /* 31C8F1: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 31C8F3: mov edi, dword ptr [edx + 0x30] */
    edi = U32((edx + 0x30u), 0);
    /* 31C8F6: and edi, 0xffffefff */
    edi = lf_logic(&fl, edi & 0xFFFFEFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31C8FC: or edi, 0xc00 */
    edi = lf_logic(&fl, edi | 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C902: jmp 0x31c91f */
    goto L_31C91F;
L_31C904: ;
    /* 31C904: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C906: jge 0x31c929 */
    if (CC_GE(fl)) goto L_31C929;
    /* 31C908: lea ecx, [edi + 0xc4] */
    ecx = (edi + 0xC4u);
    /* 31C90E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 31C910: mov edi, dword ptr [edx + 0x30] */
    edi = U32((edx + 0x30u), 0);
    /* 31C913: and edi, 0xfffff7ff */
    edi = lf_logic(&fl, edi & 0xFFFFF7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31C919: or edi, 0x1400 */
    edi = lf_logic(&fl, edi | 0x1400u, 0xFFFFFFFFu, 0x80000000u);
L_31C91F: ;
    /* 31C91F: mov dword ptr [edx + 0x30], edi */
    U32((edx + 0x30u), 0) = (uint32_t)(edi);
    /* 31C922: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 31C924: jmp 0x31ca10 */
    goto L_31CA10;
L_31C929: ;
    /* 31C929: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 31C92E: cmp eax, dword ptr [esi + 0x1c] */
    (void)lf_sub(&fl, eax, U32((esi + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31C931: jb 0x31ca36 */
    if (CC_B(fl)) goto L_31CA36;
    /* 31C937: inc dword ptr [esi + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x18u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31C93A: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 31C93D: cmp eax, dword ptr [0x3c4848] */
    (void)lf_sub(&fl, eax, U32(0x003C4848u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31C943: jb 0x31c95b */
    if (CC_B(fl)) goto L_31C95B;
    /* 31C945: mov edi, dword ptr [edi + 0xc4] */
    edi = U32((edi + 0xC4u), 0);
    /* 31C94B: or byte ptr [edi + 0x31], 0x1c */
    U8((edi + 0x31u), 0) = (uint8_t)(lf_logic(&fl, U8((edi + 0x31u), 0) | 0x1Cu, 0xFFu, 0x80u));
    /* 31C94F: mov dword ptr [esi + 0xc], 0x80151909 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x80151909u);
    /* 31C956: jmp 0x31ca36 */
    goto L_31CA36;
L_31C95B: ;
    /* 31C95B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C95C: mov ecx, edi */
    ecx = edi;
    /* 31C95E: call 0x31c632 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031C632)(ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 31C963: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C965: jge 0x31ca36 */
    if (CC_GE(fl)) goto L_31CA36;
    /* 31C96B: jmp 0x31ca33 */
    goto L_31CA33;
L_31C970: ;
    /* 31C970: lea ebx, [esi + 0x3c] */
    ebx = (esi + 0x3Cu);
    /* 31C973: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C974: mov ecx, edi */
    ecx = edi;
    /* 31C976: call 0x31c45b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031C45B)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31C97B: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C980: jne 0x31ca25 */
    if (CC_NE(fl)) goto L_31CA25;
    /* 31C986: lea eax, [esi + 0x54] */
    eax = (esi + 0x54u);
    /* 31C989: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C98A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C98B: mov ecx, edi */
    ecx = edi;
    /* 31C98D: call 0x31bebd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031BEBD)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31C992: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31C998: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31C99B: and ecx, 0xfffbffff */
    ecx = lf_logic(&fl, ecx & 0xFFFBFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31C9A1: or ecx, 0x80000 */
    ecx = lf_logic(&fl, ecx | 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C9A7: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31C9AA: lea ebx, [esi + 0x74] */
    ebx = (esi + 0x74u);
    /* 31C9AD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C9AE: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C9B1: lea eax, [esi + 0x6c] */
    eax = (esi + 0x6Cu);
    /* 31C9B4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31C9B6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31C9B8: lea ecx, [esi + 0xac] */
    ecx = (esi + 0xACu);
    /* 31C9BE: mov dword ptr [esi + 0x70], ecx */
    U32((esi + 0x70u), 0) = (uint32_t)(ecx);
    /* 31C9C1: mov dword ptr [eax], 0x5c0 */
    U32((eax), 0) = (uint32_t)(0x5C0u);
    /* 31C9C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C9C8: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31C9CE: push dword ptr [eax + 0x4c] */
    { uint32_t lf_v = U32((eax + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C9D1: mov ecx, edi */
    ecx = edi;
    /* 31C9D3: call 0x32d3f5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032D3F5)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 31C9D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C9D9: mov ecx, edi */
    ecx = edi;
    /* 31C9DB: call 0x31c632 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031C632)(ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 31C9E0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C9E2: jl 0x31ca33 */
    if (CC_L(fl)) goto L_31CA33;
    /* 31C9E4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31C9E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C9E7: mov ecx, edi */
    ecx = edi;
    /* 31C9E9: call 0x32d378 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032D378)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31C9EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C9F0: jge 0x31ca1c */
    if (CC_GE(fl)) goto L_31CA1C;
    /* 31C9F2: mov ecx, dword ptr [edi + 0xc4] */
    ecx = U32((edi + 0xC4u), 0);
    /* 31C9F8: mov edx, dword ptr [ecx + 0x30] */
    edx = U32((ecx + 0x30u), 0);
    /* 31C9FB: and edx, 0xfffff3ff */
    edx = lf_logic(&fl, edx & 0xFFFFF3FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31CA01: or edx, 0x1000 */
    edx = lf_logic(&fl, edx | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CA07: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
    /* 31CA0A: mov ecx, dword ptr [edi + 0xc4] */
    ecx = U32((edi + 0xC4u), 0);
L_31CA10: ;
    /* 31CA10: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
L_31CA13: ;
    /* 31CA13: mov dword ptr [esi + 0xc], 0x80151908 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x80151908u);
    /* 31CA1A: jmp 0x31ca36 */
    goto L_31CA36;
L_31CA1C: ;
    /* 31CA1C: mov dword ptr [esi + 0x10], 8 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x8u);
    /* 31CA23: jmp 0x31ca36 */
    goto L_31CA36;
L_31CA25: ;
    /* 31CA25: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31CA27: jge 0x31ca36 */
    if (CC_GE(fl)) goto L_31CA36;
    /* 31CA29: mov edi, dword ptr [edi + 0xc4] */
    edi = U32((edi + 0xC4u), 0);
    /* 31CA2F: or byte ptr [edi + 0x32], 0xc */
    U8((edi + 0x32u), 0) = (uint8_t)(lf_logic(&fl, U8((edi + 0x32u), 0) | 0xCu, 0xFFu, 0x80u));
L_31CA33: ;
    /* 31CA33: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_31CA36: ;
    /* 31CA36: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 31CA39: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31CA3B: je 0x31ca44 */
    if (CC_E(fl)) goto L_31CA44;
    /* 31CA3D: mov dword ptr [esi + 0x10], 0x63 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x63u);
L_31CA44: ;
    /* 31CA44: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31CA45: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31CA46: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31CA47: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 31CA48: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
