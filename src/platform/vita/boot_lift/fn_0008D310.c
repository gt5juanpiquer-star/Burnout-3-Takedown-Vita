/* 0x0008D310 — elevado automáticamente de 769 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ### 7.2 The list flow B builds — FUN_00079590 (offline) / FUN_0008D020 (online) [C] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017A20(void);
extern void fn_00017CC0(void);
extern void fn_0009AF40(void);
extern void fn_0009B0B0(void);
extern void fn_000EFA00(void);
extern void fn_000F1130(void);
extern void fn_00141350(void);
extern void fn_00157930(void);
extern void fn_00157970(void);
extern void fn_00158980(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0008D310(uint32_t a_s0)
{
    XB_COV(2165);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_8D310: ;
    /* 8D310: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 8D313: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D314: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D315: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 8D319: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 8D31C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D31D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D31E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D31F: je 0x8d356 */
    if (CC_E(fl)) goto L_8D356;
    /* 8D321: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D322: je 0x8d345 */
    if (CC_E(fl)) goto L_8D345;
    /* 8D324: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D325: je 0x8d334 */
    if (CC_E(fl)) goto L_8D334;
    /* 8D327: movzx eax, word ptr [ebp + 0x24] */
    eax = U16((ebp + 0x24u), 0);
    /* 8D32B: mov ecx, dword ptr [eax*4 + 0x392bc8] */
    ecx = U32((eax * 4 + 0x392BC8u), 0);
    /* 8D332: jmp 0x8d361 */
    goto L_8D361;
L_8D334: ;
    /* 8D334: movzx edx, word ptr [ebp + 0x24] */
    edx = U16((ebp + 0x24u), 0);
    /* 8D338: mov eax, dword ptr [edx*4 + 0x392be4] */
    eax = U32((edx * 4 + 0x392BE4u), 0);
    /* 8D33F: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 8D343: jmp 0x8d365 */
    goto L_8D365;
L_8D345: ;
    /* 8D345: movzx ecx, word ptr [ebp + 0x24] */
    ecx = U16((ebp + 0x24u), 0);
    /* 8D349: mov edx, dword ptr [ecx*4 + 0x392bdc] */
    edx = U32((ecx * 4 + 0x392BDCu), 0);
    /* 8D350: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 8D354: jmp 0x8d365 */
    goto L_8D365;
L_8D356: ;
    /* 8D356: movzx eax, word ptr [ebp + 0x24] */
    eax = U16((ebp + 0x24u), 0);
    /* 8D35A: mov ecx, dword ptr [eax*4 + 0x392bd4] */
    ecx = U32((eax * 4 + 0x392BD4u), 0);
L_8D361: ;
    /* 8D361: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_8D365: ;
    /* 8D365: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 8D369: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D36A: je 0x8d3a9 */
    if (CC_E(fl)) goto L_8D3A9;
    /* 8D36C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D36D: je 0x8d39b */
    if (CC_E(fl)) goto L_8D39B;
    /* 8D36F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D370: je 0x8d380 */
    if (CC_E(fl)) goto L_8D380;
    /* 8D372: mov ebx, dword ptr [ebp + 0xec] */
    ebx = U32((ebp + 0xECu), 0);
    /* 8D378: lea esi, [ebp + 0x6b4] */
    esi = (ebp + 0x6B4u);
    /* 8D37E: jmp 0x8d3b5 */
    goto L_8D3B5;
L_8D380: ;
    /* 8D380: movzx edx, word ptr [ebp + 0xc8] */
    edx = U16((ebp + 0xC8u), 0);
    /* 8D387: movzx ebx, word ptr [ebp + 0xca] */
    ebx = U16((ebp + 0xCAu), 0);
    /* 8D38E: lea esi, [ebp + 0x6c0] */
    esi = (ebp + 0x6C0u);
    /* 8D394: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 8D398: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D399: jmp 0x8d3bd */
    goto L_8D3BD;
L_8D39B: ;
    /* 8D39B: mov ebx, dword ptr [ebp + 0x6b0] */
    ebx = U32((ebp + 0x6B0u), 0);
    /* 8D3A1: lea esi, [ebp + 0x6bc] */
    esi = (ebp + 0x6BCu);
    /* 8D3A7: jmp 0x8d3b5 */
    goto L_8D3B5;
L_8D3A9: ;
    /* 8D3A9: mov ebx, dword ptr [ebp + 0x1e0] */
    ebx = U32((ebp + 0x1E0u), 0);
    /* 8D3AF: lea esi, [ebp + 0x6b8] */
    esi = (ebp + 0x6B8u);
