/* 0x00159170 — elevado automáticamente de 263 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00159280(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00159170(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3308);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_159170: ;
    /* 159170: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 159173: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 159177: mov cl, byte ptr [eax + 0x40] */
    SET_LO8(ecx, U8((eax + 0x40u), 0));
    /* 15917A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 15917C: cmp cl, dl */
    (void)lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u);
    /* 15917E: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 159182: jbe 0x159271 */
    if (CC_BE(fl)) goto L_159271;
    /* 159188: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 159190: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159191: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159192: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159193: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 159197: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159198: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 15919C: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15919F: nop  */
L_1591A0: ;
    /* 1591A0: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 1591A4: lea ebx, [esi - 8] */
    ebx = (esi + 0xFFFFFFF8u);
    /* 1591A7: movss dword ptr [ebx], xmm3 */
    U32((ebx), 0) = xm3.u[0];
    /* 1591AB: movss dword ptr [esi - 4], xmm3 */
    U32((esi + 0xFFFFFFFCu), 0) = xm3.u[0];
    /* 1591B0: movss dword ptr [esi], xmm3 */
    U32((esi), 0) = xm3.u[0];
    /* 1591B4: movss dword ptr [esi + 4], xmm3 */
    U32((esi + 0x4u), 0) = xm3.u[0];
    /* 1591B9: movss dword ptr [esi + 8], xmm3 */
    U32((esi + 0x8u), 0) = xm3.u[0];
    /* 1591BE: movss dword ptr [esi + 0xc], xmm3 */
    U32((esi + 0xCu), 0) = xm3.u[0];
    /* 1591C3: movss dword ptr [esi + 0x10], xmm3 */
    U32((esi + 0x10u), 0) = xm3.u[0];
    /* 1591C8: movss dword ptr [esi + 0x14], xmm3 */
    U32((esi + 0x14u), 0) = xm3.u[0];
    /* 1591CD: movss dword ptr [esi + 0x18], xmm3 */
    U32((esi + 0x18u), 0) = xm3.u[0];
    /* 1591D2: movss dword ptr [esi + 0x1c], xmm3 */
    U32((esi + 0x1Cu), 0) = xm3.u[0];
    /* 1591D7: movss dword ptr [esi + 0x20], xmm3 */
    U32((esi + 0x20u), 0) = xm3.u[0];
    /* 1591DC: movss dword ptr [esi + 0x24], xmm3 */
    U32((esi + 0x24u), 0) = xm3.u[0];
    /* 1591E1: movss dword ptr [esi + 0x28], xmm3 */
    U32((esi + 0x28u), 0) = xm3.u[0];
    /* 1591E6: movss dword ptr [esi + 0x2c], xmm3 */
    U32((esi + 0x2Cu), 0) = xm3.u[0];
    /* 1591EB: movss dword ptr [esi + 0x30], xmm3 */
    U32((esi + 0x30u), 0) = xm3.u[0];
    /* 1591F0: movss dword ptr [esi + 0x34], xmm3 */
    U32((esi + 0x34u), 0) = xm3.u[0];
    /* 1591F5: movss dword ptr [esi + 0x38], xmm3 */
    U32((esi + 0x38u), 0) = xm3.u[0];
    /* 1591FA: movss dword ptr [esi + 0x3c], xmm3 */
    U32((esi + 0x3Cu), 0) = xm3.u[0];
    /* 1591FF: movss dword ptr [esi + 0x40], xmm3 */
    U32((esi + 0x40u), 0) = xm3.u[0];
    /* 159204: movss dword ptr [esi + 0x44], xmm3 */
    U32((esi + 0x44u), 0) = xm3.u[0];
    /* 159209: mov ebp, dword ptr [eax + 0x3c] */
    ebp = U32((eax + 0x3Cu), 0);
    /* 15920C: mov cl, byte ptr [ebp + edi + 0xc] */
    SET_LO8(ecx, U8((ebp + edi + 0xCu), 0));
    /* 159210: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 159212: cmp cl, dl */
    (void)lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u);
    /* 159214: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 159218: jbe 0x15924a */
    if (CC_BE(fl)) goto L_15924A;
    /* 15921A: lea ebx, [ebx] */
    ebx = (ebx);
L_159220: ;
    /* 159220: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 159223: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 159227: lea edi, [eax + ecx*8] */
    edi = (eax + ecx * 8);
    /* 15922A: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 15922E: call 0x159280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00159280)(ecx, ebx, edi);
    /* 159233: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 159237: movzx edx, byte ptr [ebp + 0xc] */
    edx = U8((ebp + 0xCu), 0);
    /* 15923B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15923C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 15923E: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 159242: jb 0x159220 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_159220; }
    /* 159244: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 159248: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_15924A: ;
    /* 15924A: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 15924E: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 159252: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 159255: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 159259: movzx edi, byte ptr [eax + 0x40] */
    edi = U8((eax + 0x40u), 0);
    /* 15925D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15925E: add esi, 0x50 */
    esi = lf_add(&fl, esi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 159261: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 159263: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 159267: jb 0x1591a0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1591A0; }
    /* 15926D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15926E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15926F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 159270: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_159271: ;
    /* 159271: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 159274: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
