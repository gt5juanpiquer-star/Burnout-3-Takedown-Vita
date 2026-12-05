/* 0x00142360 — elevado automáticamente de 312 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C9D90(void);
extern void fn_001CDC90(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00142360(uint32_t a_s0)
{
    XB_COV(3219);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_142360: ;
    /* 142360: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 142363: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 142364: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 142365: mov ebp, dword ptr [esp + 0x54] */
    ebp = P_U32((esp + 0x54u), 0);
    /* 142369: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 14236C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14236E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 142370: jne 0x142490 */
    if (CC_NE(fl)) goto L_142490;
    /* 142376: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14237E: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 142381: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 142384: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14238C: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 142392: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 142398: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14239E: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1423A4: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1423AC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1423AD: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1423B3: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1423BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1423BC: mov eax, 0x39c6f0 */
    eax = 0x39C6F0u;
    /* 1423C1: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 1423C7: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1423CD: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1423D3: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 1423D7: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 1423DD: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* 1423E3: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 1423E9: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 1423EF: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1423F5: mov dword ptr [esp + 0x50], 0xffffffff */
    P_U32((esp + 0x50u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1423FD: mov byte ptr [esp + 0x54], bl */
    P_U8((esp + 0x54u), 0) = (uint8_t)(LO8(ebx));
    /* 142401: mov byte ptr [esp + 0x55], bl */
    P_U8((esp + 0x55u), 0) = (uint8_t)(LO8(ebx));
    /* 142405: mov byte ptr [esp + 0x56], bl */
    P_U8((esp + 0x56u), 0) = (uint8_t)(LO8(ebx));
    /* 142409: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 14240E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 142410: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 142414: je 0x142490 */
    if (CC_E(fl)) goto L_142490;
    /* 142416: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14241E: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 142424: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 142427: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 14242A: fild dword ptr [ecx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((ecx + 0x10u), 0));
    /* 14242D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14242F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 142430: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 142431: jge 0x142439 */
    if (CC_GE(fl)) goto L_142439;
    /* 142433: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_142439: ;
    /* 142439: movsx ecx, word ptr [0x40fb62] */
    ecx = SX16(U16(0x0040FB62u, 0));
    /* 142440: fstp dword ptr [esp + 0x34] */
    P_U32((esp + 0x34u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 142444: mov eax, dword ptr [0x40fb60] */
    eax = U32(0x0040FB60u, 0);
    /* 142449: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14244C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14244E: mov ecx, dword ptr [0x40fb64] */
    ecx = U32(0x0040FB64u, 0);
    /* 142454: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 142456: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 142458: mov dword ptr [0x40fb64], ecx */
    U32(0x0040FB64u, 0) = (uint32_t)(ecx);
    /* 14245E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 142460: mov ecx, 0x13880 */
    ecx = 0x13880u;
    /* 142465: mov dword ptr [0x40fb60], eax */
    U32(0x0040FB60u, 0) = (uint32_t)(eax);
    /* 14246A: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 14246C: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 142470: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 142475: mov byte ptr [esp + 0x54], 1 */
    P_U8((esp + 0x54u), 0) = (uint8_t)(0x1u);
    /* 14247A: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* 14247E: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 142483: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 142485: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 142486: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 142489: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14248A: je 0x142490 */
    if (CC_E(fl)) goto L_142490;
    /* 14248C: or byte ptr [eax + 0x37], 0x10 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x10u, 0xFFu, 0x80u));
L_142490: ;
    /* 142490: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 142491: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 142492: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 142495: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