L_8D3B5: ;
    /* 8D3B5: mov dword ptr [esp + 0x2c], 0 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x0u);
L_8D3BD: ;
    /* 8D3BD: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 8D3BF: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 8D3C3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8D3C5: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 8D3C9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8D3CE: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 8D3D3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_8D3D5: ;
    /* 8D3D5: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 8D3D8: mov ecx, dword ptr [esp + ecx*4 + 0x18] */
    ecx = U32((esp + ecx * 4 + 0x18u), 0);
    /* 8D3DC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8D3DE: je 0x8d3eb */
    if (CC_E(fl)) goto L_8D3EB;
    /* 8D3E0: cmp word ptr [ecx + 0x10], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x10u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8D3E5: jne 0x8d474 */
    if (CC_NE(fl)) goto L_8D474;
L_8D3EB: ;
    /* 8D3EB: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 8D3ED: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 8D3EF: jl 0x8d3d5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8D3D5; }
    /* 8D3F1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8D3F3: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 8D3F8: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 8D3FD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8D3FF: je 0x8d412 */
    if (CC_E(fl)) goto L_8D412;
    /* 8D401: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 8D403: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D404: mov eax, ecx */
    eax = ecx;
    /* 8D406: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8D408: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 8D40A: jl 0x8d412 */
    if (CC_L(fl)) goto L_8D412;
    /* 8D40C: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 8D410: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_8D412: ;
    /* 8D412: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 8D414: cmp esi, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 8D418: je 0x8d611 */
    if (CC_E(fl)) goto L_8D611;
    /* 8D41E: movzx eax, word ptr [ebp + 0x24] */
    eax = U16((ebp + 0x24u), 0);
    /* 8D422: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 8D428: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 8D42B: mov cl, byte ptr [edx + ecx*4 + 0xd] */
    SET_LO8(ecx, U8((edx + ecx * 4 + 0xDu), 0));
    /* 8D42F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8D431: je 0x8d450 */
    if (CC_E(fl)) goto L_8D450;
    /* 8D433: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* 8D436: je 0x8d450 */
    if (CC_E(fl)) goto L_8D450;
    /* 8D438: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D439: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 8D43C: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8D445: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D446: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8D44B: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8D450: ;
    /* 8D450: mov al, byte ptr [0x411940] */
    SET_LO8(eax, U8(0x00411940u, 0));
    /* 8D455: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8D457: jne 0x8d4a8 */
    if (CC_NE(fl)) goto L_8D4A8;
    /* 8D459: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8D45E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8D460: mov byte ptr [0x411940], 1 */
    U8(0x00411940u, 0) = (uint8_t)(0x1u);
    /* 8D467: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8D469: je 0x8d488 */
    if (CC_E(fl)) goto L_8D488;
    /* 8D46B: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 8D470: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8D472: jmp 0x8d48f */
    goto L_8D48F;
L_8D474: ;
    /* 8D474: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 8D476: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 8D47A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D47B: mov eax, ecx */
    eax = ecx;
    /* 8D47D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8D47F: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 8D481: jge 0x8d412 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_8D412; }
    /* 8D483: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D484: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 8D486: jmp 0x8d412 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_8D412; }
L_8D488: ;
    /* 8D488: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 8D48D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_8D48F: ;
    /* 8D48F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8D494: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* 8D499: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* 8D49E: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* 8D4A3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_8D4A8: ;
    /* 8D4A8: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 8D4AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8D4AE: jne 0x8d611 */
    if (CC_NE(fl)) goto L_8D611;
    /* 8D4B4: mov eax, dword ptr [ebp + 0x6b4] */
    eax = U32((ebp + 0x6B4u), 0);
    /* 8D4BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8D4BC: jne 0x8d4de */
    if (CC_NE(fl)) goto L_8D4DE;
    /* 8D4BE: call 0x9af40 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_v)fn_0009AF40)();
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    /* 8D4C3: mov dword ptr [ebp + 0xf0], eax */
    U32((ebp + 0xF0u), 0) = (uint32_t)(eax);
    /* 8D4C9: mov dword ptr [ebp + 0xf4], edx */
    U32((ebp + 0xF4u), 0) = (uint32_t)(edx);
    /* 8D4CF: mov dword ptr [ebp + 0x1e0], 1 */
    U32((ebp + 0x1E0u), 0) = (uint32_t)(0x1u);
    /* 8D4D9: jmp 0x8d5b6 */
    goto L_8D5B6;
L_8D4DE: ;
    /* 8D4DE: mov eax, dword ptr [ebp + eax*4 + 0xcc] */
    eax = U32((ebp + eax * 4 + 0xCCu), 0);
    /* 8D4E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D4E6: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 8D4EA: call 0x9b0b0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0009B0B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68));
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    esp += 4;
    /* 8D4EF: mov dword ptr [ebp + 0xf0], eax */
    U32((ebp + 0xF0u), 0) = (uint32_t)(eax);
    /* 8D4F5: mov dword ptr [ebp + 0xf4], edx */
    U32((ebp + 0xF4u), 0) = (uint32_t)(edx);
    /* 8D4FB: mov dword ptr [ebp + 0x1e0], 1 */
    U32((ebp + 0x1E0u), 0) = (uint32_t)(0x1u);
    /* 8D505: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 8D50A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8D50C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8D50E: jle 0x8d5b6 */
    if (CC_LE(fl)) goto L_8D5B6;
    /* 8D514: jmp 0x8d520 */
    goto L_8D520;
