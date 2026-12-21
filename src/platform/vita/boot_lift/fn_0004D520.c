/* 0x0004D520 — elevado automáticamente de 1258 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — if (obj+0x56A) FUN_0004D310(obj=EAX, dt) @0x0004D820 the ticker || ### 6.8.3 What opens a row — FUN_0004D310's six probes [C] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0004D340(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0004D520(uint32_t eax, uint32_t a_s0)
{
    XB_COV(1606);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_4D520: ;
    /* 4D520: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4D521: mov ebp, esp */
    ebp = esp;
    /* 4D523: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D526: sub esp, 0xb4 */
    esp = lf_sub(&fl, esp, 0xB4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D52C: movss xmm7, dword ptr [ebp + 8] */
    xm7.u[0] = U32((ebp + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4D531: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4D532: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4D533: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4D534: mov edi, eax */
    edi = eax;
    /* 4D536: mov edx, dword ptr [edi + 0x68c] */
    edx = U32((edi + 0x68Cu), 0);
    /* 4D53C: push 0x42c80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42C80000u;
    /* 4D541: add edx, 0x374 */
    edx = lf_add(&fl, edx, 0x374u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D547: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4D549: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 4D54B: movaps xmm3, xmm7 */
    xm3 = xm7;
    /* 4D54E: call 0x4d340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f_u)fn_0004D340)(eax, edx, edi, xm3.f[0], P_U32(esp, 0));
    esp += 4;
    /* 4D553: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4D555: je 0x4d559 */
    if (CC_E(fl)) goto L_4D559;
    /* 4D557: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_4D559: ;
    /* 4D559: mov edx, dword ptr [edi + 0x68c] */
    edx = U32((edi + 0x68Cu), 0);
    /* 4D55F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4D561: add edx, 0x390 */
    edx = lf_add(&fl, edx, 0x390u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D567: mov eax, 1 */
    eax = 0x1u;
    /* 4D56C: movaps xmm3, xmm7 */
    xm3 = xm7;
    /* 4D56F: call 0x4d340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f_u)fn_0004D340)(eax, edx, edi, xm3.f[0], P_U32(esp, 0));
    esp += 4;
    /* 4D574: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4D576: je 0x4d57a */
    if (CC_E(fl)) goto L_4D57A;
    /* 4D578: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_4D57A: ;
    /* 4D57A: mov edx, dword ptr [edi + 0x68c] */
    edx = U32((edi + 0x68Cu), 0);
    /* 4D580: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4D582: add edx, 0x418 */
    edx = lf_add(&fl, edx, 0x418u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D588: mov eax, 2 */
    eax = 0x2u;
    /* 4D58D: movaps xmm3, xmm7 */
    xm3 = xm7;
    /* 4D590: call 0x4d340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f_u)fn_0004D340)(eax, edx, edi, xm3.f[0], P_U32(esp, 0));
    esp += 4;
    /* 4D595: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4D597: je 0x4d59b */
    if (CC_E(fl)) goto L_4D59B;
    /* 4D599: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_4D59B: ;
    /* 4D59B: mov edx, dword ptr [edi + 0x68c] */
    edx = U32((edi + 0x68Cu), 0);
    /* 4D5A1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 4D5A6: add edx, 0x598 */
    edx = lf_add(&fl, edx, 0x598u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D5AC: mov eax, 4 */
    eax = 0x4u;
    /* 4D5B1: movaps xmm3, xmm7 */
    xm3 = xm7;
    /* 4D5B4: call 0x4d340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f_u)fn_0004D340)(eax, edx, edi, xm3.f[0], P_U32(esp, 0));
    esp += 4;
    /* 4D5B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4D5BB: je 0x4d5bf */
    if (CC_E(fl)) goto L_4D5BF;
    /* 4D5BD: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_4D5BF: ;
    /* 4D5BF: mov edx, dword ptr [edi + 0x68c] */
    edx = U32((edi + 0x68Cu), 0);
    /* 4D5C5: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 4D5CA: add edx, 0x5c4 */
    edx = lf_add(&fl, edx, 0x5C4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D5D0: mov eax, 5 */
    eax = 0x5u;
    /* 4D5D5: movaps xmm3, xmm7 */
    xm3 = xm7;
    /* 4D5D8: call 0x4d340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f_u)fn_0004D340)(eax, edx, edi, xm3.f[0], P_U32(esp, 0));
    esp += 4;
    /* 4D5DD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4D5DF: je 0x4d5e3 */
    if (CC_E(fl)) goto L_4D5E3;
    /* 4D5E1: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_4D5E3: ;
    /* 4D5E3: mov edx, dword ptr [edi + 0x68c] */
    edx = U32((edi + 0x68Cu), 0);
    /* 4D5E9: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 4D5EE: add edx, 0x564 */
    edx = lf_add(&fl, edx, 0x564u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D5F4: mov eax, 6 */
    eax = 0x6u;
    /* 4D5F9: movaps xmm3, xmm7 */
    xm3 = xm7;
    /* 4D5FC: call 0x4d340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f_u)fn_0004D340)(eax, edx, edi, xm3.f[0], P_U32(esp, 0));
    esp += 4;
    /* 4D601: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4D603: je 0x4d607 */
    if (CC_E(fl)) goto L_4D607;
    /* 4D605: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_4D607: ;
    /* 4D607: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 4D609: movss xmm6, dword ptr [edi + 0x56c] */
    xm6.u[0] = U32((edi + 0x56Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4D611: subss xmm6, dword ptr [0x54f85c] */
    xm6.f[0] = xm6.f[0] - F32(0x0054F85Cu, 0);
    /* 4D619: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4D621: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 4D624: mulss xmm0, dword ptr [0x3b1a9c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A9Cu, 0);
    /* 4D62C: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* 4D62F: subss xmm2, dword ptr [0x397900] */
    xm2.f[0] = xm2.f[0] - F32(0x00397900u, 0);
    /* 4D637: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 4D63D: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4D643: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 4D649: movss dword ptr [esp + 0xb0], xmm5 */
    P_U32((esp + 0xB0u), 0) = xm5.u[0];
    /* 4D652: movss dword ptr [esp + 0xb4], xmm5 */
    P_U32((esp + 0xB4u), 0) = xm5.u[0];
    /* 4D65B: movss dword ptr [esp + 0xb8], xmm5 */
    P_U32((esp + 0xB8u), 0) = xm5.u[0];
    /* 4D664: movss dword ptr [esp + 0xbc], xmm5 */
    P_U32((esp + 0xBCu), 0) = xm5.u[0];
    /* 4D66D: je 0x4d6ab */
    if (CC_E(fl)) goto L_4D6AB;
    /* 4D66F: mov eax, dword ptr [0x411950] */
    eax = U32(0x00411950u, 0);
    /* 4D674: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4D676: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4D678: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 4D67D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4D67E: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 4D683: push 0x79477e7c */
    esp -= 4;
    P_U32(esp, 0) = 0x79477E7Cu;
    /* 4D688: push 0x94566800 */
    esp -= 4;
    P_U32(esp, 0) = 0x94566800u;
    /* 4D68D: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 4D692: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4D69A: movss xmm7, dword ptr [ebp + 8] */
    xm7.u[0] = U32((ebp + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4D69F: movss xmm6, dword ptr [esp + 0x14] */
    xm6.u[0] = P_U32((esp + 0x14u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4D6A5: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_4D6AB: ;
    /* 4D6AB: mov ecx, dword ptr [edi + 0x688] */
    ecx = U32((edi + 0x688u), 0);
    /* 4D6B1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D6B3: mov dword ptr [esp + 0x28], 0 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x0u);
    /* 4D6BB: je 0x4da04 */
    if (CC_E(fl)) goto L_4DA04;
    /* 4D6C1: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 4D6C4: jmp 0x4d6d0 */
    goto L_4D6D0;
L_4D6C6: ;
    /* 4D6C6: movss xmm7, dword ptr [ebp + 8] */
    xm7.u[0] = U32((ebp + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4D6CB: jmp 0x4d6d0 */
    goto L_4D6D0;
L_4D6D0: ;
    /* 4D6D0: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D6D5: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 4D6D9: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 4D6DC: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 4D6E1: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 4D6E4: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 4D6E7: jbe 0x4d781 */
    if (CC_BE(fl)) goto L_4D781;
    /* 4D6ED: movsx edx, byte ptr [edi + 0x1c] */
    edx = SX8(U8((edi + 0x1Cu), 0));
    /* 4D6F1: movsx ebx, word ptr [edi + 0x10] */
    ebx = SX16(U16((edi + 0x10u), 0));
    /* 4D6F5: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 4D6F8: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 4D6FB: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 4D6FD: mov edx, dword ptr [edx + esi + 0x40] */
    edx = U32((edx + esi + 0x40u), 0);
    /* 4D701: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D704: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4D707: lea esi, [edx + ebx + 4] */
    esi = (edx + ebx + 0x4u);
    /* 4D70B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 4D70D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D70F: je 0x4d717 */
    if (CC_E(fl)) goto L_4D717;
    /* 4D711: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 4D714: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_4D717: ;
    /* 4D717: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 4D71A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D71C: je 0x4d72b */
    if (CC_E(fl)) goto L_4D72B;
    /* 4D71E: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 4D720: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 4D722: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 4D729: jmp 0x4d730 */
    goto L_4D730;
L_4D72B: ;
    /* 4D72B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 4D72D: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_4D730: ;
    /* 4D730: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 4D732: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 4D735: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D737: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 4D739: je 0x4d73e */
    if (CC_E(fl)) goto L_4D73E;
    /* 4D73B: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_4D73E: ;
    /* 4D73E: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 4D740: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 4D743: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 4D747: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4D749: mov dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(0x0u);
    /* 4D74F: jne 0x4d75c */
    if (CC_NE(fl)) goto L_4D75C;
    /* 4D751: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 4D754: mov dword ptr [edi + 0x688], eax */
    U32((edi + 0x688u), 0) = (uint32_t)(eax);
    /* 4D75A: jmp 0x4d762 */
    goto L_4D762;
L_4D75C: ;
    /* 4D75C: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 4D75F: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
L_4D762: ;
    /* 4D762: mov dword ptr [ecx + 0x14], 0 */
    U32((ecx + 0x14u), 0) = (uint32_t)(0x0u);
    /* 4D769: mov byte ptr [ecx + 0x18], 0xff */
    U8((ecx + 0x18u), 0) = (uint8_t)(0xFFu);
    /* 4D76D: movss dword ptr [ecx + 0x1c], xmm5 */
    U32((ecx + 0x1Cu), 0) = xm5.u[0];
    /* 4D772: movss dword ptr [ecx + 0x20], xmm3 */
    U32((ecx + 0x20u), 0) = xm3.u[0];
    /* 4D777: movss dword ptr [ecx + 0x24], xmm3 */
    U32((ecx + 0x24u), 0) = xm3.u[0];
    /* 4D77C: jmp 0x4d9f9 */
    goto L_4D9F9;
L_4D781: ;
    /* 4D781: movss xmm7, dword ptr [0x3b1af0] */
    xm7.u[0] = U32(0x003B1AF0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4D789: comiss xmm7, xmm0 */
    lf_comiss(&fl, xm7.f[0], xm0.f[0]);
    /* 4D78C: jbe 0x4d7d1 */
    if (CC_BE(fl)) goto L_4D7D1;
    /* 4D78E: mulss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A50u, 0);
    /* 4D796: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 4D799: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 4D79D: mulss xmm1, dword ptr [0x3b1e44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1E44u, 0);
    /* 4D7A5: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 4D7A8: mulss xmm1, dword ptr [0x3fcfb4] */
    xm1.f[0] = xm1.f[0] * F32(0x003FCFB4u, 0);
    /* 4D7B0: mulss xmm3, dword ptr [0x3fcfb0] */
    xm3.f[0] = xm3.f[0] * F32(0x003FCFB0u, 0);
    /* 4D7B8: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 4D7BE: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 4D7C2: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 4D7C8: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 4D7CC: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 4D7CF: jmp 0x4d84f */
    goto L_4D84F;
L_4D7D1: ;
    /* 4D7D1: movss xmm7, dword ptr [ecx + 0xc] */
    xm7.u[0] = U32((ecx + 0xCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4D7D6: comiss xmm7, xmm0 */
    lf_comiss(&fl, xm7.f[0], xm0.f[0]);
    /* 4D7D9: ja 0x4d863 */
    if (CC_A(fl)) goto L_4D863;
    /* 4D7DF: movss xmm3, dword ptr [0x3fcfb0] */
    xm3.u[0] = U32(0x003FCFB0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4D7E7: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 4D7EB: mulss xmm0, dword ptr [0x3b23a4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B23A4u, 0);
    /* 4D7F3: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4D7F7: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 4D7FD: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 4D801: movss xmm3, dword ptr [0x3fcfb4] */
    xm3.u[0] = U32(0x003FCFB4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4D809: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4D80D: movss xmm0, dword ptr [0x3a6d7c] */
    xm0.u[0] = U32(0x003A6D7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D815: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 4D81B: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 4D81F: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 4D823: movss xmm3, dword ptr [esp + 0x50] */
    xm3.u[0] = P_U32((esp + 0x50u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4D829: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4D82D: movss dword ptr [esp + 0x60], xmm3 */
    P_U32((esp + 0x60u), 0) = xm3.u[0];
    /* 4D833: mov eax, dword ptr [esp + 0x60] */
    eax = P_U32((esp + 0x60u), 0);
    /* 4D837: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 4D83B: movss xmm3, dword ptr [esp + 0x54] */
    xm3.u[0] = P_U32((esp + 0x54u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4D841: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4D845: movss dword ptr [esp + 0x64], xmm3 */
    P_U32((esp + 0x64u), 0) = xm3.u[0];
    /* 4D84B: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
L_4D84F: ;
    /* 4D84F: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 4D853: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4D859: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 4D85D: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = P_U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
L_4D863: ;
    /* 4D863: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 4D865: movss dword ptr [esp + 0xbc], xmm1 */
    P_U32((esp + 0xBCu), 0) = xm1.u[0];
    /* 4D86E: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 4D876: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 4D87A: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D882: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 4D885: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4D889: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* 4D88F: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* 4D893: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 4D896: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4D89A: mov dword ptr [esp + 0x80], edx */
    P_U32((esp + 0x80u), 0) = (uint32_t)(edx);
    /* 4D8A1: movss xmm0, dword ptr [esp + 0x80] */
    xm0.u[0] = P_U32((esp + 0x80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D8AA: addss xmm0, dword ptr [0x3fcfb0] */
    xm0.f[0] = xm0.f[0] + F32(0x003FCFB0u, 0);
    /* 4D8B2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 4D8B4: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
    /* 4D8BA: mov eax, dword ptr [esp + 0x74] */
    eax = P_U32((esp + 0x74u), 0);
    /* 4D8BE: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 4D8C7: mov dword ptr [esp + 0x84], eax */
    P_U32((esp + 0x84u), 0) = (uint32_t)(eax);
    /* 4D8CE: mov eax, dword ptr [esp + 0x90] */
    eax = P_U32((esp + 0x90u), 0);
    /* 4D8D5: movss xmm0, dword ptr [esp + 0x84] */
    xm0.u[0] = P_U32((esp + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D8DE: addss xmm0, dword ptr [0x3fcfb4] */
    xm0.f[0] = xm0.f[0] + F32(0x003FCFB4u, 0);
    /* 4D8E6: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 4D8E9: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* 4D8F2: mov eax, dword ptr [esp + 0x94] */
    eax = P_U32((esp + 0x94u), 0);
    /* 4D8F9: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
    /* 4D8FC: movss xmm0, dword ptr [ecx + 0x10] */
    xm0.u[0] = U32((ecx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D901: movss dword ptr [esp + 0x8c], xmm6 */
    P_U32((esp + 0x8Cu), 0) = xm6.u[0];
    /* 4D90A: movss dword ptr [esp + 0xac], xmm0 */
    P_U32((esp + 0xACu), 0) = xm0.u[0];
    /* 4D913: movss xmm0, dword ptr [esp + 0xac] */
    xm0.u[0] = P_U32((esp + 0xACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D91C: minss xmm0, dword ptr [esp + 0x8c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8Cu), 0));
    /* 4D925: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 4D92B: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D931: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 4D934: jbe 0x4d968 */
    if (CC_BE(fl)) goto L_4D968;
    /* 4D936: addss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x24u), 0);
    /* 4D93C: movss dword ptr [esp + 0x7c], xmm2 */
    P_U32((esp + 0x7Cu), 0) = xm2.u[0];
    /* 4D942: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 4D948: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D94E: minss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* 4D954: movss dword ptr [esp + 0x9c], xmm0 */
    P_U32((esp + 0x9Cu), 0) = xm0.u[0];
    /* 4D95D: movss xmm0, dword ptr [esp + 0x9c] */
    xm0.u[0] = P_U32((esp + 0x9Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D966: jmp 0x4d997 */
    goto L_4D997;
L_4D968: ;
    /* 4D968: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 4D96B: jbe 0x4d997 */
    if (CC_BE(fl)) goto L_4D997;
    /* 4D96D: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* 4D973: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* 4D979: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 4D97F: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D985: maxss xmm0, dword ptr [esp + 0x5c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x5Cu), 0));
    /* 4D98B: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 4D991: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = P_U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_4D997: ;
    /* 4D997: movss xmm1, dword ptr [0x54f790] */
    xm1.u[0] = U32(0x0054F790u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4D99F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 4D9A1: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* 4D9A5: movss dword ptr [esp + 0xa0], xmm1 */
    P_U32((esp + 0xA0u), 0) = xm1.u[0];
    /* 4D9AE: mov eax, dword ptr [esp + 0xa0] */
    eax = P_U32((esp + 0xA0u), 0);
    /* 4D9B5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 4D9B8: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 4D9BC: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 4D9BF: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 4D9C1: movss dword ptr [esp + 0xa4], xmm1 */
    P_U32((esp + 0xA4u), 0) = xm1.u[0];
    /* 4D9CA: mov eax, dword ptr [esp + 0xa4] */
    eax = P_U32((esp + 0xA4u), 0);
    /* 4D9D1: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 4D9D4: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
    /* 4D9D9: movss xmm0, dword ptr [0x397900] */
    xm0.u[0] = U32(0x00397900u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4D9E1: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 4D9E5: subss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] - xm0.f[0];
    /* 4D9E9: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 4D9EF: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4D9F5: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
L_4D9F9: ;
    /* 4D9F9: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* 4D9FC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4D9FE: jne 0x4d6c6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_4D6C6; }
L_4DA04: ;
    /* 4DA04: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4DA05: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4DA06: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4DA07: mov esp, ebp */
    esp = ebp;
    /* 4DA09: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4DA0A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
