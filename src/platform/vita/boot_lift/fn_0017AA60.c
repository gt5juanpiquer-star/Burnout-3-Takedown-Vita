/* 0x0017AA60 — elevado automáticamente de 490 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern void fn_00058BE0(void);
extern void fn_00058C40(void);
extern void fn_0017A9F0(void);
extern void fn_0017C440(void);
extern void fn_001B3190(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0017AA60(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3579);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t ecx = 0;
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
L_17AA60: ;
    /* 17AA60: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AA63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AA64: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AA65: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AA66: mov esi, eax */
    esi = eax;
    /* 17AA68: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* 17AA6B: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AA6E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AA6F: jne 0x17aa82 */
    if (CC_NE(fl)) goto L_17AA82;
    /* 17AA71: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 17AA76: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 17AA78: mov edi, dword ptr [eax + 0xc] */
    edi = U32((eax + 0xCu), 0);
    /* 17AA7B: call 0x17a9f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0017A9F0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 17AA80: jmp 0x17aa96 */
    goto L_17AA96;
L_17AA82: ;
    /* 17AA82: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 17AA88: mov edi, dword ptr [ecx + 0xc] */
    edi = U32((ecx + 0xCu), 0);
    /* 17AA8B: mov edx, ebx */
    edx = ebx;
    /* 17AA8D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AA90: mov eax, dword ptr [edx + 0x3a3330] */
    eax = U32((edx + 0x3A3330u), 0);
L_17AA96: ;
    /* 17AA96: mov ebp, dword ptr [edi + eax*4] */
    ebp = U32((edi + eax * 4), 0);
    /* 17AA99: mov ecx, ebx */
    ecx = ebx;
    /* 17AA9B: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AA9E: mov eax, dword ptr [ecx + 0x3a3334] */
    eax = U32((ecx + 0x3A3334u), 0);
    /* 17AAA4: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 17AAA6: je 0x17ab0c */
    if (CC_E(fl)) goto L_17AB0C;
    /* 17AAA8: mov eax, dword ptr [0x45bd7c] */
    eax = xb_pu32(6, U32(0x0045BD7Cu, 0));  /*PARCHE*/
    /* 17AAAD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17AAAF: je 0x17aaca */
    if (CC_E(fl)) goto L_17AACA;
    /* 17AAB1: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AAB4: je 0x17aaca */
    if (CC_E(fl)) goto L_17AACA;
    /* 17AAB6: mov edx, dword ptr [edi + 0x1f10] */
    edx = U32((edi + 0x1F10u), 0);
    /* 17AABC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17AAC4: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 17AAC8: jmp 0x17aadc */
    goto L_17AADC;
