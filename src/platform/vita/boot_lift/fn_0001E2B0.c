/* 0x0001E2B0 — elevado automáticamente de 269 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001B750(void);
extern void fn_00158210(void);
extern void fn_00158280(void);
extern void fn_00158340(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);

uint32_t fn_0001E2B0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1235);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1E2B0: ;
    /* 1E2B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E2B1: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1E2B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E2B6: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1E2BA: mov al, byte ptr [esi + 0x44d3df] */
    SET_LO8(eax, U8((esi + 0x44D3DFu), 0));
    /* 1E2C0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E2C2: je 0x1e2cf */
    if (CC_E(fl)) goto L_1E2CF;
    /* 1E2C4: mov al, byte ptr [esi + ebp + 0x386] */
    SET_LO8(eax, U8((esi + ebp + 0x386u), 0));
    /* 1E2CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E2CD: jle 0x1e2d6 */
    if (CC_LE(fl)) goto L_1E2D6;
L_1E2CF: ;
    /* 1E2CF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E2D0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1E2D2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E2D3: ret 8 */
    goto Lret;
L_1E2D6: ;
    /* 1E2D6: movsx eax, byte ptr [esi + 0x39e6b8] */
    eax = SX8(U8((esi + 0x39E6B8u), 0));
    /* 1E2DD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2DF: jne 0x1e2e8 */
    if (CC_NE(fl)) goto L_1E2E8;
    /* 1E2E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E2E2: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1E2E4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E2E5: ret 8 */
    goto Lret;
L_1E2E8: ;
    /* 1E2E8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E2E9: mov bl, byte ptr [ebp + 0x496] */
    SET_LO8(ebx, U8((ebp + 0x496u), 0));
    /* 1E2EF: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1E2F1: jle 0x1e315 */
    if (CC_LE(fl)) goto L_1E315;
    /* 1E2F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E2F4: call 0x158280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00158280)(P_U32(esp, 0));
    /* 1E2F9: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* 1E2FC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2FF: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 1E302: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1E306: je 0x1e31d */
    if (CC_E(fl)) goto L_1E31D;
    /* 1E308: cmp bl, 3 */
    (void)lf_sub(&fl, LO8(ebx), 0x3u, 0xFFu, 0x80u);
    /* 1E30B: jne 0x1e315 */
    if (CC_NE(fl)) goto L_1E315;
    /* 1E30D: cmp byte ptr [ebp + 0x498], bl */
    (void)lf_sub(&fl, U8((ebp + 0x498u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1E313: jne 0x1e327 */
    if (CC_NE(fl)) goto L_1E327;
L_1E315: ;
    /* 1E315: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E316: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E317: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1E319: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E31A: ret 8 */
    goto Lret;
L_1E31D: ;
    /* 1E31D: mov dl, byte ptr [ebp + 0x498] */
    SET_LO8(edx, U8((ebp + 0x498u), 0));
    /* 1E323: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1E325: jg 0x1e315 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1E315; }
L_1E327: ;
    /* 1E327: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1E32A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E32B: je 0x1e344 */
    if (CC_E(fl)) goto L_1E344;
    /* 1E32D: movsx edx, byte ptr [ebp + 0x494] */
    edx = SX8(U8((ebp + 0x494u), 0));
    /* 1E334: lea edi, [esi - 1] */
    edi = (esi + 0xFFFFFFFFu);
    /* 1E337: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E339: je 0x1e344 */
    if (CC_E(fl)) goto L_1E344;
L_1E33B: ;
    /* 1E33B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E33C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E33D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E33E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1E340: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E341: ret 8 */
    goto Lret;
L_1E344: ;
    /* 1E344: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 1E347: je 0x1e393 */
    if (CC_E(fl)) goto L_1E393;
    /* 1E349: mov edi, 0xffffffdc */
    edi = 0xFFFFFFDCu;
    /* 1E34E: lea esi, [eax + 0x24] */
    esi = (eax + 0x24u);
    /* 1E351: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_1E353: ;
    /* 1E353: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 1E355: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1E357: je 0x1e386 */
    if (CC_E(fl)) goto L_1E386;
    /* 1E359: movzx eax, al */
    eax = LO8(eax);
    /* 1E35C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E35D: call 0x1b750 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_0001B750)(P_U32(esp, 0)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 4;
    /* 1E362: mov ecx, eax */
    ecx = eax;
    /* 1E364: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E366: je 0x1e382 */
    if (CC_E(fl)) goto L_1E382;
    /* 1E368: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E369: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E36A: call 0x158210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158210)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E36F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E372: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E375: je 0x1e382 */
    if (CC_E(fl)) goto L_1E382;
    /* 1E377: movsx edx, byte ptr [ebp + 0x494] */
    edx = SX8(U8((ebp + 0x494u), 0));
    /* 1E37E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E380: je 0x1e3b4 */
    if (CC_E(fl)) goto L_1E3B4;
L_1E382: ;
    /* 1E382: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_1E386: ;
    /* 1E386: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E387: lea eax, [edi + esi] */
    eax = (edi + esi);
    /* 1E38A: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E38D: jl 0x1e353 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E353; }
    /* 1E38F: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
L_1E393: ;
    /* 1E393: test cl, 0x20 */
    (void)lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 1E396: je 0x1e33b */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1E33B; }
    /* 1E398: movsx ecx, byte ptr [ebp + 0x494] */
    ecx = SX8(U8((ebp + 0x494u), 0));
    /* 1E39F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3A0: call 0x158340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00158340)(P_U32(esp, 0));
    /* 1E3A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3A6: mov edi, eax */
    edi = eax;
    /* 1E3A8: call 0x158340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00158340)(P_U32(esp, 0));
    /* 1E3AD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3B0: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3B2: jne 0x1e33b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E33B; }
L_1E3B4: ;
    /* 1E3B4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E3B5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E3B6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E3B7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1E3B9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E3BA: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
