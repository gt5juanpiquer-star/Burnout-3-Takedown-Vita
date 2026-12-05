/* 0x00149850 — elevado automáticamente de 529 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00149220(void);
extern void fn_001CDBC0(void);
extern void fn_001CDC40(void);
extern void fn_001F5DD0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00149850(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3239);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1184), esp;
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
    esp = lf_base + 1184 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_149850: ;
    /* 149850: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149851: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 149855: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 149859: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14985A: mov esi, ecx */
    esi = ecx;
    /* 14985C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 149860: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149861: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 149865: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149866: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149867: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149868: mov ecx, esi */
    ecx = esi;
    /* 14986A: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 14986E: call 0x149220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00149220)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;
    /* 149873: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 149875: jne 0x14987c */
    if (CC_NE(fl)) goto L_14987C;
    /* 149877: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 149878: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 149879: ret 0x10 */
    goto Lret;
L_14987C: ;
    /* 14987C: cmp dword ptr [esi + 0x38], 5 */
    (void)lf_sub(&fl, U32((esi + 0x38u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 149880: je 0x149968 */
    if (CC_E(fl)) goto L_149968;
    /* 149886: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* 149889: mov dl, byte ptr [ecx + 0x40] */
    SET_LO8(edx, U8((ecx + 0x40u), 0));
    /* 14988C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14988E: cmp dl, al */
    (void)lf_sub(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u);
    /* 149890: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 149894: jbe 0x149961 */
    if (CC_BE(fl)) goto L_149961;
    /* 14989A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14989B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14989C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14989D: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1498A1: lea ebp, [esi + 0x68] */
    ebp = (esi + 0x68u);
L_1498A4: ;
    /* 1498A4: mov edx, dword ptr [esi + 0x34] */
    edx = U32((esi + 0x34u), 0);
    /* 1498A7: mov eax, dword ptr [edx + 0x3c] */
    eax = U32((edx + 0x3Cu), 0);
    /* 1498AA: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1498AE: movzx eax, byte ptr [eax + ecx + 0xd] */
    eax = U8((eax + ecx + 0xDu), 0);
    /* 1498B3: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1498B6: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1498B9: je 0x1498e1 */
    if (CC_E(fl)) goto L_1498E1;
    /* 1498BB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1498BC: je 0x1498d8 */
    if (CC_E(fl)) goto L_1498D8;
    /* 1498BE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1498BF: jne 0x149938 */
    if (CC_NE(fl)) goto L_149938;
    /* 1498C1: mov eax, 0x40bc14 */
    eax = 0x40BC14u;
    /* 1498C6: call 0x1cdc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CDC40)(eax);
    /* 1498CB: mov dword ptr [esi + 0x98], eax */
    U32((esi + 0x98u), 0) = (uint32_t)(eax);
    /* 1498D1: mov dword ptr [ebp], 0 */
    U32((ebp), 0) = (uint32_t)(0x0u);
L_1498D8: ;
    /* 1498D8: mov dword ptr [ebp], 0 */
    U32((ebp), 0) = (uint32_t)(0x0u);
    /* 1498DF: jmp 0x149938 */
    goto L_149938;
L_1498E1: ;
    /* 1498E1: mov ebx, 0x40bc14 */
    ebx = 0x40BC14u;
    /* 1498E6: call 0x1cdbc0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001CDBC0)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 1498EB: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 1498EE: mov ebx, dword ptr [eax + 0x18] */
    ebx = U32((eax + 0x18u), 0);
    /* 1498F1: mov al, byte ptr [eax + 0x2c] */
    SET_LO8(eax, U8((eax + 0x2Cu), 0));
    /* 1498F4: movzx edi, al */
    edi = LO8(eax);
    /* 1498F7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1498F9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1498FB: jle 0x149911 */
    if (CC_LE(fl)) goto L_149911;
    /* 1498FD: lea ecx, [ecx] */
    ecx = (ecx);
L_149900: ;
    /* 149900: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 149902: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149903: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149904: call 0x1f5dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F5DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 149909: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 14990C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14990D: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14990F: jl 0x149900 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_149900; }
L_149911: ;
    /* 149911: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 149914: mov ebx, dword ptr [eax + 0x24] */
    ebx = U32((eax + 0x24u), 0);
    /* 149917: mov al, byte ptr [eax + 0x2d] */
    SET_LO8(eax, U8((eax + 0x2Du), 0));
    /* 14991A: movzx edi, al */
    edi = LO8(eax);
    /* 14991D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 14991F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 149921: jle 0x149934 */
    if (CC_LE(fl)) goto L_149934;
L_149923: ;
    /* 149923: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 149925: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149926: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149927: call 0x1f5dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F5DD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 14992C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 14992F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 149930: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 149932: jl 0x149923 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_149923; }
L_149934: ;
    /* 149934: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
L_149938: ;
    /* 149938: mov edx, dword ptr [esi + 0x34] */
    edx = U32((esi + 0x34u), 0);
    /* 14993B: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 14993F: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 149943: movzx ecx, byte ptr [edx + 0x40] */
    ecx = U8((edx + 0x40u), 0);
    /* 149947: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 149948: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14994B: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14994E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 149950: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 149954: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 149958: jb 0x1498a4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1498A4; }
    /* 14995E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14995F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 149960: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_149961: ;
    /* 149961: mov dword ptr [esi + 0x38], 5 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x5u);
L_149968: ;
    /* 149968: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 14996A: mov ecx, esi */
    ecx = esi;
    /* 14996C: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x10u), 0))(ecx);
    /* 14996F: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149977: movss dword ptr [esi + 0x9c], xmm0 */
    U32((esi + 0x9Cu), 0) = xm0.u[0];
    /* 14997F: mov al, byte ptr [0x753130] */
    SET_LO8(eax, U8(0x00753130u, 0));
    /* 149984: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 149986: movss xmm0, dword ptr [0x3a2bc8] */
    xm0.u[0] = U32(0x003A2BC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14998E: jne 0x149998 */
    if (CC_NE(fl)) goto L_149998;
    /* 149990: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_149998: ;
    /* 149998: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1499A0: movss dword ptr [esi + 0xa8], xmm0 */
    U32((esi + 0xA8u), 0) = xm0.u[0];
    /* 1499A8: movss xmm0, dword ptr [0x3b1a98] */
    xm0.u[0] = U32(0x003B1A98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1499B0: movss dword ptr [esi + 0xac], xmm0 */
    U32((esi + 0xACu), 0) = xm0.u[0];
    /* 1499B8: movss dword ptr [esi + 0xb0], xmm0 */
    U32((esi + 0xB0u), 0) = xm0.u[0];
    /* 1499C0: movss xmm0, dword ptr [0x3b1c1c] */
    xm0.u[0] = U32(0x003B1C1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1499C8: movss dword ptr [esi + 0xb4], xmm0 */
    U32((esi + 0xB4u), 0) = xm0.u[0];
    /* 1499D0: movss xmm0, dword ptr [0x3b1aac] */
    xm0.u[0] = U32(0x003B1AACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1499D8: movss dword ptr [esi + 0xb8], xmm0 */
    U32((esi + 0xB8u), 0) = xm0.u[0];
    /* 1499E0: movss xmm0, dword ptr [0x39b670] */
    xm0.u[0] = U32(0x0039B670u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1499E8: movss dword ptr [esi + 0xbc], xmm0 */
    U32((esi + 0xBCu), 0) = xm0.u[0];
    /* 1499F0: movss xmm0, dword ptr [0x3a6d80] */
    xm0.u[0] = U32(0x003A6D80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1499F8: movss dword ptr [esi + 0xa0], xmm1 */
    U32((esi + 0xA0u), 0) = xm1.u[0];
    /* 149A00: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 149A08: mov dword ptr [esi + 0xc0], 2 */
    U32((esi + 0xC0u), 0) = (uint32_t)(0x2u);
    /* 149A12: mov dword ptr [esi + 0xc4], 3 */
    U32((esi + 0xC4u), 0) = (uint32_t)(0x3u);
    /* 149A1C: movss dword ptr [esi + 0xb4], xmm0 */
    U32((esi + 0xB4u), 0) = xm0.u[0];
    /* 149A24: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 149A27: movss dword ptr [esi + 0xb8], xmm0 */
    U32((esi + 0xB8u), 0) = xm0.u[0];
    /* 149A2F: movss dword ptr [esi + 0xbc], xmm1 */
    U32((esi + 0xBCu), 0) = xm1.u[0];
    /* 149A37: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 149A3C: movss dword ptr [esi + 0xc], xmm0 */
    U32((esi + 0xCu), 0) = xm0.u[0];
    /* 149A41: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
    /* 149A46: movss dword ptr [esi + 0x14], xmm0 */
    U32((esi + 0x14u), 0) = xm0.u[0];
    /* 149A4B: movss dword ptr [esi + 0x18], xmm0 */
    U32((esi + 0x18u), 0) = xm0.u[0];
    /* 149A50: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 149A55: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 149A5A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 149A5C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 149A5D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 149A5E: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
