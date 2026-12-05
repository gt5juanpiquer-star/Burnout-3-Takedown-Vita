/* 0x0021C7F0 — elevado automáticamente de 244 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C7B0(void);
extern void fn_00225900(void);
extern void fn_00225930(void);
extern void fn_00225990(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0021C7F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(5856);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 40;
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
L_21C7F0: ;
    /* 21C7F0: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 21C7F3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C7F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C7F5: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 21C7F9: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 21C7FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C7FE: mov ebp, esi */
    ebp = esi;
    /* 21C800: call 0x225900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00225900)(P_U32(esp, 0));
    /* 21C805: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 21C809: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C80A: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 21C80E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C80F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C810: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21C815: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21C818: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21C81A: je 0x21c8b7 */
    if (CC_E(fl)) goto L_21C8B7;
    /* 21C820: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C821: mov ebx, dword ptr [esp + 0x64] */
    ebx = P_U32((esp + 0x64u), 0);
    /* 21C825: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_21C826: ;
    /* 21C826: mov ecx, esi */
    ecx = esi;
    /* 21C828: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21C82A: lea ebx, [ebx] */
    ebx = (ebx);
L_21C830: ;
    /* 21C830: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 21C832: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 21C834: jl 0x21c83a */
    if (CC_L(fl)) goto L_21C83A;
    /* 21C836: cmp al, 0x39 */
    (void)lf_sub(&fl, LO8(eax), 0x39u, 0xFFu, 0x80u);
    /* 21C838: jle 0x21c850 */
    if (CC_LE(fl)) goto L_21C850;
L_21C83A: ;
    /* 21C83A: cmp al, 0x61 */
    (void)lf_sub(&fl, LO8(eax), 0x61u, 0xFFu, 0x80u);
    /* 21C83C: jl 0x21c842 */
    if (CC_L(fl)) goto L_21C842;
    /* 21C83E: cmp al, 0x66 */
    (void)lf_sub(&fl, LO8(eax), 0x66u, 0xFFu, 0x80u);
    /* 21C840: jle 0x21c84a */
    if (CC_LE(fl)) goto L_21C84A;
L_21C842: ;
    /* 21C842: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 21C844: jl 0x21c85d */
    if (CC_L(fl)) goto L_21C85D;
    /* 21C846: cmp al, 0x46 */
    (void)lf_sub(&fl, LO8(eax), 0x46u, 0xFFu, 0x80u);
    /* 21C848: jg 0x21c85d */
    if (CC_G(fl)) goto L_21C85D;
L_21C84A: ;
    /* 21C84A: cmp al, 0x39 */
    (void)lf_sub(&fl, LO8(eax), 0x39u, 0xFFu, 0x80u);
    /* 21C84C: jle 0x21c850 */
    if (CC_LE(fl)) goto L_21C850;
    /* 21C84E: add al, 9 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x9u, 0xFFu, 0x80u));
L_21C850: ;
    /* 21C850: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21C853: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21C856: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21C858: mov edi, eax */
    edi = eax;
    /* 21C85A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21C85B: jmp 0x21c830 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_21C830; }
L_21C85D: ;
    /* 21C85D: cmp byte ptr [ecx], 0x3a */
    (void)lf_sub(&fl, U8((ecx), 0), 0x3Au, 0xFFu, 0x80u);
    /* 21C860: je 0x21c866 */
    if (CC_E(fl)) goto L_21C866;
    /* 21C862: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21C864: jmp 0x21c87e */
    goto L_21C87E;
L_21C866: ;
    /* 21C866: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 21C869: lea esi, [esp + 0x68] */
    esi = (esp + 0x68u);
    /* 21C86D: call 0x21c7b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C7B0)(eax, esi);
    /* 21C872: cmp byte ptr [eax], 0x2c */
    (void)lf_sub(&fl, U8((eax), 0), 0x2Cu, 0xFFu, 0x80u);
    /* 21C875: jne 0x21c878 */
    if (CC_NE(fl)) goto L_21C878;
    /* 21C877: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_21C878: ;
    /* 21C878: mov ebx, dword ptr [esp + 0x68] */
    ebx = P_U32((esp + 0x68u), 0);
    /* 21C87C: mov esi, eax */
    esi = eax;
L_21C87E: ;
    /* 21C87E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21C880: je 0x21c8b5 */
    if (CC_E(fl)) goto L_21C8B5;
    /* 21C882: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C884: je 0x21c8b5 */
    if (CC_E(fl)) goto L_21C8B5;
    /* 21C886: cmp edi, dword ptr [0x3c61d8] */
    (void)lf_sub(&fl, edi, U32(0x003C61D8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21C88C: jb 0x21c8ad */
    if (CC_B(fl)) goto L_21C8AD;
    /* 21C88E: cmp ebx, dword ptr [0x3c61dc] */
    (void)lf_sub(&fl, ebx, U32(0x003C61DCu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21C894: jae 0x21c8ad */
    if (CC_AE(fl)) goto L_21C8AD;
    /* 21C896: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C898: jae 0x21c8ad */
    if (CC_AE(fl)) goto L_21C8AD;
    /* 21C89A: mov eax, ebx */
    eax = ebx;
    /* 21C89C: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21C89E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C89F: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 21C8A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C8A4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C8A5: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21C8AA: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21C8AD: ;
    /* 21C8AD: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21C8AF: jne 0x21c826 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21C826; }
L_21C8B5: ;
    /* 21C8B5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21C8B6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_21C8B7: ;
    /* 21C8B7: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 21C8BB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C8BC: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 21C8C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C8C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C8C2: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21C8C7: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* 21C8CB: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 21C8CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C8D0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C8D1: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 21C8D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C8D6: call 0x225990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21C8DB: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21C8DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21C8DF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21C8E0: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 21C8E3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
