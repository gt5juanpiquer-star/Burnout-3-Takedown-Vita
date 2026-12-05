/* 0x000E6CF0 — elevado automáticamente de 630 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
extern void fn_000E4740(void);
extern void fn_000E4AD0(void);
extern void fn_001B3290(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E6CF0(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2824);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_E6CF0: ;
    /* E6CF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6CF1: mov ebp, esp */
    ebp = esp;
    /* E6CF3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E6CF6: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E6CF9: mov edx, dword ptr [esi + 0x12c] */
    edx = U32((esi + 0x12Cu), 0);
    /* E6CFF: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* E6D03: lea ecx, [edi + edi*8] */
    ecx = (edi + edi * 8);
    /* E6D06: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6D07: lea ebx, [esi + ecx*4 + 0xc] */
    ebx = (esi + ecx * 4 + 0xCu);
    /* E6D0B: mov ecx, dword ptr [edx + 0x40] */
    ecx = U32((edx + 0x40u), 0);
    /* E6D0E: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* E6D12: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E6D15: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E6D16: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E6D18: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* E6D1C: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* E6D20: je 0xe6d53 */
    if (CC_E(fl)) goto L_E6D53;
    /* E6D22: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* E6D26: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E6D28: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* E6D2B: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* E6D2D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E6D2F: je 0xe6d38 */
    if (CC_E(fl)) goto L_E6D38;
    /* E6D31: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
L_E6D38: ;
    /* E6D38: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* E6D3C: mov eax, dword ptr [edx + 0x44] */
    eax = U32((edx + 0x44u), 0);
    /* E6D3F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E6D41: jne 0xe6d47 */
    if (CC_NE(fl)) goto L_E6D47;
    /* E6D43: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* E6D45: jmp 0xe6d4c */
    goto L_E6D4C;
L_E6D47: ;
    /* E6D47: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* E6D49: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_E6D4C: ;
    /* E6D4C: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* E6D50: mov dword ptr [edx + 0x44], ecx */
    U32((edx + 0x44u), 0) = (uint32_t)(ecx);
