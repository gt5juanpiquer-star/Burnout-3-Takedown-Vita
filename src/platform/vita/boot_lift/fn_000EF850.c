/* 0x000EF850 — elevado automáticamente de 418 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C1310(void);
extern void fn_001C1EE0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000EF850(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(2884);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_EF850: ;
    /* EF850: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF851: mov ebp, esp */
    ebp = esp;
    /* EF853: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* EF856: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* EF859: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* EF85C: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* EF85F: cvtsi2ss xmm7, eax */
    xm7.f[0] = (float)(int32_t)eax;
    /* EF863: mulss xmm7, dword ptr [0x3b1b88] */
    xm7.f[0] = xm7.f[0] * F32(0x003B1B88u, 0);
    /* EF86B: addss xmm7, dword ptr [ecx + 0xe4] */
    xm7.f[0] = xm7.f[0] + F32((ecx + 0xE4u), 0);
    /* EF873: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF874: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* EF877: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF878: lea esi, [edx + eax*4] */
    esi = (edx + eax * 4);
    /* EF87B: mov al, byte ptr [esi + 0xe] */
    SET_LO8(eax, U8((esi + 0xEu), 0));
    /* EF87E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EF880: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF881: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* EF887: je 0xef890 */
    if (CC_E(fl)) goto L_EF890;
    /* EF889: mov ebx, 2 */
    ebx = 0x2u;
    /* EF88E: jmp 0xef89a */
    goto L_EF89A;
L_EF890: ;
    /* EF890: mov al, byte ptr [ebp + 0x14] */
    SET_LO8(eax, U8((ebp + 0x14u), 0));
    /* EF893: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EF895: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EF897: setne bl */
    SET_LO8(ebx, (CC_NE(fl) ? 1u : 0u));
L_EF89A: ;
    /* EF89A: mov al, byte ptr [esi + 0xd] */
    SET_LO8(eax, U8((esi + 0xDu), 0));
    /* EF89D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EF89F: movss xmm4, dword ptr [0x3b1c44] */
    xm4.u[0] = U32(0x003B1C44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* EF8A7: jne 0xef8c3 */
    if (CC_NE(fl)) goto L_EF8C3;
    /* EF8A9: movss xmm3, dword ptr [0x408df8] */
    xm3.u[0] = U32(0x00408DF8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* EF8B1: addss xmm3, dword ptr [0x5724b8] */
    xm3.f[0] = xm3.f[0] + F32(0x005724B8u, 0);
    /* EF8B9: subss xmm3, dword ptr [0x3991a0] */
    xm3.f[0] = xm3.f[0] - F32(0x003991A0u, 0);
    /* EF8C1: jmp 0xef8db */
    goto L_EF8DB;
L_EF8C3: ;
    /* EF8C3: movzx eax, al */
    eax = LO8(eax);
    /* EF8C6: movss xmm3, dword ptr [eax*4 + 0x5724b4] */
    xm3.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* EF8CF: subss xmm3, dword ptr [0x3991a0] */
    xm3.f[0] = xm3.f[0] - F32(0x003991A0u, 0);
    /* EF8D7: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
L_EF8DB: ;
    /* EF8DB: mov al, byte ptr [ebp + 0x14] */
    SET_LO8(eax, U8((ebp + 0x14u), 0));
    /* EF8DE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EF8E0: movss xmm6, dword ptr [0x3a7d24] */
    xm6.u[0] = U32(0x003A7D24u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* EF8E8: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* EF8EB: je 0xef8fa */
    if (CC_E(fl)) goto L_EF8FA;
    /* EF8ED: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* EF8F0: movss dword ptr [ecx + 0xe0], xmm5 */
    U32((ecx + 0xE0u), 0) = xm5.u[0];
    /* EF8F8: jmp 0xef8fd */
    goto L_EF8FD;
L_EF8FA: ;
    /* EF8FA: movaps xmm2, xmm6 */
    xm2 = xm6;
L_EF8FD: ;
    /* EF8FD: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EF8FF: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* EF902: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* EF907: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EF90A: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* EF90E: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* EF911: jbe 0xef91a */
    if (CC_BE(fl)) goto L_EF91A;
    /* EF913: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* EF916: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
L_EF91A: ;
    /* EF91A: movss xmm0, dword ptr [0x3b1c40] */
    xm0.u[0] = U32(0x003B1C40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF922: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* EF925: jbe 0xef964 */
    if (CC_BE(fl)) goto L_EF964;
    /* EF927: mov al, byte ptr [ebp + 0x14] */
    SET_LO8(eax, U8((ebp + 0x14u), 0));
    /* EF92A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EF92C: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* EF932: je 0xef944 */
    if (CC_E(fl)) goto L_EF944;
    /* EF934: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* EF937: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* EF93A: movss dword ptr [ecx + 0xe0], xmm5 */
    U32((ecx + 0xE0u), 0) = xm5.u[0];
    /* EF942: jmp 0xef947 */
    goto L_EF947;
L_EF944: ;
    /* EF944: movaps xmm2, xmm6 */
    xm2 = xm6;
L_EF947: ;
    /* EF947: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EF949: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* EF94C: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* EF951: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EF954: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* EF958: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* EF95B: jbe 0xef964 */
    if (CC_BE(fl)) goto L_EF964;
    /* EF95D: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* EF961: movaps xmm2, xmm3 */
    xm2 = xm3;
L_EF964: ;
    /* EF964: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* EF967: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* EF96A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* EF96D: mov esi, dword ptr [edx + eax*4 + 0x14] */
    esi = U32((edx + eax * 4 + 0x14u), 0);
    /* EF971: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF979: push 0xf2db0 */
    esp -= 4;
    P_U32(esp, 0) = 0xF2DB0u;
    /* EF97E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF97F: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EF982: add ebx, 0x557c40 */
    ebx = lf_add(&fl, ebx, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* EF988: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF989: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* EF98C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF98D: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* EF990: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* EF995: movss xmm0, dword ptr [ebp + 0x10] */
    xm0.u[0] = U32((ebp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF99A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF99B: mov eax, edi */
    eax = edi;
    /* EF99D: movss dword ptr [ebp - 0x10], xmm5 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm5.u[0];
    /* EF9A2: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* EF9A7: movss dword ptr [ebp - 0x14], xmm7 */
    U32((ebp + 0xFFFFFFECu), 0) = xm7.u[0];
    /* EF9AC: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* EF9B1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF9B9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EF9BC: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* EF9C1: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* EF9C6: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* EF9CB: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* EF9CE: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF9D6: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* EF9DB: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* EF9DE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EF9DF: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* EF9E2: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* EF9E5: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
    /* EF9EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EF9EB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EF9EC: mov esp, ebp */
    esp = ebp;
    /* EF9EE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EF9EF: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