L_8D520: ;
    /* 8D520: mov edi, dword ptr [ebx*8 + 0x4d37cc] */
    edi = U32((ebx * 8 + 0x4D37CCu), 0);
    /* 8D527: mov esi, dword ptr [ebx*8 + 0x4d37c8] */
    esi = U32((ebx * 8 + 0x4D37C8u), 0);
    /* 8D52E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D52F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D530: mov ecx, 0x4d33c0 */
    ecx = 0x4D33C0u;
    /* 8D535: call 0x157930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157930)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8D53A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8D53C: jl 0x8d5a8 */
    if (CC_L(fl)) goto L_8D5A8;
    /* 8D53E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D53F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D540: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 8D545: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8D548: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 8D54B: je 0x8d557 */
    if (CC_E(fl)) goto L_8D557;
    /* 8D54D: mov cl, byte ptr [eax + 0x44d48c] */
    SET_LO8(ecx, U8((eax + 0x44D48Cu), 0));
    /* 8D553: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8D555: je 0x8d5a8 */
    if (CC_E(fl)) goto L_8D5A8;
L_8D557: ;
    /* 8D557: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D558: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D559: call 0x157970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157970)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8D55E: cmp eax, dword ptr [esp + 0x2c] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 8D562: jne 0x8d5a8 */
    if (CC_NE(fl)) goto L_8D5A8;
    /* 8D564: mov edx, dword ptr [ebp + 0x1e0] */
    edx = U32((ebp + 0x1E0u), 0);
    /* 8D56A: mov dword ptr [ebp + edx*8 + 0xf0], esi */
    U32((ebp + edx * 8 + 0xF0u), 0) = (uint32_t)(esi);
    /* 8D571: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D572: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D573: mov dword ptr [ebp + edx*8 + 0xf4], edi */
    U32((ebp + edx * 8 + 0xF4u), 0) = (uint32_t)(edi);
    /* 8D57A: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 8D57F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8D582: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 8D585: jle 0x8d590 */
    if (CC_LE(fl)) goto L_8D590;
    /* 8D587: mov eax, dword ptr [eax*4 + 0x39f130] */
    eax = U32((eax * 4 + 0x39F130u), 0);
    /* 8D58E: jmp 0x8d595 */
    goto L_8D595;
L_8D590: ;
    /* 8D590: mov eax, 0x4e9 */
    eax = 0x4E9u;
L_8D595: ;
    /* 8D595: mov ecx, dword ptr [ebp + 0x1e0] */
    ecx = U32((ebp + 0x1E0u), 0);
    /* 8D59B: mov dword ptr [ebp + ecx*4 + 0x190], eax */
    U32((ebp + ecx * 4 + 0x190u), 0) = (uint32_t)(eax);
    /* 8D5A2: inc dword ptr [ebp + 0x1e0] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1E0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x1E0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_8D5A8: ;
    /* 8D5A8: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 8D5AD: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8D5AE: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8D5B0: jl 0x8d520 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8D520; }
L_8D5B6: ;
    /* 8D5B6: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 8D5B9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8D5BB: mov dword ptr [ebp + 0x6b8], 0 */
    U32((ebp + 0x6B8u), 0) = (uint32_t)(0x0u);
    /* 8D5C5: jl 0x8d611 */
    if (CC_L(fl)) goto L_8D611;
    /* 8D5C7: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8D5CA: jg 0x8d611 */
    if (CC_G(fl)) goto L_8D611;
    /* 8D5CC: mov edx, dword ptr [ebp + 0x1e0] */
    edx = U32((ebp + 0x1E0u), 0);
    /* 8D5D2: mov edi, 1 */
    edi = 0x1u;
    /* 8D5D7: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8D5D9: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 8D5DC: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 8D5E1: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
    /* 8D5E6: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 8D5EC: mov al, byte ptr [edx + 0x21] */
    SET_LO8(eax, U8((edx + 0x21u), 0));
    /* 8D5EF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8D5F1: je 0x8d611 */
    if (CC_E(fl)) goto L_8D611;
    /* 8D5F3: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 8D5F5: je 0x8d611 */
    if (CC_E(fl)) goto L_8D611;
    /* 8D5F7: mov ecx, dword ptr [ebp + 0x6b8] */
    ecx = U32((ebp + 0x6B8u), 0);
    /* 8D5FD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D5FE: movzx eax, al */
    eax = LO8(eax);
    /* 8D601: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8D60A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D60B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8D60C: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8D611: ;
    /* 8D611: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8D612: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8D613: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8D614: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8D615: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 8D618: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