L_17AACA: ;
    /* 17AACA: mov eax, dword ptr [edi + 0x1f14] */
    eax = U32((edi + 0x1F14u), 0);
    /* 17AAD0: movss xmm0, dword ptr [0x38ab20] */
    xm0.u[0] = U32(0x0038AB20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17AAD8: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_17AADC: ;
    /* 17AADC: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 17AAE0: movss xmm1, dword ptr [esi + 0xc] */
    xm1.u[0] = U32((esi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17AAE5: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 17AAE9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AAEA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AAEB: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 17AAEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AAF0: cvttss2si ecx, xmm1 */
    ecx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 17AAF4: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 17AAF8: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 17AAFC: call 0x58c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00058C40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 17AB01: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17AB04: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17AB05: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17AB06: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17AB07: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17AB08: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AB0B: ret  */
    goto Lret;
L_17AB0C: ;
    /* 17AB0C: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 17AB0E: je 0x17abc4 */
    if (CC_E(fl)) goto L_17ABC4;
    /* 17AB14: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17AB19: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 17AB1C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17AB1F: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 17AB26: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 17AB2C: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 17AB30: jbe 0x17ab48 */
    if (CC_BE(fl)) goto L_17AB48;
    /* 17AB32: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 17AB36: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 17AB39: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 17AB3F: mov word ptr [esp + 0x18], dx */
    P_U16((esp + 0x18u), 0) = (uint16_t)(LO16(edx));
    /* 17AB44: lea eax, [esp + 0x1a] */
    eax = (esp + 0x1Au);
L_17AB48: ;
    /* 17AB48: cvttss2si ecx, xmm0 */
    ecx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 17AB4C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17AB4E: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 17AB52: jge 0x17ab5c */
    if (CC_GE(fl)) goto L_17AB5C;
    /* 17AB54: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17AB56: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 17AB59: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_17AB5C: ;
    /* 17AB5C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 17AB5E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 17AB60: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 17AB65: fild dword ptr [esp + 0x1c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 17AB69: mov cx, word ptr [0x3f7ed4] */
    SET_LO16(ecx, U16(0x003F7ED4u, 0));
    /* 17AB70: mov esi, eax */
    esi = eax;
    /* 17AB72: fsubr dword ptr [esp + 0x18] */
    fp[0] = x87_sub(x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))), fp[0]);
    /* 17AB76: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 17AB78: mov word ptr [esi], cx */
    U16((esi), 0) = (uint16_t)(LO16(ecx));
    /* 17AB7B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 17AB7D: fmul dword ptr [0x3a82f4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A82F4u, 0))));
    /* 17AB83: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 17AB88: lea edx, [esi + 2] */
    edx = (esi + 0x2u);
    /* 17AB8B: mov ecx, eax */
    ecx = eax;
    /* 17AB8D: mov eax, edx */
    eax = edx;
    /* 17AB8F: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 17AB94: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 17AB99: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 17AB9C: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 17ABA0: mov edx, dword ptr [ecx + 0x1f18] */
    edx = U32((ecx + 0x1F18u), 0);
    /* 17ABA6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17ABA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17ABA8: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 17ABAC: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 17ABB0: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 17ABB4: call 0x17c440 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0017C440)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 17ABB9: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 17ABBC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17ABBD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17ABBE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17ABBF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17ABC0: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 17ABC3: ret  */
    goto Lret;
L_17ABC4: ;
    /* 17ABC4: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 17ABC6: je 0x17ac37 */
    if (CC_E(fl)) goto L_17AC37;
    /* 17ABC8: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 17ABCA: je 0x17abf3 */
    if (CC_E(fl)) goto L_17ABF3;
    /* 17ABCC: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 17ABCF: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 17ABD3: imul ecx, ecx, 0xb4 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xB4u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 17ABD9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17ABDA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17ABDB: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 17ABDF: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 17ABE3: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 17ABE8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17ABEB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17ABEC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17ABED: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17ABEE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17ABEF: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 17ABF2: ret  */
    goto Lret;
L_17ABF3: ;
    /* 17ABF3: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 17ABF6: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 17ABF9: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 17ABFC: jl 0x17ac21 */
    if (CC_L(fl)) goto L_17AC21;
    /* 17ABFE: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AC01: jg 0x17ac21 */
    if (CC_G(fl)) goto L_17AC21;
    /* 17AC03: lea eax, [ecx + ebx*4] */
    eax = (ecx + ebx * 4);
    /* 17AC06: mov ecx, dword ptr [eax*4 + 0x3a3330] */
    ecx = U32((eax * 4 + 0x3A3330u), 0);
    /* 17AC0D: mov ecx, dword ptr [edi + ecx*4] */
    ecx = U32((edi + ecx * 4), 0);
    /* 17AC10: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 17AC14: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* 17AC19: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17AC1A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17AC1B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17AC1C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17AC1D: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AC20: ret  */
    goto Lret;
L_17AC21: ;
    /* 17AC21: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 17AC25: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AC26: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17AC27: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 17AC2C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AC2F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17AC30: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17AC31: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17AC32: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17AC33: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AC36: ret  */
    goto Lret;
L_17AC37: ;
    /* 17AC37: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 17AC3B: mov ecx, ebp */
    ecx = ebp;
    /* 17AC3D: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* 17AC42: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17AC43: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17AC44: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17AC45: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17AC46: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 17AC49: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
