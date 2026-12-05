/* 0x0009A6A0 — elevado automáticamente de 1264 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_0001BDD0(void);
extern void fn_0009AF40(void);
extern void fn_0009B0B0(void);
extern void fn_0009B2E0(void);
extern void fn_0009B830(void);
extern void fn_0009BEA0(void);
extern void fn_000D61A0(void);
extern void fn_000EE180(void);
extern void fn_000EFA00(void);
extern void fn_000F10B0(void);
extern void fn_000FB130(void);
extern void fn_00141780(void);
extern void fn_00157970(void);
extern void fn_00158980(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0009A6A0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2262);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_9A6A0: ;
    /* 9A6A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A6A1: mov ebp, esp */
    ebp = esp;
    /* 9A6A3: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A6A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A6A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A6A8: mov esi, eax */
    esi = eax;
    /* 9A6AA: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* 9A6AE: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A6B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A6B2: ja 0x9ab8c */
    if (CC_A(fl)) goto L_9AB8C;
    /* 9A6B8: jmp dword ptr [eax*4 + 0x9ab94] */
    switch (eax) {
    case 0: goto L_9A6BF;
    case 1: goto L_9A6CC;
    case 2: goto L_9A6DD;
    case 3: goto L_9A6EE;
    case 4: goto L_9A708;
    case 5: goto L_9A719;
    case 6: goto L_9A72A;
    case 7: goto L_9A9E5;
    case 8: goto L_9A8AD;
    case 9: goto L_9A8B8;
    case 10: goto L_9A8B8;
    case 11: goto L_9A8B8;
    default: goto Lret;
    }
L_9A6BF: ;
    /* 9A6BF: lea eax, [esi + 0x6e4] */
    eax = (esi + 0x6E4u);
    /* 9A6C5: mov edi, 5 */
    edi = 0x5u;
    /* 9A6CA: jmp 0x9a735 */
    goto L_9A735;
L_9A6CC: ;
    /* 9A6CC: mov edi, dword ptr [esi + 0x11c] */
    edi = U32((esi + 0x11Cu), 0);
    /* 9A6D2: lea ecx, [esi + 0x6e8] */
    ecx = (esi + 0x6E8u);
    /* 9A6D8: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 9A6DB: jmp 0x9a738 */
    goto L_9A738;
L_9A6DD: ;
    /* 9A6DD: mov edi, dword ptr [esi + 0x210] */
    edi = U32((esi + 0x210u), 0);
    /* 9A6E3: lea edx, [esi + 0x6ec] */
    edx = (esi + 0x6ECu);
    /* 9A6E9: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 9A6EC: jmp 0x9a738 */
    goto L_9A738;
L_9A6EE: ;
    /* 9A6EE: movzx edi, word ptr [esi + 0x96] */
    edi = U16((esi + 0x96u), 0);
    /* 9A6F5: movzx ebx, word ptr [esi + 0x94] */
    ebx = U16((esi + 0x94u), 0);
    /* 9A6FC: lea eax, [esi + 0x6f0] */
    eax = (esi + 0x6F0u);
    /* 9A702: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 9A705: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9A706: jmp 0x9a73a */
    goto L_9A73A;
L_9A708: ;
    /* 9A708: mov edi, dword ptr [esi + 0xe8] */
    edi = U32((esi + 0xE8u), 0);
    /* 9A70E: lea ecx, [esi + 0x6f4] */
    ecx = (esi + 0x6F4u);
    /* 9A714: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 9A717: jmp 0x9a738 */
    goto L_9A738;
L_9A719: ;
    /* 9A719: mov edi, dword ptr [esi + 0xe8] */
    edi = U32((esi + 0xE8u), 0);
    /* 9A71F: lea edx, [esi + 0x6f8] */
    edx = (esi + 0x6F8u);
    /* 9A725: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 9A728: jmp 0x9a738 */
    goto L_9A738;
L_9A72A: ;
    /* 9A72A: lea eax, [esi + 0x6fc] */
    eax = (esi + 0x6FCu);
    /* 9A730: mov edi, 2 */
    edi = 0x2u;
L_9A735: ;
    /* 9A735: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_9A738: ;
    /* 9A738: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_9A73A: ;
    /* 9A73A: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 9A73D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 9A73F: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 9A742: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A744: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A749: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 9A74E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A750: je 0x9a765 */
    if (CC_E(fl)) goto L_9A765;
    /* 9A752: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 9A755: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 9A757: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9A758: mov ecx, edx */
    ecx = edx;
    /* 9A75A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A75C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 9A75E: jge 0x9a785 */
    if (CC_GE(fl)) goto L_9A785;
    /* 9A760: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9A761: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 9A763: jmp 0x9a785 */
    goto L_9A785;