L_E6D53: ;
    /* E6D53: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6D5B: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E6D5E: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E6D61: mov dword ptr [ecx + 0x48], edx */
    U32((ecx + 0x48u), 0) = (uint32_t)(edx);
    /* E6D64: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* E6D68: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* E6D6D: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* E6D72: movss dword ptr [ecx + 0xc], xmm0 */
    U32((ecx + 0xCu), 0) = xm0.u[0];
    /* E6D77: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
    /* E6D7C: movss dword ptr [ecx + 0x14], xmm0 */
    U32((ecx + 0x14u), 0) = xm0.u[0];
    /* E6D81: movss dword ptr [ecx + 0x18], xmm0 */
    U32((ecx + 0x18u), 0) = xm0.u[0];
    /* E6D86: movss dword ptr [ecx + 0x1c], xmm0 */
    U32((ecx + 0x1Cu), 0) = xm0.u[0];
    /* E6D8B: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* E6D8E: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* E6D92: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* E6D97: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* E6D9C: movss dword ptr [ecx + 0xc], xmm0 */
    U32((ecx + 0xCu), 0) = xm0.u[0];
    /* E6DA1: movss dword ptr [ecx + 0x10], xmm0 */
    U32((ecx + 0x10u), 0) = xm0.u[0];
    /* E6DA6: movss dword ptr [ecx + 0x14], xmm0 */
    U32((ecx + 0x14u), 0) = xm0.u[0];
    /* E6DAB: movss dword ptr [ecx + 0x18], xmm0 */
    U32((ecx + 0x18u), 0) = xm0.u[0];
    /* E6DB0: movss dword ptr [ecx + 0x1c], xmm0 */
    U32((ecx + 0x1Cu), 0) = xm0.u[0];
    /* E6DB5: mov cl, 4 */
    SET_LO8(ecx, 0x4u);
    /* E6DB7: mov byte ptr [edi + esi + 0x1c8], cl */
    U8((edi + esi + 0x1C8u), 0) = (uint8_t)(LO8(ecx));
    /* E6DBE: mov byte ptr [edi + esi + 0x1d0], cl */
    U8((edi + esi + 0x1D0u), 0) = (uint8_t)(LO8(ecx));
    /* E6DC5: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* E6DC8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6DC9: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E6DCE: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E6DD3: movss xmm5, dword ptr [0x54f734] */
    xm5.u[0] = U32(0x0054F734u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E6DDB: subss xmm5, dword ptr [0x54f754] */
    xm5.f[0] = xm5.f[0] - F32(0x0054F754u, 0);
    /* E6DE3: mulss xmm5, dword ptr [0x3b1b88] */
    xm5.f[0] = xm5.f[0] * F32(0x003B1B88u, 0);
    /* E6DEB: movss xmm3, dword ptr [0x571d78] */
    xm3.u[0] = U32(0x00571D78u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E6DF3: movss xmm4, dword ptr [0x3a7d24] */
    xm4.u[0] = U32(0x003A7D24u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E6DFB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E6DFE: divss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] / xm5.f[0];
    /* E6E02: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* E6E06: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* E6E09: mulss xmm5, dword ptr [0x399a14] */
    xm5.f[0] = xm5.f[0] * F32(0x00399A14u, 0);
    /* E6E11: mulss xmm1, dword ptr [0x3a5954] */
    xm1.f[0] = xm1.f[0] * F32(0x003A5954u, 0);
    /* E6E19: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* E6E1D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E6E21: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6E29: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E6E2F: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* E6E33: movss xmm0, dword ptr [0x571dc4] */
    xm0.u[0] = U32(0x00571DC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6E3B: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* E6E41: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* E6E45: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* E6E47: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* E6E4B: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* E6E51: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* E6E57: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* E6E5B: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* E6E5F: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* E6E62: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* E6E68: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E6E6E: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* E6E72: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* E6E76: movss dword ptr [eax + 0x20], xmm5 */
    U32((eax + 0x20u), 0) = xm5.u[0];
    /* E6E7B: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* E6E7F: movss dword ptr [eax + 0x24], xmm1 */
    U32((eax + 0x24u), 0) = xm1.u[0];
    /* E6E84: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* E6E87: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E6E89: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* E6E8F: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* E6E93: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* E6E99: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* E6E9D: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* E6EA0: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* E6EA3: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* E6EAA: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* E6EAE: push 0x9cd */
    esp -= 4;
    P_U32(esp, 0) = 0x9CDu;
    /* E6EB3: mov dword ptr [eax + 0x3c], 0x48640 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x48640u);
    /* E6EBA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E6EBC: mov eax, edi */
    eax = edi;
    /* E6EBE: mov ecx, esi */
    ecx = esi;
    /* E6EC0: call 0xe4ad0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4AD0 */
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E4AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E6EC5: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* E6ECA: mov ebx, eax */
    ebx = eax;
    /* E6ECC: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E6ECF: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* E6ED4: mov ecx, dword ptr [0x4d4d24] */
    ecx = U32(0x004D4D24u, 0);
    /* E6EDA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E6EDC: mov eax, ebx */
    eax = ebx;
    /* E6EDE: jge 0xe6eef */
    if (CC_GE(fl)) goto L_E6EEF;
    /* E6EE0: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* E6EE7: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E6EE9: mov word ptr [ebx], dx */
    U16((ebx), 0) = (uint16_t)(LO16(edx));
    /* E6EEC: lea eax, [ebx + 2] */
    eax = (ebx + 0x2u);
L_E6EEF: ;
    /* E6EEF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E6EF1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E6EF3: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* E6EF8: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* E6EFB: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E6F03: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E6F06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6F07: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E6F09: mov ecx, edi */
    ecx = edi;
    /* E6F0B: mov edx, esi */
    edx = esi;
    /* E6F0D: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E6F12: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* E6F17: mov ecx, dword ptr [0x4d4d20] */
    ecx = U32(0x004D4D20u, 0);
    /* E6F1D: mov ebx, eax */
    ebx = eax;
    /* E6F1F: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* E6F22: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E6F24: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* E6F29: mov eax, ebx */
    eax = ebx;
    /* E6F2B: jge 0xe6f3c */
    if (CC_GE(fl)) goto L_E6F3C;
    /* E6F2D: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* E6F34: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E6F36: mov word ptr [ebx], dx */
    U16((ebx), 0) = (uint16_t)(LO16(edx));
    /* E6F39: lea eax, [ebx + 2] */
    eax = (ebx + 0x2u);
L_E6F3C: ;
    /* E6F3C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E6F3E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E6F40: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* E6F45: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* E6F48: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E6F50: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E6F53: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6F54: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E6F56: mov ecx, edi */
    ecx = edi;
    /* E6F58: mov edx, esi */
    edx = esi;
    /* E6F5A: call 0xe4740 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4740 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E4740)(ecx, edx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E6F5F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E6F60: mov esp, ebp */
    esp = ebp;
    /* E6F62: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E6F63: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
