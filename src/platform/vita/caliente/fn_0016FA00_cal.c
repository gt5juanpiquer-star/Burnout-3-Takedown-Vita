extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0016FA00 — elevado automáticamente de 1152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0016F6C0` | **road / no-go edges** | walks route nodes ahead; node 0 uses `Hard No Go offset {distance,time}` (200 m / 0 s), node k uses `Soft No Go offset {distance,time}` + k × `Extra softNoGo offset {dist,time} for future` (101 +  */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0016F740(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0016FA00_elev(uint32_t a_s0)
{
    XB_COV(3471);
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
L_16FA00: ;
    /* 16FA00: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FA03: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FA04: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FA05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FA06: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16FA08: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FA09: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 16FA0D: lea ecx, [ecx] */
    ecx = (ecx);
L_16FA10: ;
    /* 16FA10: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16FA12: jne 0x16fa2c */
    if (CC_NE(fl)) goto L_16FA2C;
    /* 16FA14: movss xmm0, dword ptr [0x47a54c] */
    xm0.u[0] = U32(0x0047A54Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16FA1C: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16FA22: movss xmm0, dword ptr [0x47a548] */
    xm0.u[0] = U32(0x0047A548u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16FA2A: jmp 0x16fa59 */
    goto L_16FA59;
L_16FA2C: ;
    /* 16FA2C: cvtsi2ss xmm0, ebx */
    xm0.f[0] = (float)(int32_t)ebx;
    /* 16FA30: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16FA33: mulss xmm1, dword ptr [0x47a574] */
    xm1.f[0] = xm1.f[0] * F32(0x0047A574u, 0);
    /* 16FA3B: addss xmm1, dword ptr [0x47a544] */
    xm1.f[0] = xm1.f[0] + F32(0x0047A544u, 0);
    /* 16FA43: mulss xmm0, dword ptr [0x47a578] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A578u, 0);
    /* 16FA4B: addss xmm0, dword ptr [0x47a540] */
    xm0.f[0] = xm0.f[0] + F32(0x0047A540u, 0);
    /* 16FA53: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
L_16FA59: ;
    /* 16FA59: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 16FA5D: mov eax, dword ptr [ebp + 0x454] */
    eax = U32((ebp + 0x454u), 0);
    /* 16FA63: mov edi, dword ptr [eax + 0x18c4] */
    edi = U32((eax + 0x18C4u), 0);
    /* 16FA69: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 16FA6C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16FA6E: mov dx, word ptr [eax + 0x18c8] */
    SET_LO16(edx, U16((eax + 0x18C8u), 0));
    /* 16FA75: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16FA77: mov ax, word ptr [ecx + 0xc] */
    SET_LO16(eax, U16((ecx + 0xCu), 0));
    /* 16FA7B: add dx, bx */
    SET_LO16(edx, lf_add(&fl, LO16(edx), LO16(ebx), 0xFFFFu, 0x8000u));
    /* 16FA7E: cmp dx, ax */
    (void)lf_sub(&fl, LO16(edx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 16FA81: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16FA87: jb 0x16fa95 */
    if (CC_B(fl)) goto L_16FA95;
    /* 16FA89: cmp byte ptr [ecx + 0xe], 0 */
    (void)lf_sub(&fl, U8((ecx + 0xEu), 0), 0x0u, 0xFFu, 0x80u);
    /* 16FA8D: je 0x16fc3f */
    if (CC_E(fl)) goto L_16FC3F;
    /* 16FA93: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_16FA95: ;
    /* 16FA95: movzx eax, dx */
    eax = LO16(edx);
    /* 16FA98: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 16FA9B: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 16FA9E: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FAA0: mov cl, byte ptr [eax + esi + 3] */
    SET_LO8(ecx, U8((eax + esi + 0x3u), 0));
    /* 16FAA4: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16FAA6: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 16FAA9: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 16FAAC: jne 0x16fade */
    if (CC_NE(fl)) goto L_16FADE;
    /* 16FAAE: mov bl, byte ptr [eax + 4] */
    SET_LO8(ebx, U8((eax + 0x4u), 0));
    /* 16FAB1: mov cl, 0xff */
    SET_LO8(ecx, 0xFFu);
    /* 16FAB3: cmp bl, cl */
    (void)lf_sub(&fl, LO8(ebx), LO8(ecx), 0xFFu, 0x80u);
    /* 16FAB5: je 0x16fac1 */
    if (CC_E(fl)) goto L_16FAC1;
    /* 16FAB7: cmp byte ptr [eax + 5], cl */
    (void)lf_sub(&fl, U8((eax + 0x5u), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 16FABA: mov eax, 2 */
    eax = 0x2u;
    /* 16FABF: jne 0x16fac6 */
    if (CC_NE(fl)) goto L_16FAC6;
L_16FAC1: ;
    /* 16FAC1: mov eax, 1 */
    eax = 0x1u;
L_16FAC6: ;
    /* 16FAC6: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 16FACA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FACB: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 16FACF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FAD0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FAD1: mov eax, edi */
    eax = edi;
    /* 16FAD3: mov ebx, ebp */
    ebx = ebp;
    /* 16FAD5: call 0x16f740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0016F740)(eax, edx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 16FADA: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
L_16FADE: ;
    /* 16FADE: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 16FAE1: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 16FAE4: mov dx, word ptr [esi + eax + 6] */
    SET_LO16(edx, U16((esi + eax + 0x6u), 0));
    /* 16FAE9: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16FAEB: mov al, byte ptr [esi + 4] */
    SET_LO8(eax, U8((esi + 0x4u), 0));
    /* 16FAEE: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 16FAF0: je 0x16fb6c */
    if (CC_E(fl)) goto L_16FB6C;
L_16FAF2: ;
    /* 16FAF2: movzx esi, al */
    esi = LO8(eax);
    /* 16FAF5: mov ecx, dword ptr [esi*8 + 0x60ede0] */
    ecx = U32((esi * 8 + 0x60EDE0u), 0);
    /* 16FAFC: movzx eax, dx */
    eax = LO16(edx);
    /* 16FAFF: lea esi, [esi*8 + 0x60eddc] */
    esi = (esi * 8 + 0x60EDDCu);
    /* 16FB06: lea edi, [eax + eax*4] */
    edi = (eax + eax * 4);
    /* 16FB09: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 16FB0C: shl edi, 1 */
    edi = lf_shl(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FB0E: mov cl, byte ptr [eax + edi + 3] */
    SET_LO8(ecx, U8((eax + edi + 0x3u), 0));
    /* 16FB12: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16FB14: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 16FB17: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 16FB1A: jne 0x16fb53 */
    if (CC_NE(fl)) goto L_16FB53;
    /* 16FB1C: cmp byte ptr [eax + 4], 0xff */
    (void)lf_sub(&fl, U8((eax + 0x4u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 16FB20: je 0x16fb36 */
    if (CC_E(fl)) goto L_16FB36;
    /* 16FB22: cmp byte ptr [eax + 5], 0xff */
    (void)lf_sub(&fl, U8((eax + 0x5u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 16FB26: je 0x16fb36 */
    if (CC_E(fl)) goto L_16FB36;
    /* 16FB28: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16FB2C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 16FB30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FB31: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FB32: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 16FB34: jmp 0x16fb4a */
    goto L_16FB4A;
L_16FB36: ;
    /* 16FB36: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 16FB3A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16FB3C: jne 0x16fb53 */
    if (CC_NE(fl)) goto L_16FB53;
    /* 16FB3E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16FB42: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 16FB46: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FB47: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FB48: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_16FB4A: ;
    /* 16FB4A: mov ebx, ebp */
    ebx = ebp;
    /* 16FB4C: mov eax, esi */
    eax = esi;
    /* 16FB4E: call 0x16f740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0016F740)(eax, edx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_16FB53: ;
    /* 16FB53: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 16FB56: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 16FB59: mov dx, word ptr [eax + edi + 6] */
    SET_LO16(edx, U16((eax + edi + 0x6u), 0));
    /* 16FB5E: lea ecx, [eax + edi] */
    ecx = (eax + edi);
    /* 16FB61: mov al, byte ptr [ecx + 4] */
    SET_LO8(eax, U8((ecx + 0x4u), 0));
    /* 16FB64: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 16FB66: jne 0x16faf2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_16FAF2; }
    /* 16FB68: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
L_16FB6C: ;
    /* 16FB6C: mov eax, dword ptr [ebp + 0x454] */
    eax = U32((ebp + 0x454u), 0);
    /* 16FB72: mov ecx, dword ptr [eax + 0x18c4] */
    ecx = U32((eax + 0x18C4u), 0);
    /* 16FB78: movzx eax, word ptr [eax + 0x18c8] */
    eax = U16((eax + 0x18C8u), 0);
    /* 16FB7F: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 16FB82: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16FB84: mov si, word ptr [edx + 0xc] */
    SET_LO16(esi, U16((edx + 0xCu), 0));
    /* 16FB88: add ax, bx */
    SET_LO16(eax, lf_add(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u));
    /* 16FB8B: cmp ax, si */
    (void)lf_sub(&fl, LO16(eax), LO16(esi), 0xFFFFu, 0x8000u);
    /* 16FB8E: jb 0x16fb98 */
    if (CC_B(fl)) goto L_16FB98;
    /* 16FB90: cmp byte ptr [edx + 0xe], 0 */
    (void)lf_sub(&fl, U8((edx + 0xEu), 0), 0x0u, 0xFFu, 0x80u);
    /* 16FB94: je 0x16fb98 */
    if (CC_E(fl)) goto L_16FB98;
    /* 16FB96: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
L_16FB98: ;
    /* 16FB98: movzx eax, ax */
    eax = LO16(eax);
    /* 16FB9B: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 16FB9E: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 16FBA1: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 16FBA4: mov al, byte ptr [ecx + edx*2 + 5] */
    SET_LO8(eax, U8((ecx + edx * 2 + 0x5u), 0));
    /* 16FBA8: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 16FBAA: lea ecx, [ecx + edx*2] */
    ecx = (ecx + edx * 2);
    /* 16FBAD: mov dx, word ptr [ecx + 8] */
    SET_LO16(edx, U16((ecx + 0x8u), 0));
    /* 16FBB1: je 0x16fc2d */
    if (CC_E(fl)) goto L_16FC2D;
L_16FBB3: ;
    /* 16FBB3: movzx esi, al */
    esi = LO8(eax);
    /* 16FBB6: movzx eax, dx */
    eax = LO16(edx);
    /* 16FBB9: lea edi, [eax + eax*4] */
    edi = (eax + eax * 4);
    /* 16FBBC: mov eax, dword ptr [esi*8 + 0x60ede0] */
    eax = U32((esi * 8 + 0x60EDE0u), 0);
    /* 16FBC3: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 16FBC6: lea esi, [esi*8 + 0x60eddc] */
    esi = (esi * 8 + 0x60EDDCu);
    /* 16FBCD: shl edi, 1 */
    edi = lf_shl(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FBCF: lea eax, [ecx + edi] */
    eax = (ecx + edi);
    /* 16FBD2: mov cl, byte ptr [eax + 3] */
    SET_LO8(ecx, U8((eax + 0x3u), 0));
    /* 16FBD5: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 16FBD8: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 16FBDB: jne 0x16fc14 */
    if (CC_NE(fl)) goto L_16FC14;
    /* 16FBDD: cmp byte ptr [eax + 4], 0xff */
    (void)lf_sub(&fl, U8((eax + 0x4u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 16FBE1: je 0x16fbf7 */
    if (CC_E(fl)) goto L_16FBF7;
    /* 16FBE3: cmp byte ptr [eax + 5], 0xff */
    (void)lf_sub(&fl, U8((eax + 0x5u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 16FBE7: je 0x16fbf7 */
    if (CC_E(fl)) goto L_16FBF7;
    /* 16FBE9: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16FBED: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 16FBF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FBF2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FBF3: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 16FBF5: jmp 0x16fc0b */
    goto L_16FC0B;
L_16FBF7: ;
    /* 16FBF7: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 16FBFB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16FBFD: jne 0x16fc14 */
    if (CC_NE(fl)) goto L_16FC14;
    /* 16FBFF: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16FC03: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 16FC07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FC08: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FC09: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_16FC0B: ;
    /* 16FC0B: mov ebx, ebp */
    ebx = ebp;
    /* 16FC0D: mov eax, esi */
    eax = esi;
    /* 16FC0F: call 0x16f740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0016F740)(eax, edx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_16FC14: ;
    /* 16FC14: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 16FC17: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 16FC1A: mov dx, word ptr [eax + edi + 8] */
    SET_LO16(edx, U16((eax + edi + 0x8u), 0));
    /* 16FC1F: lea ecx, [eax + edi] */
    ecx = (eax + edi);
    /* 16FC22: mov al, byte ptr [ecx + 5] */
    SET_LO8(eax, U8((ecx + 0x5u), 0));
    /* 16FC25: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 16FC27: jne 0x16fbb3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_16FBB3; }
    /* 16FC29: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
L_16FC2D: ;
    /* 16FC2D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16FC2E: cmp ebx, 0xa */
    (void)lf_sub(&fl, ebx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 16FC31: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 16FC35: jl 0x16fa10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_16FA10; }
    /* 16FC3B: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
L_16FC3F: ;
    /* 16FC3F: mov ecx, dword ptr [ebp + 0x454] */
    ecx = U32((ebp + 0x454u), 0);
    /* 16FC45: mov al, byte ptr [ecx + 0x1b90] */
    SET_LO8(eax, U8((ecx + 0x1B90u), 0));
    /* 16FC4B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16FC4D: jne 0x16fe7d */
    if (CC_NE(fl)) goto L_16FE7D;
    /* 16FC53: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16FC55: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 16FC59: lea esp, [esp] */
    esp = (esp);
L_16FC60: ;
    /* 16FC60: mov eax, dword ptr [ebp + 0x454] */
    eax = U32((ebp + 0x454u), 0);
    /* 16FC66: mov dx, word ptr [eax + 0x18c8] */
    SET_LO16(edx, U16((eax + 0x18C8u), 0));
    /* 16FC6D: mov edi, dword ptr [eax + 0x18c4] */
    edi = U32((eax + 0x18C4u), 0);
    /* 16FC73: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 16FC76: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 16FC7A: add dx, cx */
    SET_LO16(edx, lf_add(&fl, LO16(edx), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 16FC7D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16FC80: mulss xmm1, dword ptr [0x47a574] */
    xm1.f[0] = xm1.f[0] * F32(0x0047A574u, 0);
    /* 16FC88: mulss xmm0, dword ptr [0x47a578] */
    xm0.f[0] = xm0.f[0] * F32(0x0047A578u, 0);
    /* 16FC90: addss xmm1, dword ptr [0x47a544] */
    xm1.f[0] = xm1.f[0] + F32(0x0047A544u, 0);
    /* 16FC98: addss xmm0, dword ptr [0x47a540] */
    xm0.f[0] = xm0.f[0] + F32(0x0047A540u, 0);
    /* 16FCA0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16FCA2: mov cx, word ptr [eax + 0xc] */
    SET_LO16(ecx, U16((eax + 0xCu), 0));
    /* 16FCA6: cmp dx, cx */
    (void)lf_sub(&fl, LO16(edx), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 16FCA9: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 16FCAF: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16FCB5: jb 0x16fcc4 */
    if (CC_B(fl)) goto L_16FCC4;
    /* 16FCB7: mov bl, byte ptr [eax + 0xe] */
    SET_LO8(ebx, U8((eax + 0xEu), 0));
    /* 16FCBA: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 16FCBC: je 0x16fe7d */
    if (CC_E(fl)) goto L_16FE7D;
    /* 16FCC2: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_16FCC4: ;
    /* 16FCC4: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 16FCC7: movzx esi, dx */
    esi = LO16(edx);
    /* 16FCCA: lea esi, [esi + esi*4] */
    esi = (esi + esi * 4);
    /* 16FCCD: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FCCF: mov cl, byte ptr [eax + esi + 3] */
    SET_LO8(ecx, U8((eax + esi + 0x3u), 0));
    /* 16FCD3: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 16FCD6: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 16FCD9: jne 0x16fcf0 */
    if (CC_NE(fl)) goto L_16FCF0;
    /* 16FCDB: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16FCDF: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 16FCE3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FCE4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FCE5: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 16FCE7: mov eax, edi */
    eax = edi;
    /* 16FCE9: mov ebx, ebp */
    ebx = ebp;
    /* 16FCEB: call 0x16f740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0016F740)(eax, edx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_16FCF0: ;
    /* 16FCF0: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 16FCF3: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 16FCF6: mov cx, word ptr [esi + eax + 6] */
    SET_LO16(ecx, U16((esi + eax + 0x6u), 0));
    /* 16FCFB: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16FCFD: mov al, byte ptr [esi + 4] */
    SET_LO8(eax, U8((esi + 0x4u), 0));
L_16FD00: ;
    /* 16FD00: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 16FD02: mov word ptr [esp + 0x1c], cx */
    P_U16((esp + 0x1Cu), 0) = (uint16_t)(LO16(ecx));
    /* 16FD07: je 0x16fda1 */
    if (CC_E(fl)) goto L_16FDA1;
    /* 16FD0D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 16FD11: movzx esi, al */
    esi = LO8(eax);
    /* 16FD14: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FD17: mov ebx, dword ptr [esi + 0x60ede0] */
    ebx = U32((esi + 0x60EDE0u), 0);
    /* 16FD1D: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 16FD20: mov edi, 1 */
    edi = 0x1u;
L_16FD25: ;
    /* 16FD25: movzx eax, cx */
    eax = LO16(ecx);
    /* 16FD28: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 16FD2B: mov al, byte ptr [edx + eax*2 + 3] */
    SET_LO8(eax, U8((edx + eax * 2 + 0x3u), 0));
    /* 16FD2F: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 16FD31: add edi, 0xffff */
    edi = lf_add(&fl, edi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 16FD37: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 16FD39: je 0x16fda1 */
    if (CC_E(fl)) goto L_16FDA1;
    /* 16FD3B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16FD3C: cmp cx, word ptr [ebx + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebx + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 16FD40: jb 0x16fd4b */
    if (CC_B(fl)) goto L_16FD4B;
    /* 16FD42: mov al, byte ptr [ebx + 0xe] */
    SET_LO8(eax, U8((ebx + 0xEu), 0));
    /* 16FD45: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16FD47: je 0x16fd50 */
    if (CC_E(fl)) goto L_16FD50;
    /* 16FD49: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_16FD4B: ;
    /* 16FD4B: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 16FD4E: jne 0x16fd25 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_16FD25; }
L_16FD50: ;
    /* 16FD50: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 16FD54: mov ecx, dword ptr [esi + 0x60ede0] */
    ecx = U32((esi + 0x60EDE0u), 0);
    /* 16FD5A: movzx eax, dx */
    eax = LO16(edx);
    /* 16FD5D: lea edi, [esi + 0x60eddc] */
    edi = (esi + 0x60EDDCu);
    /* 16FD63: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 16FD66: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 16FD69: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FD6B: mov cl, byte ptr [eax + esi + 3] */
    SET_LO8(ecx, U8((eax + esi + 0x3u), 0));
    /* 16FD6F: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 16FD72: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 16FD75: jne 0x16fd8c */
    if (CC_NE(fl)) goto L_16FD8C;
    /* 16FD77: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16FD7B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 16FD7F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FD80: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FD81: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 16FD83: mov eax, edi */
    eax = edi;
    /* 16FD85: mov ebx, ebp */
    ebx = ebp;
    /* 16FD87: call 0x16f740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0016F740)(eax, edx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_16FD8C: ;
    /* 16FD8C: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 16FD8F: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 16FD92: lea ecx, [eax + esi] */
    ecx = (eax + esi);
    /* 16FD95: mov al, byte ptr [ecx + 4] */
    SET_LO8(eax, U8((ecx + 0x4u), 0));
    /* 16FD98: mov cx, word ptr [ecx + 6] */
    SET_LO16(ecx, U16((ecx + 0x6u), 0));
    /* 16FD9C: jmp 0x16fd00 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_16FD00; }
L_16FDA1: ;
    /* 16FDA1: mov eax, dword ptr [ebp + 0x454] */
    eax = U32((ebp + 0x454u), 0);
    /* 16FDA7: mov ecx, dword ptr [eax + 0x18c4] */
    ecx = U32((eax + 0x18C4u), 0);
    /* 16FDAD: movzx eax, word ptr [eax + 0x18c8] */
    eax = U16((eax + 0x18C8u), 0);
    /* 16FDB4: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 16FDB7: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 16FDBA: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 16FDBD: lea ecx, [ecx + edx*2] */
    ecx = (ecx + edx * 2);
    /* 16FDC0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_16FDC2: ;
    /* 16FDC2: mov al, byte ptr [ecx + 5] */
    SET_LO8(eax, U8((ecx + 0x5u), 0));
    /* 16FDC5: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 16FDC7: mov dx, word ptr [ecx + 8] */
    SET_LO16(edx, U16((ecx + 0x8u), 0));
    /* 16FDCB: je 0x16fe6b */
    if (CC_E(fl)) goto L_16FE6B;
    /* 16FDD1: movzx esi, al */
    esi = LO8(eax);
    /* 16FDD4: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FDD7: mov ebx, dword ptr [esi + 0x60ede0] */
    ebx = U32((esi + 0x60EDE0u), 0);
    /* 16FDDD: mov ebp, dword ptr [ebx + 8] */
    ebp = U32((ebx + 0x8u), 0);
    /* 16FDE0: mov edi, 1 */
    edi = 0x1u;
    /* 16FDE5: mov ecx, edx */
    ecx = edx;
    /* 16FDE7: jmp 0x16fdf0 */
    goto L_16FDF0;
L_16FDF0: ;
    /* 16FDF0: movzx eax, cx */
    eax = LO16(ecx);
    /* 16FDF3: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 16FDF6: mov al, byte ptr [ebp + eax*2 + 3] */
    SET_LO8(eax, U8((ebp + eax * 2 + 0x3u), 0));
    /* 16FDFA: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 16FDFC: add edi, 0xffff */
    edi = lf_add(&fl, edi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 16FE02: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 16FE04: je 0x16fe67 */
    if (CC_E(fl)) goto L_16FE67;
    /* 16FE06: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16FE07: cmp cx, word ptr [ebx + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebx + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 16FE0B: jb 0x16fe16 */
    if (CC_B(fl)) goto L_16FE16;
    /* 16FE0D: mov al, byte ptr [ebx + 0xe] */
    SET_LO8(eax, U8((ebx + 0xEu), 0));
    /* 16FE10: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16FE12: je 0x16fe1b */
    if (CC_E(fl)) goto L_16FE1B;
    /* 16FE14: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_16FE16: ;
    /* 16FE16: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 16FE19: jne 0x16fdf0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_16FDF0; }
L_16FE1B: ;
    /* 16FE1B: mov ecx, dword ptr [esi + 0x60ede0] */
    ecx = U32((esi + 0x60EDE0u), 0);
    /* 16FE21: movzx eax, dx */
    eax = LO16(edx);
    /* 16FE24: lea edi, [esi + 0x60eddc] */
    edi = (esi + 0x60EDDCu);
    /* 16FE2A: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 16FE2D: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 16FE30: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FE32: mov cl, byte ptr [eax + esi + 3] */
    SET_LO8(ecx, U8((eax + esi + 0x3u), 0));
    /* 16FE36: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 16FE39: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 16FE3C: jne 0x16fe55 */
    if (CC_NE(fl)) goto L_16FE55;
    /* 16FE3E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16FE42: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 16FE46: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 16FE4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FE4B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FE4C: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 16FE4E: mov eax, edi */
    eax = edi;
    /* 16FE50: call 0x16f740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0016F740)(eax, edx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_16FE55: ;
    /* 16FE55: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 16FE58: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 16FE5B: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 16FE5F: lea ecx, [eax + esi] */
    ecx = (eax + esi);
    /* 16FE62: jmp 0x16fdc2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_16FDC2; }
L_16FE67: ;
    /* 16FE67: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
L_16FE6B: ;
    /* 16FE6B: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 16FE6F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16FE70: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FE73: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 16FE77: jl 0x16fc60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_16FC60; }
L_16FE7D: ;
    /* 16FE7D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16FE7E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16FE7F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16FE80: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16FE81: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FE84: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (22-nov) el valor devuelto no se compara: el único llamador (fn_0016D630) lo descarta.
 * (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y a_s0[1120]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0016FA00_nat(uint32_t a_s0);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0016FA00(uint32_t a_s0)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0016FA00U)) return fn_0016FA00_elev(a_s0); 
    if (!cmp_on_()) return fn_0016FA00_nat(a_s0);
    {
        uint8_t a_[1120], e_[1120]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(a_s0), 0), 1120);
        uint32_t re_, rn_;
        re_ = fn_0016FA00_elev(a_s0);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(a_s0), 0), 1120); memcpy((void *)&U8((uint32_t)(a_s0), 0), a_ + 0, 1120);
        rn_ = fn_0016FA00_nat(a_s0); n_++;
        if (0 && memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 16FA00 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(a_s0), 0), e_ + 0, 1120)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 16FA00 zona 0 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(a_s0), 0), e_ + 0, 1120);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 16FA00 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
