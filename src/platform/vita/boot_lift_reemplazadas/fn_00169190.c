/* 0x00169190 — elevado automáticamente de 321 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_000147A0(void);
extern void fn_001690A0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

float fn_00169190(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13)
{
    XB_COV(3434);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 60;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
L_169190: ;
    /* 169190: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 169194: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 169197: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169198: mov esi, ecx */
    esi = ecx;
    /* 16919A: je 0x1692ad */
    if (CC_E(fl)) goto L_1692AD;
    /* 1691A0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1691A1: je 0x16927e */
    if (CC_E(fl)) goto L_16927E;
    /* 1691A7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1691A8: jne 0x169240 */
    if (CC_NE(fl)) goto L_169240;
    /* 1691AE: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1691B2: add eax, -0xe */
    eax = lf_add(&fl, eax, 0xFFFFFFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1691B5: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1691B8: ja 0x169240 */
    if (CC_A(fl)) goto L_169240;
    /* 1691BE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1691BF: jmp dword ptr [eax*4 + 0x1692d4] */
    switch (eax) {
    case 0: goto L_1691C6;
    case 1: goto L_169244;
    case 2: goto L_16923F;
    case 3: goto L_16920C;
    case 4: goto L_169261;
    case 5: goto L_16923F;
    case 6: goto L_16923F;
    case 7: goto L_1691E1;
    case 8: goto L_169227;
    default: goto Lret;
    }
L_1691C6: ;
    /* 1691C6: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1691CA: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 1691CF: push 0x828a38a1 */
    esp -= 4;
    P_U32(esp, 0) = 0x828A38A1u;
    /* 1691D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1691D5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1691D7: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 1691DC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1691DD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1691DE: ret 0x10 */
    goto Lret;
L_1691E1: ;
    /* 1691E1: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1691E5: mov eax, dword ptr [ecx + 0xc34] */
    eax = U32((ecx + 0xC34u), 0);
    /* 1691EB: push 0xba38e5fb */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E5FBu;
    /* 1691F0: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1691F3: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1691F6: mov edi, dword ptr [edx + 0x64b73c] */
    edi = U32((edx + 0x64B73Cu), 0);
    /* 1691FC: push 0x73bf9888 */
    esp -= 4;
    P_U32(esp, 0) = 0x73BF9888u;
    /* 169201: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169202: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 169207: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 169208: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169209: ret 0x10 */
    goto Lret;
L_16920C: ;
    /* 16920C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 169210: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 169215: push 0xa6d42a7f */
    esp -= 4;
    P_U32(esp, 0) = 0xA6D42A7Fu;
    /* 16921A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16921B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16921D: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 169222: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 169223: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169224: ret 0x10 */
    goto Lret;
L_169227: ;
    /* 169227: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 16922B: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 16922F: push 0xba38e63a */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E63Au;
    /* 169234: push 0x96099fbf */
    esp -= 4;
    P_U32(esp, 0) = 0x96099FBFu;
    /* 169239: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16923A: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_16923F: ;
    /* 16923F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_169240: ;
    /* 169240: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169241: ret 0x10 */
    goto Lret;
L_169244: ;
    /* 169244: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 169248: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 16924C: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 169251: push 0xf8c737ff */
    esp -= 4;
    P_U32(esp, 0) = 0xF8C737FFu;
    /* 169256: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169257: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 16925C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16925D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16925E: ret 0x10 */
    goto Lret;
L_169261: ;
    /* 169261: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 169265: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 169269: push 0xba38e7c8 */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E7C8u;
    /* 16926E: push 0x878337ff */
    esp -= 4;
    P_U32(esp, 0) = 0x878337FFu;
    /* 169273: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169274: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 169279: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16927A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16927B: ret 0x10 */
    goto Lret;
L_16927E: ;
    /* 16927E: movss xmm0, dword ptr [esi + 0x18] */
    xm0.u[0] = U32((esi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169283: addss xmm0, dword ptr [0x4d5770] */
    xm0.f[0] = xm0.f[0] + F32(0x004D5770u, 0);
    /* 16928B: comiss xmm0, dword ptr [esi + 0x1c] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x1Cu), 0));
    /* 16928F: movss dword ptr [esi + 0x18], xmm0 */
    U32((esi + 0x18u), 0) = xm0.u[0];
    /* 169294: jbe 0x169240 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_169240; }
    /* 169296: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 16929A: mov ecx, esi */
    ecx = esi;
    /* 16929C: call 0x1690a0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_001690A0)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 1692A1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1692A4: movss dword ptr [esi + 0x18], xmm0 */
    U32((esi + 0x18u), 0) = xm0.u[0];
    /* 1692A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1692AA: ret 0x10 */
    goto Lret;
L_1692AD: ;
    /* 1692AD: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1692B1: mov ecx, esi */
    ecx = esi;
    /* 1692B3: call 0x1690a0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_001690A0)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 1692B8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1692BB: movss dword ptr [esi + 0x18], xmm0 */
    U32((esi + 0x18u), 0) = xm0.u[0];
    /* 1692C0: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1692C8: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 1692CD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1692CE: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
