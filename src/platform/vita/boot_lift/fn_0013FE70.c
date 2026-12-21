/* 0x0013FE70 — elevado automáticamente de 722 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116A0(void);
extern void fn_00013C90(void);
extern void fn_00013DD0(void);
extern void fn_000173D0(void);
extern void fn_000BFEB0(void);
extern void fn_001069D0(void);
extern void fn_001CA2D0(void);
extern void fn_001CA440(void);
extern void fn_001CA4F0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0013FE70(uint32_t ecx)
{
    XB_COV(3189);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 4;
    P_U32(esp, 0) = 0;
L_13FE70: ;
    /* 13FE70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13FE71: mov ebp, esp */
    ebp = esp;
    /* 13FE73: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 13FE76: sub esp, 0xb4 */
    esp = lf_sub(&fl, esp, 0xB4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13FE7C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13FE7D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13FE7E: mov esi, ecx */
    esi = ecx;
    /* 13FE80: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13FE81: mov edi, dword ptr [esi + 0x10] */
    edi = U32((esi + 0x10u), 0);
    /* 13FE84: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 13FE86: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* 13FE8A: je 0x14000c */
    if (CC_E(fl)) goto L_14000C;
    /* 13FE90: mov al, byte ptr [0x4d574c] */
    SET_LO8(eax, U8(0x004D574Cu, 0));
    /* 13FE95: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13FE97: je 0x14000c */
    if (CC_E(fl)) goto L_14000C;
    /* 13FE9D: mov eax, dword ptr [0x73a540] */
    eax = U32(0x0073A540u, 0);
    /* 13FEA2: or eax, dword ptr [0x73a544] */
    eax = lf_logic(&fl, eax | U32(0x0073A544u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 13FEA8: je 0x14000c */
    if (CC_E(fl)) goto L_14000C;
    /* 13FEAE: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 13FEB1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13FEB3: jne 0x13fec7 */
    if (CC_NE(fl)) goto L_13FEC7;
    /* 13FEB5: mov ebx, 0x4330fccf */
    ebx = 0x4330FCCFu;
    /* 13FEBA: mov dword ptr [esp + 0x14], 0x6d612304 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x6D612304u);
    /* 13FEC2: jmp 0x140029 */
    goto L_140029;
L_13FEC7: ;
    /* 13FEC7: mov ebx, dword ptr [eax + 8] */
    ebx = U32((eax + 0x8u), 0);
    /* 13FECA: cmp ebx, 0xf8c737ff */
    (void)lf_sub(&fl, ebx, 0xF8C737FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 13FED0: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 13FED3: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 13FED7: jne 0x13fee0 */
    if (CC_NE(fl)) goto L_13FEE0;
    /* 13FED9: cmp eax, 0xba38e6dc */
    (void)lf_sub(&fl, eax, 0xBA38E6DCu, 0xFFFFFFFFu, 0x80000000u);
    /* 13FEDE: je 0x13ff2f */
    if (CC_E(fl)) goto L_13FF2F;
L_13FEE0: ;
    /* 13FEE0: cmp ebx, 0x9cc11f7f */
    (void)lf_sub(&fl, ebx, 0x9CC11F7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 13FEE6: jne 0x13fef3 */
    if (CC_NE(fl)) goto L_13FEF3;
    /* 13FEE8: cmp eax, 0xba38e82b */
    (void)lf_sub(&fl, eax, 0xBA38E82Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 13FEED: je 0x13ff2f */
    if (CC_E(fl)) goto L_13FF2F;
    /* 13FEEF: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_13FEF3: ;
    /* 13FEF3: cmp ebx, 0x878337ff */
    (void)lf_sub(&fl, ebx, 0x878337FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 13FEF9: jne 0x13ff06 */
    if (CC_NE(fl)) goto L_13FF06;
    /* 13FEFB: cmp eax, 0xba38e7c8 */
    (void)lf_sub(&fl, eax, 0xBA38E7C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 13FF00: je 0x13ff2f */
    if (CC_E(fl)) goto L_13FF2F;
    /* 13FF02: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_13FF06: ;
    /* 13FF06: cmp ebx, 0x73bf9888 */
    (void)lf_sub(&fl, ebx, 0x73BF9888u, 0xFFFFFFFFu, 0x80000000u);
    /* 13FF0C: jne 0x140013 */
    if (CC_NE(fl)) goto L_140013;
    /* 13FF12: cmp eax, 0xba38e5fb */
    (void)lf_sub(&fl, eax, 0xBA38E5FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 13FF17: jne 0x140013 */
    if (CC_NE(fl)) goto L_140013;
    /* 13FF1D: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 13FF22: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 13FF27: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13FF29: je 0x140029 */
    if (CC_E(fl)) goto L_140029;
L_13FF2F: ;
    /* 13FF2F: lea edx, [edi + 0x270] */
    edx = (edi + 0x270u);
    /* 13FF35: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 13FF3C: call 0x13dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00013DD0)(eax, edx);
    /* 13FF41: cmp ebx, 0x878337ff */
    (void)lf_sub(&fl, ebx, 0x878337FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 13FF47: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 13FF4A: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 13FF4E: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 13FF52: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 13FF57: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 13FF5B: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 13FF60: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 13FF64: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 13FF67: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps_p((esp + 0x70u), &xm1);
    /* 13FF6C: movaps xmm1, xmmword ptr [edx + 0x280] */
    lf_load_ps(&xm1, (edx + 0x280u));
    /* 13FF73: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 13FF76: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 13FF7B: mov byte ptr [esi + 0xc], 1 */
    U8((esi + 0xCu), 0) = (uint8_t)(0x1u);
    /* 13FF7F: movss xmm0, dword ptr [eax + 0xc28] */
    xm0.u[0] = U32((eax + 0xC28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13FF87: lea edi, [esp + 0x40] */
    edi = (esp + 0x40u);
    /* 13FF8B: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 13FF90: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 13FF96: jne 0x13ffea */
    if (CC_NE(fl)) goto L_13FFEA;
    /* 13FF98: cmp dword ptr [esp + 0x14], 0xba38e7c8 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0xBA38E7C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 13FFA0: jne 0x13ffea */
    if (CC_NE(fl)) goto L_13FFEA;
    /* 13FFA2: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 13FFA8: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 13FFAE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 13FFB0: call dword ptr [edx + 0xb0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xB0u), 0))(ecx);
    /* 13FFB6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13FFB8: je 0x13ffea */
    if (CC_E(fl)) goto L_13FFEA;
    /* 13FFBA: movss xmm0, dword ptr [esi + 0x18] */
    xm0.u[0] = U32((esi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13FFBF: addss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x24u), 0);
    /* 13FFC5: movss xmm1, dword ptr [0x3a2bc8] */
    xm1.u[0] = U32(0x003A2BC8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13FFCD: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 13FFD0: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 13FFD6: jbe 0x13ffea */
    if (CC_BE(fl)) goto L_13FFEA;
    /* 13FFD8: movss xmm0, dword ptr [esi + 0x18] */
    xm0.u[0] = U32((esi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13FFDD: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 13FFE5: movss dword ptr [esi + 0x18], xmm0 */
    U32((esi + 0x18u), 0) = xm0.u[0];
L_13FFEA: ;
    /* 13FFEA: lea eax, [edi + 0x20] */
    eax = (edi + 0x20u);
    /* 13FFED: mov ecx, esi */
    ecx = esi;
    /* 13FFEF: call 0x1ca440 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CA440)(eax, ecx);
    /* 13FFF4: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* 13FFF7: mov ecx, esi */
    ecx = esi;
    /* 13FFF9: call 0x1ca4f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CA4F0)(eax, ecx);
    /* 13FFFE: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 140002: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 140003: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 140007: call 0x1ca2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA2D0)(eax, esi, P_U32(esp, 0));
    esp += 4;
L_14000C: ;
    /* 14000C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14000D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14000E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14000F: mov esp, ebp */
    esp = ebp;
    /* 140011: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 140012: ret  */
    goto Lret;
L_140013: ;
    /* 140013: cmp ebx, 0x73bff1ff */
    (void)lf_sub(&fl, ebx, 0x73BFF1FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 140019: jne 0x140029 */
    if (CC_NE(fl)) goto L_140029;
    /* 14001B: cmp dword ptr [esp + 0x14], 0xba38e5fb */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0xBA38E5FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 140023: je 0x13ff2f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_13FF2F; }
L_140029: ;
    /* 140029: mov al, byte ptr [0x753130] */
    SET_LO8(eax, U8(0x00753130u, 0));
    /* 14002E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 140030: jne 0x13ff2f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_13FF2F; }
    /* 140036: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 140039: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 14003C: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14003F: mov ebx, dword ptr [ecx + 0x64b73c] */
    ebx = U32((ecx + 0x64B73Cu), 0);
    /* 140045: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 140049: mov ecx, ebx */
    ecx = ebx;
    /* 14004B: call 0x1069d0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_001069D0)(eax, ecx);      /* EAXT: fn_001069D0 no escribe EAX en x86 (17-nov) */
    /* 140050: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 140051: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 140055: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 140059: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 14005E: mov al, byte ptr [ebx + 0x210] */
    SET_LO8(eax, U8((ebx + 0x210u), 0));
    /* 140064: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 140066: je 0x1400dc */
    if (CC_E(fl)) goto L_1400DC;
    /* 140068: lea edx, [edi + 0x270] */
    edx = (edi + 0x270u);
    /* 14006E: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 140075: call 0x13dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00013DD0)(eax, edx);
    /* 14007A: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 14007D: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 140082: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 140086: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 14008B: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 14008F: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 140094: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 140098: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 14009C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14009D: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1400A1: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 1400A5: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 1400AA: lea edi, [esp + 0x44] */
    edi = (esp + 0x44u);
    /* 1400AE: call 0xbfeb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000BFEB0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 1400B3: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1400BB: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1400C1: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 1400C6: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1400CA: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1400CE: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1400D2: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1400D5: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1400DA: jmp 0x140119 */
    goto L_140119;
L_1400DC: ;
    /* 1400DC: mov edi, dword ptr [ebx + 0x204] */
    edi = U32((ebx + 0x204u), 0);
    /* 1400E2: lea edx, [edi + 0x20] */
    edx = (edi + 0x20u);
    /* 1400E5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1400E6: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1400EA: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 1400EE: call 0xbfeb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000BFEB0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 1400F3: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1400FB: movaps xmm1, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm1, (edi + 0x10u));
    /* 1400FF: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 140105: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 140109: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14010D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 140111: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 140114: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
L_140119: ;
    /* 140119: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 14011D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14011E: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 140122: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 140126: call 0x13c90 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00013C90)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 14012B: mov byte ptr [esi + 0xc], 0 */
    U8((esi + 0xCu), 0) = (uint8_t)(0x0u);
    /* 14012F: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 140137: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 14013D: jmp 0x13ffea */
    XB_PUNTO();
    { XB_PUNTO(); goto L_13FFEA; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
