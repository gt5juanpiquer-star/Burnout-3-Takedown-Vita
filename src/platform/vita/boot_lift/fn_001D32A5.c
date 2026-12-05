/* 0x001D32A5 — elevado automáticamente de 367 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiInitProcess [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D008B(void);
extern void fn_001D31DA(void);
extern void fn_001D322F(void);
extern void fn_001D3294(void);
extern void fn_001D3EB1(void);
extern void fn_001D4527(void);
extern void fn_001D56A3(void);
extern void fn_001D6B91(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_001D32A5(void)
{
    XB_COV(4331);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 4;
    P_U32(esp, 0) = 0;
L_1D32A5: ;
    /* 1D32A5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D32A6: mov ebp, esp */
    ebp = esp;
    /* 1D32A8: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D32AB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D32AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D32AD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D32AE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D32B0: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D32B1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D32B2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D32B4: push 0x3c0748 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C0748u;
    /* 1D32B9: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 1D32BC: call dword ptr [0x36bc74] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC74u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D32C2: call 0x1d6b91 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D6B91)();
    /* 1D32C7: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1D32C9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D32CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D32CC: lea edi, [ebp - 0x34] */
    edi = (ebp + 0xFFFFFFCCu);
    /* 1D32CF: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D32D1: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 1D32D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D32D5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D32D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D32D8: mov dword ptr [ebp - 0x34], 0x30 */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(0x30u);
    /* 1D32DF: push dword ptr [0x10138] */
    { uint32_t lf_v = U32(0x00010138u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D32E5: push dword ptr [0x10134] */
    { uint32_t lf_v = U32(0x00010134u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D32EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D32EC: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D32EE: call 0x1d56a3 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi; xb_ho_edi = edi; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001D56A3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    { extern uint32_t xb_ho_edi; edi = xb_ho_edi; } /*HIDOUT*/
    /* 1D32F3: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D32F5: mov dword ptr [0x755154], eax */
    U32(0x00755154u, 0) = (uint32_t)(eax);
    /* 1D32FA: je 0x1d334c */
    if (CC_E(fl)) goto L_1D334C;
    /* 1D32FC: test byte ptr [0x10124], 8 */
    (void)lf_logic(&fl, U8(0x00010124u, 0) & 0x8u, 0xFFu, 0x80u);
    /* 1D3303: jne 0x1d3327 */
    if (CC_NE(fl)) goto L_1D3327;
    /* 1D3305: push 0x3c06b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C06B8u;
    /* 1D330A: call 0x1d3294 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D3294)(P_U32(esp, 0));
    esp += 4;
    /* 1D330F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3311: jge 0x1d3327 */
    if (CC_GE(fl)) goto L_1D3327;
    /* 1D3313: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
L_1D3315: ;
    /* 1D3315: mov eax, ebx */
    eax = ebx;
    /* 1D3317: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_1D3318: ;
    /* 1D3318: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D331B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D331C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D331D: call 0x1d322f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D322F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1D3322: ;
    /* 1D3322: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D3323: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D3324: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D3325: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D3326: ret  */
    goto Lret;
L_1D3327: ;
    /* 1D3327: mov eax, dword ptr [0x36bc70] */
    eax = U32(0x0036BC70u, 0);
    /* 1D332C: test byte ptr [eax], 8 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1D332F: jne 0x1d3352 */
    if (CC_NE(fl)) goto L_1D3352;
    /* 1D3331: push 0x3c06b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C06B0u;
    /* 1D3336: push 0x3c06a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C06A8u;
    /* 1D333B: call dword ptr [0x36bb9c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BB9Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D3341: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3343: jge 0x1d3352 */
    if (CC_GE(fl)) goto L_1D3352;
    /* 1D3345: cmp eax, 0xc0000035 */
    (void)lf_sub(&fl, eax, 0xC0000035u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D334A: je 0x1d3352 */
    if (CC_E(fl)) goto L_1D3352;
L_1D334C: ;
    /* 1D334C: mov eax, ebx */
    eax = ebx;
    /* 1D334E: mov ecx, ebx */
    ecx = ebx;
    /* 1D3350: jmp 0x1d3318 */
    XB_PUNTO();
    goto L_1D3318;
L_1D3352: ;
    /* 1D3352: test byte ptr [0x10124], 0x18 */
    (void)lf_logic(&fl, U8(0x00010124u, 0) & 0x18u, 0xFFu, 0x80u);
    /* 1D3359: jne 0x1d3386 */
    if (CC_NE(fl)) goto L_1D3386;
    /* 1D335B: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 1D3360: lea ecx, [eax + 0xc] */
    ecx = (eax + 0xCu);
    /* 1D3363: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3364: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3367: call 0x1d31da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D31DA)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D336C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D336E: jge 0x1d3386 */
    if (CC_GE(fl)) goto L_1D3386;
    /* 1D3370: cmp eax, 0xc000007f */
    (void)lf_sub(&fl, eax, 0xC000007Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3375: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D3377: jne 0x1d3315 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D3315; }
    /* 1D3379: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 1D337A: push 0x54 */
    esp -= 4;
    P_U32(esp, 0) = 0x54u;
    /* 1D337C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D337D: mov dword ptr [ebp - 4], 0x10 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x10u);
    /* 1D3384: jmp 0x1d3318 */
    XB_PUNTO();
    goto L_1D3318;
L_1D3386: ;
    /* 1D3386: mov eax, dword ptr [0x10124] */
    eax = U32(0x00010124u, 0);
    /* 1D338B: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 1D338D: jne 0x1d33a9 */
    if (CC_NE(fl)) goto L_1D33A9;
    /* 1D338F: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 1D3391: je 0x1d33a9 */
    if (CC_E(fl)) goto L_1D33A9;
    /* 1D3393: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3396: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3397: call 0x1d008b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D008B)(P_U32(esp, 0));
    esp += 4;
    /* 1D339C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D339E: jne 0x1d33a9 */
    if (CC_NE(fl)) goto L_1D33A9;
    /* 1D33A0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D33A1: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D33A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D33A4: call 0x1d322f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D322F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1D33A9: ;
    /* 1D33A9: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 1D33AE: mov edi, dword ptr [eax + 0xa4] */
    edi = U32((eax + 0xA4u), 0);
    /* 1D33B4: call 0x1d4527 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D4527)();
    /* 1D33B9: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D33BB: jae 0x1d33ca */
    if (CC_AE(fl)) goto L_1D33CA;
    /* 1D33BD: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D33BF: mov eax, ebx */
    eax = ebx;
    /* 1D33C1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D33C2: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 1D33C5: jmp 0x1d3318 */
    XB_PUNTO();
    goto L_1D3318;
L_1D33CA: ;
    /* 1D33CA: mov eax, dword ptr [0x36bbd4] */
    eax = U32(0x0036BBD4u, 0);
    /* 1D33CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D33D1: je 0x1d33ea */
    if (CC_E(fl)) goto L_1D33EA;
    /* 1D33D3: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1D33D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D33D7: je 0x1d33ea */
    if (CC_E(fl)) goto L_1D33EA;
    /* 1D33D9: mov esi, eax */
    esi = eax;
    /* 1D33DB: lea eax, [esi + 0x214] */
    eax = (esi + 0x214u);
    /* 1D33E1: test byte ptr [eax], bl */
    (void)lf_logic(&fl, U8((eax), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 1D33E3: je 0x1d33ea */
    if (CC_E(fl)) goto L_1D33EA;
    /* 1D33E5: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1D33E8: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_1D33EA: ;
    /* 1D33EA: call 0x1d3eb1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D3EB1)();
    /* 1D33EF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D33F1: je 0x1d3322 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1D3322; }
    /* 1D33F7: cmp dword ptr [esi], -1 */
    (void)lf_sub(&fl, U32((esi), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D33FA: jne 0x1d3322 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D3322; }
    /* 1D3400: mov eax, dword ptr [0x36bbd4] */
    eax = U32(0x0036BBD4u, 0);
    /* 1D3405: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D3408: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3409: call dword ptr [0x36bbc0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBC0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D340F: jmp 0x1d3322 */
    XB_PUNTO();
    goto L_1D3322;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
