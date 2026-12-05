/* 0x0010C4A0 — elevado automáticamente de 315 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0010C4A0_elev(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 24;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
L_10C4A0: ;
    /* 10C4A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C4A1: mov ebp, esp */
    ebp = esp;
    /* 10C4A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C4A6: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C4A9: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 10C4AC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C4AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C4AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C4AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C4B0: push 0x5a5770 */
    esp -= 4;
    U32(esp, 0) = 0x5A5770u;
    /* 10C4B5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10C4B7: call 0x10c5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0010C5F0)(ecx, edx, U32(esp, 0), U32(esp, 4));
    /* 10C4BC: mov edx, eax */
    edx = eax;
    /* 10C4BE: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 10C4C1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C4C4: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C4C7: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 10C4C9: jbe 0x10c514 */
    if (CC_BE(fl)) goto L_10C514;
    /* 10C4CB: jmp 0x10c4d0 */
    goto L_10C4D0;
L_10C4D0: ;
    /* 10C4D0: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C4D3: jbe 0x10c514 */
    if (CC_BE(fl)) goto L_10C514;
    /* 10C4D5: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 10C4D8: mov edi, esi */
    edi = esi;
    /* 10C4DA: imul edi, edi, 0x780 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x780u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10C4E0: movzx ecx, bl */
    ecx = LO8(ebx);
    /* 10C4E3: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C4E6: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10C4E8: lea eax, [edi + 0x5a5770] */
    eax = (edi + 0x5A5770u);
    /* 10C4EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C4EF: mov eax, 0x5a5ef0 */
    eax = 0x5A5EF0u;
    /* 10C4F4: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 10C4F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C4F7: call 0x10c5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0010C5F0)(ecx, edx, U32(esp, 0), U32(esp, 4));
    /* 10C4FC: mov ecx, 1 */
    ecx = 0x1u;
    /* 10C501: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10C503: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C506: inc bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_inc(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 10C508: mov edx, eax */
    edx = eax;
    /* 10C50A: movzx eax, bl */
    eax = LO8(ebx);
    /* 10C50D: mov esi, ecx */
    esi = ecx;
    /* 10C50F: cmp eax, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 10C512: jb 0x10c4d0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_10C4D0; }
L_10C514: ;
    /* 10C514: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10C516: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C518: jbe 0x10c5da */
    if (CC_BE(fl)) goto L_10C5DA;
    /* 10C51E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 10C521: imul esi, esi, 0x780 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x780u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10C527: movss xmm3, dword ptr [0x39ae8c] */
    xm3.u[0] = U32(0x0039AE8Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 10C52F: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 10C532: add esi, 0x5a5770 */
    esi = lf_add(&fl, esi, 0x5A5770u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C538: mov dword ptr [esp + 0x10], ecx */
    U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 10C53C: mov ebx, esi */
    ebx = esi;
    /* 10C53E: mov edi, edi */
    edi = edi;
L_10C540: ;
    /* 10C540: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C542: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10C544: jbe 0x10c5be */
    if (CC_BE(fl)) goto L_10C5BE;
    /* 10C546: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 10C549: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 10C54D: mov dword ptr [esp + 0x1c], esi */
    U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 10C551: lea esi, [esp + 0x14] */
    esi = (esp + 0x14u);
    /* 10C555: movss dword ptr [esp + 0x14], xmm3 */
    U32((esp + 0x14u), 0) = xm3.u[0];
    /* 10C55B: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10C55F: mov dword ptr [esp + 0x18], 0x7fffffff */
    U32((esp + 0x18u), 0) = (uint32_t)(0x7FFFFFFFu);
    /* 10C567: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10C56B: jmp 0x10c570 */
    goto L_10C570;
L_10C570: ;
    /* 10C570: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 10C573: movaps xmm4, xmmword ptr [ebx] */
    lf_load_ps(&xm4, (ebx));
    /* 10C576: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 10C579: movaps xmmword ptr [esp + 0x20], xmm4 */
    lf_store_ps((esp + 0x20u), &xm4);
    /* 10C57E: mov esi, dword ptr [esp + 0x1c] */
    esi = U32((esp + 0x1Cu), 0);
    /* 10C582: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C588: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10C58C: andps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] & lf_s.u[0];
    xm0.u[1] = xm0.u[1] & lf_s.u[1];
    xm0.u[2] = xm0.u[2] & lf_s.u[2];
    xm0.u[3] = xm0.u[3] & lf_s.u[3];
    }
    /* 10C58F: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 10C594: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 10C599: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 10C59C: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 10C5A1: comiss xmm2, dword ptr [esp + 0x20] */
    lf_comiss(&fl, xm2.f[0], F32((esp + 0x20u), 0));
    /* 10C5A6: jbe 0x10c5b6 */
    if (CC_BE(fl)) goto L_10C5B6;
    /* 10C5A8: comiss xmm2, dword ptr [esp + 0x24] */
    lf_comiss(&fl, xm2.f[0], F32((esp + 0x24u), 0));
    /* 10C5AD: jbe 0x10c5b6 */
    if (CC_BE(fl)) goto L_10C5B6;
    /* 10C5AF: comiss xmm2, dword ptr [esp + 0x28] */
    lf_comiss(&fl, xm2.f[0], F32((esp + 0x28u), 0));
    /* 10C5B4: ja 0x10c5d0 */
    if (CC_A(fl)) goto L_10C5D0;
L_10C5B6: ;
    /* 10C5B6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10C5B7: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C5BA: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10C5BC: jb 0x10c570 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_10C570; }
L_10C5BE: ;
    /* 10C5BE: mov ecx, dword ptr [esp + 0x10] */
    ecx = U32((esp + 0x10u), 0);
    /* 10C5C2: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 10C5C5: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 10C5C8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10C5C9: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C5CC: mov dword ptr [esp + 0x10], ecx */
    U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_10C5D0: ;
    /* 10C5D0: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C5D3: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10C5D4: jne 0x10c540 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10C540; }
L_10C5DA: ;
    /* 10C5DA: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10C5DB: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10C5DC: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10C5DD: mov esp, ebp */
    esp = ebp;
    /* 10C5DF: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10C5E0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint32_t fn_0010C4A0_nat(uint32_t src, uint32_t n, uint32_t out, uint32_t pl, uint32_t np);
uint32_t fn_0010C4A0(uint32_t src, uint32_t n, uint32_t out, uint32_t pl, uint32_t np) { if (xk_elev_cal(0x0010C4A0U)) return (uint32_t)fn_0010C4A0_elev((uint32_t)src, (uint32_t)n, (uint32_t)out, (uint32_t)pl, (uint32_t)np); return fn_0010C4A0_nat(src, n, out, pl, np); }
