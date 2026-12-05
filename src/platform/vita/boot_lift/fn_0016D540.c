/* 0x0016D540 — elevado automáticamente de 225 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_0016D540(uint32_t eax, uint32_t ecx)
{
    XB_COV(3462);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_16D540: ;
    /* 16D540: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D541: mov ebp, esp */
    ebp = esp;
    /* 16D543: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D546: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D549: movss xmm1, dword ptr [0x3b1c0c] */
    xm1.u[0] = U32(0x003B1C0Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16D551: movss xmm0, dword ptr [0x3a2bc8] */
    xm0.u[0] = U32(0x003A2BC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D559: movss xmm2, dword ptr [0x3b1bf4] */
    xm2.u[0] = U32(0x003B1BF4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16D561: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D562: mov dword ptr [ecx + 0x454], eax */
    U32((ecx + 0x454u), 0) = (uint32_t)(eax);
    /* 16D568: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 16D56E: movss xmm1, dword ptr [0x3b1c08] */
    xm1.u[0] = U32(0x003B1C08u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16D576: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D577: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16D57D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16D583: lea eax, [ecx + 0x40] */
    eax = (ecx + 0x40u);
    /* 16D586: lea edx, [ecx + 0x240] */
    edx = (ecx + 0x240u);
    /* 16D58C: mov esi, 0x100 */
    esi = 0x100u;
L_16D591: ;
    /* 16D591: mov byte ptr [eax + 0x100], 0xff */
    U8((eax + 0x100u), 0) = (uint8_t)(0xFFu);
    /* 16D598: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D59E: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 16D5A4: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 16D5AA: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 16D5B0: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D5B6: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 16D5BA: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 16D5BE: cvttss2si edi, xmm0 */
    edi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 16D5C2: mov word ptr [edx], di */
    U16((edx), 0) = (uint16_t)(LO16(edi));
    /* 16D5C5: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D5C8: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 16D5CB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16D5CC: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16D5CD: jne 0x16d591 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_16D591; }
    /* 16D5CF: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 16D5D2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16D5D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16D5D6: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 16D5DA: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 16D5DD: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 16D5E1: movss dword ptr [ecx + 0x444], xmm1 */
    U32((ecx + 0x444u), 0) = xm1.u[0];
    /* 16D5E9: movss dword ptr [ecx + 0x448], xmm1 */
    U32((ecx + 0x448u), 0) = xm1.u[0];
    /* 16D5F1: movss dword ptr [ecx + 0x44c], xmm1 */
    U32((ecx + 0x44Cu), 0) = xm1.u[0];
    /* 16D5F9: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 16D5FD: mov byte ptr [ecx + 0x440], 0 */
    U8((ecx + 0x440u), 0) = (uint8_t)(0x0u);
    /* 16D604: mov byte ptr [ecx + 0x441], 0 */
    U8((ecx + 0x441u), 0) = (uint8_t)(0x0u);
    /* 16D60B: mov byte ptr [ecx + 0x442], 0 */
    U8((ecx + 0x442u), 0) = (uint8_t)(0x0u);
    /* 16D612: movss dword ptr [ecx + 0x450], xmm1 */
    U32((ecx + 0x450u), 0) = xm1.u[0];
    /* 16D61A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 16D61C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16D61D: mov esp, ebp */
    esp = ebp;
    /* 16D61F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16D620: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
