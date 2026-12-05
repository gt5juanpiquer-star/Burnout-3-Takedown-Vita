/* 0x0008A3D0 — elevado automáticamente de 440 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_0008A3D0(void)
{
    XB_COV(2141);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_8A3D0: ;
    /* 8A3D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A3D1: mov ebp, esp */
    ebp = esp;
    /* 8A3D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 8A3D6: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8A3D9: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8A3E1: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 8A3E7: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 8A3EB: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 8A3F1: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 8A3F5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 8A3F8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8A3F9: mov dword ptr [0x56dbd0], eax */
    U32(0x0056DBD0u, 0) = (uint32_t)(eax);
    /* 8A3FE: mov dword ptr [0x56dbd4], ecx */
    U32(0x0056DBD4u, 0) = (uint32_t)(ecx);
    /* 8A404: mov dword ptr [0x56dbdc], 5 */
    U32(0x0056DBDCu, 0) = (uint32_t)(0x5u);
    /* 8A40E: mov dword ptr [0x56dbec], 0x468a38 */
    U32(0x0056DBECu, 0) = (uint32_t)(0x468A38u);
    /* 8A418: mov eax, 0x467b28 */
    eax = 0x467B28u;
    /* 8A41D: mov ecx, 0x467d44 */
    ecx = 0x467D44u;
    /* 8A422: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8A424: jmp 0x8a430 */
    goto L_8A430;
L_8A430: ;
    /* 8A430: mov byte ptr [ecx + 4], 1 */
    U8((ecx + 0x4u), 0) = (uint8_t)(0x1u);
    /* 8A434: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 8A438: movss dword ptr [ecx - 4], xmm0 */
    U32((ecx + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 8A43D: mov edx, 5 */
    edx = 0x5u;
L_8A442: ;
    /* 8A442: mov dword ptr [eax - 8], ebx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 8A445: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 8A447: mov dword ptr [eax - 4], ebx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 8A44A: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8A44D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8A44E: jne 0x8a442 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8A442; }
    /* 8A450: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8A453: cmp ecx, 0x467db0 */
    (void)lf_sub(&fl, ecx, 0x467DB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 8A459: jl 0x8a430 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8A430; }
    /* 8A45B: mov eax, 0x467db0 */
    eax = 0x467DB0u;
L_8A460: ;
    /* 8A460: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* 8A463: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 8A467: movss dword ptr [eax - 4], xmm0 */
    U32((eax + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 8A46C: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8A46F: cmp eax, 0x467dec */
    (void)lf_sub(&fl, eax, 0x467DECu, 0xFFFFFFFFu, 0x80000000u);
    /* 8A474: jl 0x8a460 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8A460; }
    /* 8A476: movaps xmm2, xmmword ptr [0x557c50] */
    lf_load_ps(&xm2, 0x00557C50u);
    /* 8A47D: movaps xmm1, xmmword ptr [0x557d50] */
    lf_load_ps(&xm1, 0x00557D50u);
    /* 8A484: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 8A48A: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 8A48E: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 8A494: movss xmm0, dword ptr [0x392964] */
    xm0.u[0] = U32(0x00392964u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8A49C: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 8A4A0: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 8A4A6: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 8A4AA: mov dword ptr [0x56da30], edx */
    U32(0x0056DA30u, 0) = (uint32_t)(edx);
    /* 8A4B0: mov dword ptr [0x56da38], ecx */
    U32(0x0056DA38u, 0) = (uint32_t)(ecx);
    /* 8A4B6: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 8A4BC: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 8A4C0: mov ecx, 1 */
    ecx = 0x1u;
    /* 8A4C5: movaps xmmword ptr [0x56dc30], xmm2 */
    lf_store_ps(0x0056DC30u, &xm2);
    /* 8A4CC: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 8A4D4: mov dword ptr [0x56da3c], edx */
    U32(0x0056DA3Cu, 0) = (uint32_t)(edx);
    /* 8A4DA: mov dword ptr [0x56da4c], ecx */
    U32(0x0056DA4Cu, 0) = (uint32_t)(ecx);
    /* 8A4E0: mov dword ptr [0x56da50], ecx */
    U32(0x0056DA50u, 0) = (uint32_t)(ecx);
    /* 8A4E6: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 8A4EC: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 8A4F0: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 8A4F6: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 8A4FA: mov dword ptr [0x56da34], eax */
    U32(0x0056DA34u, 0) = (uint32_t)(eax);
    /* 8A4FF: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 8A504: mov dword ptr [0x56dc40], ecx */
    U32(0x0056DC40u, 0) = (uint32_t)(ecx);
    /* 8A50A: mov dword ptr [0x56dc44], edx */
    U32(0x0056DC44u, 0) = (uint32_t)(edx);
    /* 8A510: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 8A516: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 8A51A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 8A520: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 8A524: movaps xmmword ptr [0x56da20], xmm1 */
    lf_store_ps(0x0056DA20u, &xm1);
    /* 8A52B: movss xmm1, dword ptr [0x3a7d1c] */
    xm1.u[0] = U32(0x003A7D1Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8A533: mov dword ptr [0x56da48], ebx */
    U32(0x0056DA48u, 0) = (uint32_t)(ebx);
    /* 8A539: mov dword ptr [0x56dc58], ebx */
    U32(0x0056DC58u, 0) = (uint32_t)(ebx);
    /* 8A53F: movss dword ptr [0x56da40], xmm1 */
    U32(0x0056DA40u, 0) = xm1.u[0];
    /* 8A547: mov dword ptr [0x56da44], eax */
    U32(0x0056DA44u, 0) = (uint32_t)(eax);
    /* 8A54C: mov dword ptr [0x56dc48], ecx */
    U32(0x0056DC48u, 0) = (uint32_t)(ecx);
    /* 8A552: mov dword ptr [0x56dc4c], edx */
    U32(0x0056DC4Cu, 0) = (uint32_t)(edx);
    /* 8A558: movss dword ptr [0x56dc50], xmm1 */
    U32(0x0056DC50u, 0) = xm1.u[0];
    /* 8A560: mov dword ptr [0x56dc54], eax */
    U32(0x0056DC54u, 0) = (uint32_t)(eax);
    /* 8A565: mov dword ptr [0x56dc5c], 2 */
    U32(0x0056DC5Cu, 0) = (uint32_t)(0x2u);
    /* 8A56F: mov dword ptr [0x56dbe0], 0x467d40 */
    U32(0x0056DBE0u, 0) = (uint32_t)(0x467D40u);
    /* 8A579: mov dword ptr [0x56dbe4], 0x467dac */
    U32(0x0056DBE4u, 0) = (uint32_t)(0x467DACu);
    /* 8A583: mov dword ptr [0x56dbe8], 0x467b20 */
    U32(0x0056DBE8u, 0) = (uint32_t)(0x467B20u);
    /* 8A58D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8A58E: mov esp, ebp */
    esp = ebp;
    /* 8A590: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8A591: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