L_9A765: ;
    /* 9A765: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9A767: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 9A76C: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 9A771: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A773: je 0x9a785 */
    if (CC_E(fl)) goto L_9A785;
    /* 9A775: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 9A778: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 9A77A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9A77B: mov ecx, edx */
    ecx = edx;
    /* 9A77D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9A77F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 9A781: jl 0x9a785 */
    if (CC_L(fl)) goto L_9A785;
    /* 9A783: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
L_9A785: ;
    /* 9A785: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 9A788: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 9A78B: cmp dword ptr [edx], ecx */
    (void)lf_sub(&fl, U32((edx), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A78D: je 0x9ab8c */
    if (CC_E(fl)) goto L_9AB8C;
    /* 9A793: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A795: cmp word ptr [esi + 4], bx */
    (void)lf_sub(&fl, U16((esi + 0x4u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 9A799: je 0x9a821 */
    if (CC_E(fl)) goto L_9A821;
    /* 9A79F: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9A7A4: mov byte ptr [esi + 0xf4], bl */
    U8((esi + 0xF4u), 0) = (uint8_t)(LO8(ebx));
    /* 9A7AA: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 9A7AF: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 9A7B3: cmp ax, 6 */
    (void)lf_sub(&fl, LO16(eax), 0x6u, 0xFFFFu, 0x8000u);
    /* 9A7B7: jne 0x9a80e */
    if (CC_NE(fl)) goto L_9A80E;
    /* 9A7B9: cmp dword ptr [esi + 0x6fc], 1 */
    (void)lf_sub(&fl, U32((esi + 0x6FCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A7C0: jne 0x9a7e7 */
    if (CC_NE(fl)) goto L_9A7E7;
    /* 9A7C2: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 9A7C7: cmp byte ptr [eax + 0x85], 6 */
    (void)lf_sub(&fl, U8((eax + 0x85u), 0), 0x6u, 0xFFu, 0x80u);
    /* 9A7CE: jne 0x9a821 */
    if (CC_NE(fl)) goto L_9A821;
    /* 9A7D0: movss xmm5, dword ptr [0x5724cc] */
    xm5.u[0] = U32(0x005724CCu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9A7D8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A7D9: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 9A7DB: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9A7E0: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
    /* 9A7E5: jmp 0x9a821 */
    goto L_9A821;
L_9A7E7: ;
    /* 9A7E7: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 9A7ED: cmp byte ptr [ecx + 0x85], 6 */
    (void)lf_sub(&fl, U8((ecx + 0x85u), 0), 0x6u, 0xFFu, 0x80u);
    /* 9A7F4: jne 0x9a821 */
    if (CC_NE(fl)) goto L_9A821;
    /* 9A7F6: movss xmm5, dword ptr [0x5724cc] */
    xm5.u[0] = U32(0x005724CCu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 9A7FE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9A800: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 9A802: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 9A807: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
    /* 9A80C: jmp 0x9a821 */
    goto L_9A821;
L_9A80E: ;
    /* 9A80E: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 9A811: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 9A813: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A814: movzx ecx, ax */
    ecx = LO16(eax);
    /* 9A817: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 9A81C: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
L_9A821: ;
    /* 9A821: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 9A825: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 9A828: jne 0x9a8c4 */
    if (CC_NE(fl)) goto L_9A8C4;
    /* 9A82E: mov al, byte ptr [esi + 0x700] */
    SET_LO8(eax, U8((esi + 0x700u), 0));
    /* 9A834: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A836: mov byte ptr [esi + 0xf4], 0 */
    U8((esi + 0xF4u), 0) = (uint8_t)(0x0u);
    /* 9A83D: je 0x9a86a */
    if (CC_E(fl)) goto L_9A86A;
    /* 9A83F: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 9A841: je 0x9a86a */
    if (CC_E(fl)) goto L_9A86A;
    /* 9A843: mov dword ptr [esi + 0x6e8], ebx */
    U32((esi + 0x6E8u), 0) = (uint32_t)(ebx);
    /* 9A849: mov dword ptr [esi + 0x6ec], ebx */
    U32((esi + 0x6ECu), 0) = (uint32_t)(ebx);
    /* 9A84F: call 0x9af40 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_v)fn_0009AF40)();
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    /* 9A854: mov dword ptr [esi + 0x120], eax */
    U32((esi + 0x120u), 0) = (uint32_t)(eax);
    /* 9A85A: mov dword ptr [esi + 0x124], edx */
    U32((esi + 0x124u), 0) = (uint32_t)(edx);
    /* 9A860: mov dword ptr [esi + 0x210], 1 */
    U32((esi + 0x210u), 0) = (uint32_t)(0x1u);
L_9A86A: ;
    /* 9A86A: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9A86F: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 9A874: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 9A877: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 9A879: movzx ecx, word ptr [esi + 4] */
    ecx = U16((esi + 0x4u), 0);
    /* 9A87D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A87E: mov edx, 0x550e8c */
    edx = 0x550E8Cu;
    /* 9A883: call 0xf10b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F10B0)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 9A888: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* 9A88D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A88F: je 0x9a89b */
    if (CC_E(fl)) goto L_9A89B;
    /* 9A891: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* 9A896: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
L_9A89B: ;
    /* 9A89B: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 9A89D: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A8A0: ja 0x9a9eb */
    if (CC_A(fl)) goto L_9A9EB;
    /* 9A8A6: jmp dword ptr [edi*4 + 0x9abb0] */
    switch (edi) {
    case 0: goto L_9A9E5;
    case 1: goto L_9A8AD;
    case 2: goto L_9A8B8;
    case 3: goto L_9A8B8;
    case 4: goto L_9A8B8;
    default: goto Lret;
    }
L_9A8AD: ;
    /* 9A8AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A8AE: call 0x9b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009B830)(P_U32(esp, 0));
    esp += 4;
    /* 9A8B3: jmp 0x9a9eb */
    goto L_9A9EB;
L_9A8B8: ;
    /* 9A8B8: mov eax, esi */
    eax = esi;
    /* 9A8BA: call 0x9bea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009BEA0)(eax);
    /* 9A8BF: jmp 0x9a9eb */
    goto L_9A9EB;
L_9A8C4: ;
    /* 9A8C4: cmp ax, 2 */
    (void)lf_sub(&fl, LO16(eax), 0x2u, 0xFFFFu, 0x8000u);
    /* 9A8C8: je 0x9a9d0 */
    if (CC_E(fl)) goto L_9A9D0;
    /* 9A8CE: mov edi, 1 */
    edi = 0x1u;
    /* 9A8D3: cmp ax, di */
    (void)lf_sub(&fl, LO16(eax), LO16(edi), 0xFFFFu, 0x8000u);
    /* 9A8D6: jne 0x9a9eb */
    if (CC_NE(fl)) goto L_9A9EB;
    /* 9A8DC: mov eax, dword ptr [esi + 0x6e8] */
    eax = U32((esi + 0x6E8u), 0);
    /* 9A8E2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A8E4: mov dword ptr [esi + 0x6ec], ebx */
    U32((esi + 0x6ECu), 0) = (uint32_t)(ebx);
    /* 9A8EA: jne 0x9a908 */
    if (CC_NE(fl)) goto L_9A908;
    /* 9A8EC: call 0x9af40 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_v)fn_0009AF40)();
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    /* 9A8F1: mov dword ptr [esi + 0x120], eax */
    U32((esi + 0x120u), 0) = (uint32_t)(eax);
    /* 9A8F7: mov dword ptr [esi + 0x124], edx */
    U32((esi + 0x124u), 0) = (uint32_t)(edx);
    /* 9A8FD: mov dword ptr [esi + 0x210], edi */
    U32((esi + 0x210u), 0) = (uint32_t)(edi);
    /* 9A903: jmp 0x9a9d0 */
    goto L_9A9D0;
L_9A908: ;
    /* 9A908: mov eax, dword ptr [esi + eax*4 + 0xfc] */
    eax = U32((esi + eax * 4 + 0xFCu), 0);
    /* 9A90F: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* 9A915: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 9A918: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A919: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 9A91C: call 0x9b0b0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0009B0B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68));
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    esp += 4;
    /* 9A921: mov dword ptr [esi + 0x120], eax */
    U32((esi + 0x120u), 0) = (uint32_t)(eax);
    /* 9A927: mov dword ptr [esi + 0x124], edx */
    U32((esi + 0x124u), 0) = (uint32_t)(edx);
    /* 9A92D: mov dword ptr [esi + 0x210], edi */
    U32((esi + 0x210u), 0) = (uint32_t)(edi);
    /* 9A933: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 9A939: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9A93B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A93D: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 9A940: jle 0x9a9d0 */
    if (CC_LE(fl)) goto L_9A9D0;
    /* 9A946: jmp 0x9a950 */
    goto L_9A950;
L_9A948: ;
    /* 9A948: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 9A94B: jmp 0x9a950 */
    goto L_9A950;
L_9A950: ;
    /* 9A950: mov ebx, dword ptr [eax*8 + 0x4d37cc] */
    ebx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 9A957: mov edi, dword ptr [eax*8 + 0x4d37c8] */
    edi = U32((eax * 8 + 0x4D37C8u), 0);
    /* 9A95E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A95F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A960: call 0x1bdd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001BDD0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 9A965: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A967: je 0x9a9b9 */
    if (CC_E(fl)) goto L_9A9B9;
    /* 9A969: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A96A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A96B: call 0x157970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157970)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 9A970: cmp eax, dword ptr [ebp - 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9A973: jne 0x9a9b9 */
    if (CC_NE(fl)) goto L_9A9B9;
    /* 9A975: mov edx, dword ptr [esi + 0x210] */
    edx = U32((esi + 0x210u), 0);
    /* 9A97B: mov dword ptr [esi + edx*8 + 0x120], edi */
    U32((esi + edx * 8 + 0x120u), 0) = (uint32_t)(edi);
    /* 9A982: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A983: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A984: mov dword ptr [esi + edx*8 + 0x124], ebx */
    U32((esi + edx * 8 + 0x124u), 0) = (uint32_t)(ebx);
    /* 9A98B: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 9A990: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9A993: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9A996: jle 0x9a9a1 */
    if (CC_LE(fl)) goto L_9A9A1;
    /* 9A998: mov eax, dword ptr [eax*4 + 0x39f130] */
    eax = U32((eax * 4 + 0x39F130u), 0);
    /* 9A99F: jmp 0x9a9a6 */
    goto L_9A9A6;
L_9A9A1: ;
    /* 9A9A1: mov eax, 0x4e9 */
    eax = 0x4E9u;
L_9A9A6: ;
    /* 9A9A6: mov ecx, dword ptr [esi + 0x210] */
    ecx = U32((esi + 0x210u), 0);
    /* 9A9AC: mov dword ptr [esi + ecx*4 + 0x1c0], eax */
    U32((esi + ecx * 4 + 0x1C0u), 0) = (uint32_t)(eax);
    /* 9A9B3: inc dword ptr [esi + 0x210] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x210u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x210u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_9A9B9: ;
    /* 9A9B9: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 9A9BC: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 9A9C2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9A9C3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A9C5: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 9A9C8: jl 0x9a948 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9A948; }
    /* 9A9CE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_9A9D0: ;
    /* 9A9D0: mov eax, dword ptr [esi + 0x6e4] */
    eax = U32((esi + 0x6E4u), 0);
    /* 9A9D6: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9A9D8: je 0x9a9e5 */
    if (CC_E(fl)) goto L_9A9E5;
    /* 9A9DA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9A9DB: jne 0x9a9eb */
    if (CC_NE(fl)) goto L_9A9EB;
    /* 9A9DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A9DE: call 0x9b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009B830)(P_U32(esp, 0));
    esp += 4;
    /* 9A9E3: jmp 0x9a9eb */
    goto L_9A9EB;
L_9A9E5: ;
    /* 9A9E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9A9E6: call 0x9b2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009B2E0)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
L_9A9EB: ;
    /* 9A9EB: cmp word ptr [esi + 4], bx */
    (void)lf_sub(&fl, U16((esi + 0x4u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 9A9EF: jne 0x9ab8c */
    if (CC_NE(fl)) goto L_9AB8C;
    /* 9A9F5: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* 9A9FA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9A9FC: je 0x9aa08 */
    if (CC_E(fl)) goto L_9AA08;
    /* 9A9FE: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* 9AA03: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
L_9AA08: ;
    /* 9AA08: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 9AA0B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AA0D: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 9AA10: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 9AA12: je 0x9ab6f */
    if (CC_E(fl)) goto L_9AB6F;
    /* 9AA18: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AA1A: jl 0x9ab6f */
    if (CC_L(fl)) goto L_9AB6F;
    /* 9AA20: movzx edx, byte ptr [esi + 0x14] */
    edx = U8((esi + 0x14u), 0);
    /* 9AA24: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AA26: jg 0x9ab6f */
    if (CC_G(fl)) goto L_9AB6F;
    /* 9AA2C: cmp byte ptr [ecx + eax], 0 */
    (void)lf_sub(&fl, U8((ecx + eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 9AA30: je 0x9ab6f */
    if (CC_E(fl)) goto L_9AB6F;
    /* 9AA36: mov eax, dword ptr [0x551080] */
    eax = U32(0x00551080u, 0);
    /* 9AA3B: mov ecx, dword ptr [0x551084] */
    ecx = U32(0x00551084u, 0);
    /* 9AA41: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9AA43: and eax, 0xffffffef */
    eax = lf_logic(&fl, eax & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9AA46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AA47: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AA48: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 9AA4D: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9AA52: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 9AA55: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 9AA57: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9AA59: je 0x9aa65 */
    if (CC_E(fl)) goto L_9AA65;
    /* 9AA5B: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 9AA5E: mov eax, 0x2cf */
    eax = 0x2CFu;
    /* 9AA63: jne 0x9aa6a */
    if (CC_NE(fl)) goto L_9AA6A;
L_9AA65: ;
    /* 9AA65: mov eax, 0x2d0 */
    eax = 0x2D0u;
L_9AA6A: ;
    /* 9AA6A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 9AA70: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 9AA73: mov edi, dword ptr [edx + eax*4] */
    edi = U32((edx + eax * 4), 0);
    /* 9AA76: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 9AA79: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* 9AA7F: movss xmm6, dword ptr [0x4056d8] */
    xm6.u[0] = U32(0x004056D8u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 9AA87: subss xmm6, dword ptr [0x3984b8] */
    xm6.f[0] = xm6.f[0] - F32(0x003984B8u, 0);
    /* 9AA8F: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* 9AA94: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 9AA97: mov dword ptr [0x572150], eax */
    U32(0x00572150u, 0) = (uint32_t)(eax);
    /* 9AA9C: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 9AAA1: mov dword ptr [0x572160], eax */
    U32(0x00572160u, 0) = (uint32_t)(eax);
    /* 9AAA6: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9AAA9: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* 9AAAF: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* 9AAB5: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 9AABC: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 9AAC1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9AAC9: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 9AACC: mov ebx, ecx */
    ebx = ecx;
    /* 9AACE: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* 9AAD6: movss xmm0, dword ptr [0x397900] */
    xm0.u[0] = U32(0x00397900u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9AADE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AADF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9AAE0: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 9AAE5: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* 9AAEC: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* 9AAF3: mov dword ptr [0x572154], edx */
    U32(0x00572154u, 0) = (uint32_t)(edx);
    /* 9AAF9: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* 9AB01: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9AB06: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9AB08: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9AB0A: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* 9AB0F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AB10: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* 9AB15: push 0x4056c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4056C8u;
    /* 9AB1A: push 0x4056c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4056C0u;
    /* 9AB1F: mov esi, eax */
    esi = eax;
    /* 9AB21: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* 9AB26: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* 9AB2B: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 9AB32: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AB33: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 9AB38: mov dword ptr [0x554d54], 0 */
    U32(0x00554D54u, 0) = (uint32_t)(0x0u);
    /* 9AB42: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9AB47: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9AB49: push 0x11b */
    esp -= 4;
    P_U32(esp, 0) = 0x11Bu;
    /* 9AB4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AB4F: mov ecx, 0x4056d8 */
    ecx = 0x4056D8u;
    /* 9AB54: mov edx, 0x4a3350 */
    edx = 0x4A3350u;
    /* 9AB59: mov esi, 0x4056d0 */
    esi = 0x4056D0u;
    /* 9AB5E: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* 9AB63: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9AB68: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9AB69: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9AB6A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9AB6B: mov esp, ebp */
    esp = ebp;
    /* 9AB6D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9AB6E: ret  */
    goto Lret;
L_9AB6F: ;
    /* 9AB6F: mov ecx, dword ptr [0x551080] */
    ecx = U32(0x00551080u, 0);
    /* 9AB75: mov edx, dword ptr [0x551084] */
    edx = U32(0x00551084u, 0);
    /* 9AB7B: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9AB7D: or ecx, 0x10 */
    ecx = lf_logic(&fl, ecx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 9AB80: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AB81: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9AB82: mov esi, 0x551070 */
    esi = 0x551070u;
    /* 9AB87: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_9AB8C: ;
    /* 9AB8C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9AB8D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9AB8E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9AB8F: mov esp, ebp */
    esp = ebp;
    /* 9AB91: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9AB92: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
