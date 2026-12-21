/* 0x0011A160 — elevado automáticamente de 480 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011510(void);
extern void fn_000173D0(void);
extern void fn_00117AF0(void);
extern void fn_00120C00(void);
extern void fn_00125500(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);

uint32_t fn_0011A160(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3087);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_11A160: ;
    /* 11A160: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A161: mov ebp, esp */
    ebp = esp;
    /* 11A163: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A166: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A169: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 11A16E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A170: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11A178: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A179: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A17A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A17B: mov edi, ecx */
    edi = ecx;
    /* 11A17D: je 0x11a189 */
    if (CC_E(fl)) goto L_11A189;
    /* 11A17F: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A184: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 11A187: je 0x11a191 */
    if (CC_E(fl)) goto L_11A191;
L_11A189: ;
    /* 11A189: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_11A191: ;
    /* 11A191: mov eax, dword ptr [edi + 0x1580] */
    eax = U32((edi + 0x1580u), 0);
    /* 11A197: mov ebx, dword ptr [eax + 0x27d0] */
    ebx = U32((eax + 0x27D0u), 0);
    /* 11A19D: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 11A1A4: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 11A1A7: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 11A1AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A1AC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A1AD: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 11A1B3: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 11A1BB: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 11A1C0: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 11A1C2: mov esi, edi */
    esi = edi;
    /* 11A1C4: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 11A1C8: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 11A1CE: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 11A1D4: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 11A1DA: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 11A1DF: fld dword ptr [0x60edd0] */
    fp[0] = x87_ld(xb_u2f(U32(0x0060EDD0u, 0)));
    /* 11A1E5: fmul dword ptr [0x3b1a9c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A9Cu, 0))));
    /* 11A1EB: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 11A1F0: mov ecx, eax */
    ecx = eax;
    /* 11A1F2: not ecx */
    ecx = ~ecx;
    /* 11A1F4: mov dword ptr [0x478e00], ecx */
    U32(0x00478E00u, 0) = (uint32_t)(ecx);
    /* 11A1FA: mov edx, dword ptr [0x478e00] */
    edx = U32(0x00478E00u, 0);
    /* 11A200: shl ecx, 0x10 */
    ecx = lf_shl(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A203: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A206: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11A208: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A20A: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11A20C: mov dword ptr [0x478e04], eax */
    U32(0x00478E04u, 0) = (uint32_t)(eax);
    /* 11A211: mov dword ptr [0x478e00], ecx */
    U32(0x00478E00u, 0) = (uint32_t)(ecx);
    /* 11A217: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A21A: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 11A21C: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 11A21E: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 11A220: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A222: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A225: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 11A228: je 0x11a22f */
    if (CC_E(fl)) goto L_11A22F;
    /* 11A22A: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A22D: jmp 0x11a232 */
    goto L_11A232;
L_11A22F: ;
    /* 11A22F: or eax, 8 */
    eax = lf_logic(&fl, eax | 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_11A232: ;
    /* 11A232: test al, 0x60 */
    (void)lf_logic(&fl, LO8(eax) & 0x60u, 0xFFu, 0x80u);
    /* 11A234: movaps xmm0, xmmword ptr [0x40b1c0] */
    lf_load_ps(&xm0, 0x0040B1C0u);
    /* 11A23B: je 0x11a244 */
    if (CC_E(fl)) goto L_11A244;
    /* 11A23D: movaps xmm0, xmmword ptr [0x40b1b0] */
    lf_load_ps(&xm0, 0x0040B1B0u);
L_11A244: ;
    /* 11A244: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 11A248: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 11A24C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A24D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A24E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A24F: mov esi, edi */
    esi = edi;
    /* 11A251: movaps xmmword ptr [esp + 0x2c], xmm0 */
    lf_store_ps_p((esp + 0x2Cu), &xm0);
    /* 11A256: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 11A25B: imul ebx, ebx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 11A261: mov eax, dword ptr [ebx + 0x4cfee0] */
    eax = U32((ebx + 0x4CFEE0u), 0);
    /* 11A267: lea ecx, [ebx + 0x4cfee0] */
    ecx = (ebx + 0x4CFEE0u);
    /* 11A26D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11A26F: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 11A271: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 11A274: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 11A279: call 0x117af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00117AF0)(esi);
    /* 11A27E: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 11A281: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A282: mov ecx, edi */
    ecx = edi;
    /* 11A284: call 0x120c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00120C00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 11A289: mov esi, dword ptr [edi + 0x13f4] */
    esi = U32((edi + 0x13F4u), 0);
    /* 11A28F: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 11A294: add esi, 0x11f4 */
    esi = lf_add(&fl, esi, 0x11F4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A29A: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 11A29F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11A2A1: jne 0x11a328 */
    if (CC_NE(fl)) goto L_11A328;
    /* 11A2A7: mov eax, dword ptr [esi + 0x130] */
    eax = U32((esi + 0x130u), 0);
    /* 11A2AD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A2AF: jle 0x11a2dc */
    if (CC_LE(fl)) goto L_11A2DC;
    /* 11A2B1: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 11A2B7: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 11A2BD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 11A2BF: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 11A2C2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A2C4: je 0x11a328 */
    if (CC_E(fl)) goto L_11A328;
    /* 11A2C6: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 11A2CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A2CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11A2CF: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 11A2D4: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 11A2DA: jmp 0x11a325 */
    goto L_11A325;
L_11A2DC: ;
    /* 11A2DC: mov byte ptr [esi + 0x11], 1 */
    U8((esi + 0x11u), 0) = (uint8_t)(0x1u);
    /* 11A2E0: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 11A2E6: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 11A2EC: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 11A2EE: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 11A2F1: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 11A2F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A2F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11A2FA: mov dword ptr [esi + 0x130], 0 */
    U32((esi + 0x130u), 0) = (uint32_t)(0x0u);
    /* 11A304: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 11A309: mov ecx, dword ptr [esi + 0x148] */
    ecx = U32((esi + 0x148u), 0);
    /* 11A30F: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 11A315: mov edx, dword ptr [ecx + 0x10dc] */
    edx = U32((ecx + 0x10DCu), 0);
    /* 11A31B: mov dword ptr [esi + 0x138], edx */
    U32((esi + 0x138u), 0) = (uint32_t)(edx);
    /* 11A321: mov byte ptr [esi + 0x10], 1 */
    U8((esi + 0x10u), 0) = (uint8_t)(0x1u);
L_11A325: ;
    /* 11A325: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_11A328: ;
    /* 11A328: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 11A32A: jne 0x11a337 */
    if (CC_NE(fl)) goto L_11A337;
    /* 11A32C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 11A330: mov byte ptr [eax + 0x73a506], 1 */
    U8((eax + 0x73A506u), 0) = (uint8_t)(0x1u);
L_11A337: ;
    /* 11A337: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11A338: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11A339: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11A33A: mov esp, ebp */
    esp = ebp;
    /* 11A33C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11A33D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
