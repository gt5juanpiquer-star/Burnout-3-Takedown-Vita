/* 0x003382D4 — elevado automáticamente de 314 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003366C2(void);
extern void fn_003369DE(void);
extern void fn_00337693(void);
extern void fn_00337E6C(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003382D4(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7999);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_3382D4: ;
    /* 3382D4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3382D5: mov ebp, esp */
    ebp = esp;
    /* 3382D7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3382D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3382D9: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3382DC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3382DD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3382DF: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3382E1: je 0x338402 */
    if (CC_E(fl)) goto L_338402;
    /* 3382E7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3382E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3382E9: call 0x3369de */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003369DE)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3382EE: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 3382F1: test bl, 8 */
    (void)lf_logic(&fl, LO8(ebx) & 0x8u, 0xFFu, 0x80u);
    /* 3382F4: je 0x33830b */
    if (CC_E(fl)) goto L_33830B;
    /* 3382F6: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 3382F9: or dword ptr [esi + 0x30], 8 */
    U32((esi + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x30u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 3382FD: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 338300: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 338303: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 338306: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 338309: jmp 0x338338 */
    goto L_338338;
L_33830B: ;
    /* 33830B: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 33830E: mov ecx, eax */
    ecx = eax;
    /* 338310: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 338312: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 338315: je 0x338328 */
    if (CC_E(fl)) goto L_338328;
    /* 338317: and eax, 0xfffffff7 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 33831A: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 33831D: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* 338320: mov dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(edi);
    /* 338323: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
    /* 338326: jmp 0x338338 */
    goto L_338338;
L_338328: ;
    /* 338328: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 33832B: jne 0x338332 */
    if (CC_NE(fl)) goto L_338332;
    /* 33832D: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 338330: jne 0x33833e */
    if (CC_NE(fl)) goto L_33833E;
L_338332: ;
    /* 338332: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 338335: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
L_338338: ;
    /* 338338: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 33833B: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
L_33833E: ;
    /* 33833E: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 338341: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 338344: cmp ecx, dword ptr [eax + 0xc] */
    (void)lf_sub(&fl, ecx, U32((eax + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 338347: jae 0x3383f5 */
    if (CC_AE(fl)) goto L_3383F5;
    /* 33834D: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 338350: test dl, 3 */
    (void)lf_logic(&fl, LO8(edx) & 0x3u, 0xFFu, 0x80u);
    /* 338353: je 0x338375 */
    if (CC_E(fl)) goto L_338375;
    /* 338355: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 338358: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
    /* 33835B: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33835D: je 0x3383f5 */
    if (CC_E(fl)) goto L_3383F5;
    /* 338363: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338366: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338367: call ecx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, ecx)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 338369: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33836B: je 0x338397 */
    if (CC_E(fl)) goto L_338397;
    /* 33836D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33836E: call 0x337693 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00337693)(P_U32(esp, 0));
    esp += 4;
    /* 338373: jmp 0x3383aa */
    goto L_3383AA;
L_338375: ;
    /* 338375: test dh, 7 */
    (void)lf_logic(&fl, HI8(edx) & 0x7u, 0xFFu, 0x80u);
    /* 338378: je 0x3383ee */
    if (CC_E(fl)) goto L_3383EE;
    /* 33837A: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 33837D: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
    /* 338380: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 338382: je 0x3383f5 */
    if (CC_E(fl)) goto L_3383F5;
    /* 338384: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338387: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338388: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338389: call ecx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, ecx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33838B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33838D: je 0x338397 */
    if (CC_E(fl)) goto L_338397;
    /* 33838F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338390: call 0x337e6c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00337E6C)(P_U32(esp, 0));
    esp += 4;
    /* 338395: jmp 0x3383aa */
    goto L_3383AA;
L_338397: ;
    /* 338397: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 33839A: cmp dword ptr [eax + 0x1c], edi */
    (void)lf_sub(&fl, U32((eax + 0x1Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33839D: jl 0x3383aa */
    if (CC_L(fl)) goto L_3383AA;
    /* 33839F: push 0xfffffc15 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC15u;
    /* 3383A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3383A5: call 0x3369de */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003369DE)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3383AA: ;
    /* 3383AA: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 3383AD: cmp dword ptr [eax + 0x1c], edi */
    (void)lf_sub(&fl, U32((eax + 0x1Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3383B0: jge 0x3383e6 */
    if (CC_GE(fl)) goto L_3383E6;
    /* 3383B2: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 3383B5: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3383B7: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 3383B9: je 0x3383ca */
    if (CC_E(fl)) goto L_3383CA;
    /* 3383BB: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* 3383BE: mov dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(edi);
    /* 3383C1: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
    /* 3383C4: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 3383C7: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
L_3383CA: ;
    /* 3383CA: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 3383CD: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3383CF: je 0x3383e3 */
    if (CC_E(fl)) goto L_3383E3;
L_3383D1: ;
    /* 3383D1: mov edx, dword ptr [eax + 0x38] */
    edx = U32((eax + 0x38u), 0);
    /* 3383D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3383D5: mov dword ptr [eax + 0x34], eax */
    U32((eax + 0x34u), 0) = (uint32_t)(eax);
    /* 3383D8: call 0x3366c2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003366C2)(P_U32(esp, 0));
    esp += 4;
    /* 3383DD: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3383DF: mov eax, edx */
    eax = edx;
    /* 3383E1: jne 0x3383d1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3383D1; }
L_3383E3: ;
    /* 3383E3: mov dword ptr [esi + 0x38], edi */
    U32((esi + 0x38u), 0) = (uint32_t)(edi);
L_3383E6: ;
    /* 3383E6: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 3383E9: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* 3383EC: jmp 0x338407 */
    goto L_338407;
L_3383EE: ;
    /* 3383EE: push 0xfffffc0b */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC0Bu;
    /* 3383F3: jmp 0x3383fa */
    goto L_3383FA;
L_3383F5: ;
    /* 3383F5: push 0xfffffc10 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC10u;
L_3383FA: ;
    /* 3383FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3383FB: call 0x3369de */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003369DE)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 338400: jmp 0x338407 */
    goto L_338407;
L_338402: ;
    /* 338402: mov eax, 0xfffffc0f */
    eax = 0xFFFFFC0Fu;
L_338407: ;
    /* 338407: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 338408: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 338409: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33840A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 33840B: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
