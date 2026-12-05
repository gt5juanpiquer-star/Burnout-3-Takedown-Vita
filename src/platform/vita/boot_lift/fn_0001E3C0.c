/* 0x0001E3C0 — elevado automáticamente de 286 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001B750(void);
extern void fn_00157A60(void);
extern void fn_00157AA0(void);
extern void fn_00157B90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);

uint32_t fn_0001E3C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1236);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1E3C0: ;
    /* 1E3C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3C1: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1E3C5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3C6: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1E3CA: mov al, byte ptr [esi + 0x44d428] */
    SET_LO8(eax, U8((esi + 0x44D428u), 0));
    /* 1E3D0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E3D2: je 0x1e3df */
    if (CC_E(fl)) goto L_1E3DF;
    /* 1E3D4: mov al, byte ptr [esi + ebp + 0x3cf] */
    SET_LO8(eax, U8((esi + ebp + 0x3CFu), 0));
    /* 1E3DB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E3DD: jle 0x1e3e6 */
    if (CC_LE(fl)) goto L_1E3E6;
L_1E3DF: ;
    /* 1E3DF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E3E0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1E3E2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E3E3: ret 0xc */
    goto Lret;
L_1E3E6: ;
    /* 1E3E6: mov eax, esi */
    eax = esi;
    /* 1E3E8: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1E3E9: mov ecx, 0x14 */
    ecx = 0x14u;
    /* 1E3EE: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1E3F0: movsx edx, byte ptr [edx + 0x39e0e0] */
    edx = SX8(U8((edx + 0x39E0E0u), 0));
    /* 1E3F7: imul eax, eax, 0xd */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xDu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E3FA: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3FC: cmp edx, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E400: jne 0x1e409 */
    if (CC_NE(fl)) goto L_1E409;
    /* 1E402: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E403: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1E405: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E406: ret 0xc */
    goto Lret;
L_1E409: ;
    /* 1E409: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E40A: mov bl, byte ptr [ebp + 0x497] */
    SET_LO8(ebx, U8((ebp + 0x497u), 0));
    /* 1E410: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1E412: jle 0x1e436 */
    if (CC_LE(fl)) goto L_1E436;
    /* 1E414: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E415: call 0x157aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00157AA0)(P_U32(esp, 0));
    /* 1E41A: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* 1E41D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E420: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 1E423: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1E427: je 0x1e43e */
    if (CC_E(fl)) goto L_1E43E;
    /* 1E429: cmp bl, 3 */
    (void)lf_sub(&fl, LO8(ebx), 0x3u, 0xFFu, 0x80u);
    /* 1E42C: jne 0x1e436 */
    if (CC_NE(fl)) goto L_1E436;
    /* 1E42E: cmp byte ptr [ebp + 0x499], bl */
    (void)lf_sub(&fl, U8((ebp + 0x499u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1E434: jne 0x1e448 */
    if (CC_NE(fl)) goto L_1E448;
L_1E436: ;
    /* 1E436: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E437: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E438: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1E43A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E43B: ret 0xc */
    goto Lret;
L_1E43E: ;
    /* 1E43E: mov dl, byte ptr [ebp + 0x499] */
    SET_LO8(edx, U8((ebp + 0x499u), 0));
    /* 1E444: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1E446: jg 0x1e436 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1E436; }
L_1E448: ;
    /* 1E448: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1E44B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E44C: je 0x1e465 */
    if (CC_E(fl)) goto L_1E465;
    /* 1E44E: movsx edx, byte ptr [ebp + 0x495] */
    edx = SX8(U8((ebp + 0x495u), 0));
    /* 1E455: lea edi, [esi - 1] */
    edi = (esi + 0xFFFFFFFFu);
    /* 1E458: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E45A: je 0x1e465 */
    if (CC_E(fl)) goto L_1E465;
L_1E45C: ;
    /* 1E45C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E45D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E45E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E45F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1E461: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E462: ret 0xc */
    goto Lret;
L_1E465: ;
    /* 1E465: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 1E468: je 0x1e4b4 */
    if (CC_E(fl)) goto L_1E4B4;
    /* 1E46A: mov edi, 0xffffffdc */
    edi = 0xFFFFFFDCu;
    /* 1E46F: lea esi, [eax + 0x24] */
    esi = (eax + 0x24u);
    /* 1E472: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_1E474: ;
    /* 1E474: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 1E476: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 1E478: je 0x1e4a7 */
    if (CC_E(fl)) goto L_1E4A7;
    /* 1E47A: movzx eax, al */
    eax = LO8(eax);
    /* 1E47D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E47E: call 0x1b750 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_0001B750)(P_U32(esp, 0)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 4;
    /* 1E483: mov ecx, eax */
    ecx = eax;
    /* 1E485: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E487: je 0x1e4a3 */
    if (CC_E(fl)) goto L_1E4A3;
    /* 1E489: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E48A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E48B: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E490: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E493: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E496: je 0x1e4a3 */
    if (CC_E(fl)) goto L_1E4A3;
    /* 1E498: movsx edx, byte ptr [ebp + 0x495] */
    edx = SX8(U8((ebp + 0x495u), 0));
    /* 1E49F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4A1: je 0x1e4d5 */
    if (CC_E(fl)) goto L_1E4D5;
L_1E4A3: ;
    /* 1E4A3: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_1E4A7: ;
    /* 1E4A7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E4A8: lea eax, [edi + esi] */
    eax = (edi + esi);
    /* 1E4AB: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4AE: jl 0x1e474 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E474; }
    /* 1E4B0: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
L_1E4B4: ;
    /* 1E4B4: test cl, 0x20 */
    (void)lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 1E4B7: je 0x1e45c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1E45C; }
    /* 1E4B9: movsx ecx, byte ptr [ebp + 0x495] */
    ecx = SX8(U8((ebp + 0x495u), 0));
    /* 1E4C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4C1: call 0x157b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00157B90)(P_U32(esp, 0));
    /* 1E4C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4C7: mov edi, eax */
    edi = eax;
    /* 1E4C9: call 0x157b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00157B90)(P_U32(esp, 0));
    /* 1E4CE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D1: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4D3: jne 0x1e45c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E45C; }
L_1E4D5: ;
    /* 1E4D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E4D6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E4D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E4D8: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1E4DA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E4DB: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
