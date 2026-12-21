/* 0x001ADA50 — elevado automáticamente de 231 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B2790(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001ADA50(uint32_t eax)
{
    XB_COV(3767);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_1ADA50: ;
    /* 1ADA50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADA51: mov ebp, esp */
    ebp = esp;
    /* 1ADA53: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADA56: sub esp, 0x94 */
    esp = lf_sub(&fl, esp, 0x94u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADA5C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADA5D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADA5F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADA60: lea esi, [eax + 0x58] */
    esi = (eax + 0x58u);
    /* 1ADA63: mov edx, esi */
    edx = esi;
    /* 1ADA65: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1ADA67: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1ADA6A: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 1ADA6D: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 1ADA70: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 1ADA73: mov dword ptr [edx + 0x14], ecx */
    U32((edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 1ADA76: mov dword ptr [edx + 0x18], ecx */
    U32((edx + 0x18u), 0) = (uint32_t)(ecx);
    /* 1ADA79: mov dword ptr [edx + 0x1c], ecx */
    U32((edx + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1ADA7C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADA7D: mov word ptr [edx + 0x20], cx */
    U16((edx + 0x20u), 0) = (uint16_t)(LO16(ecx));
    /* 1ADA81: lea edi, [eax + 0x7c] */
    edi = (eax + 0x7Cu);
    /* 1ADA84: mov ebx, 0x11 */
    ebx = 0x11u;
    /* 1ADA89: lea esp, [esp] */
    esp = (esp);
L_1ADA90: ;
    /* 1ADA90: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1ADA92: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADA94: je 0x1adb20 */
    if (CC_E(fl)) goto L_1ADB20;
    /* 1ADA9A: movaps xmm1, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm1, (eax + 0x20u));
    /* 1ADA9E: movaps xmm2, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm2, (eax + 0x30u));
    /* 1ADAA2: movaps xmm3, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm3, (eax + 0x40u));
    /* 1ADAA6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1ADAA9: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1ADAAE: movss xmm0, dword ptr [eax + 0x1c] */
    xm0.u[0] = U32((eax + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ADAB3: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1ADAB9: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1ADABD: movaps xmm4, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm4, (esp + 0x10u));
    /* 1ADAC2: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1ADAC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADAC7: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps_p((esp + 0x24u), &xm0);
    /* 1ADACC: movaps xmmword ptr [esp + 0x34], xmm1 */
    lf_store_ps_p((esp + 0x34u), &xm1);
    /* 1ADAD1: movaps xmmword ptr [esp + 0x44], xmm2 */
    lf_store_ps_p((esp + 0x44u), &xm2);
    /* 1ADAD6: movaps xmmword ptr [esp + 0x54], xmm3 */
    lf_store_ps_p((esp + 0x54u), &xm3);
    /* 1ADADB: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 1ADADE: addps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    xm1.f[1] = xm1.f[1] + xm4.f[1];
    xm1.f[2] = xm1.f[2] + xm4.f[2];
    xm1.f[3] = xm1.f[3] + xm4.f[3];
    /* 1ADAE1: addps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    xm2.f[1] = xm2.f[1] + xm4.f[1];
    xm2.f[2] = xm2.f[2] + xm4.f[2];
    xm2.f[3] = xm2.f[3] + xm4.f[3];
    /* 1ADAE4: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 1ADAE7: push 0x4d6bb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6BB0u;
    /* 1ADAEC: movaps xmmword ptr [esp + 0x68], xmm0 */
    lf_store_ps_p((esp + 0x68u), &xm0);
    /* 1ADAF1: movaps xmmword ptr [esp + 0x78], xmm1 */
    lf_store_ps_p((esp + 0x78u), &xm1);
    /* 1ADAF6: movaps xmmword ptr [esp + 0x88], xmm2 */
    lf_store_ps_p((esp + 0x88u), &xm2);
    /* 1ADAFE: movaps xmmword ptr [esp + 0x98], xmm3 */
    lf_store_ps_p((esp + 0x98u), &xm3);
    /* 1ADB06: call 0x1b2790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B2790)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1ADB0B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADB0D: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 1ADB10: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADB13: and ecx, 0xfffc */
    ecx = lf_logic(&fl, ecx & 0xFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADB19: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADB1B: mov word ptr [esi], cx */
    U16((esi), 0) = (uint16_t)(LO16(ecx));
    /* 1ADB1E: jmp 0x1adb23 */
    goto L_1ADB23;
L_1ADB20: ;
    /* 1ADB20: and byte ptr [esi], 0xfc */
    U8((esi), 0) = (uint8_t)(lf_logic(&fl, U8((esi), 0) & 0xFCu, 0xFFu, 0x80u));
L_1ADB23: ;
    /* 1ADB23: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADB26: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADB29: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ADB2A: jne 0x1ada90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ADA90; }
    /* 1ADB30: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ADB31: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ADB32: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ADB33: mov esp, ebp */
    esp = ebp;
    /* 1ADB35: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ADB36: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
