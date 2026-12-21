/* 0x000CA740 — elevado automáticamente de 855 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CAAA0(void);
extern void fn_000F6CE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CA740(uint32_t ebx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2620);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 336 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_CA740: ;
    /* CA740: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA741: mov ebp, esp */
    ebp = esp;
    /* CA743: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CA746: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* CA749: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA74A: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* CA750: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* CA754: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* CA758: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* CA75D: mov ecx, eax */
    ecx = eax;
    /* CA75F: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CA762: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* CA767: mov dword ptr [ebx + 0x48], ecx */
    U32((ebx + 0x48u), 0) = (uint32_t)(ecx);
    /* CA76A: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* CA76F: mov ecx, eax */
    ecx = eax;
    /* CA771: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CA774: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* CA779: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* CA77C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA77D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* CA77F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CA781: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* CA785: mov dword ptr [ebx + 0x4c], ecx */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(ecx);
    /* CA788: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA789: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CA78E: setne byte ptr [esp + 0xf] */
    P_U8((esp + 0xFu), 0) = (uint8_t)((CC_NE(fl) ? 1u : 0u));
    /* CA793: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CA798: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* CA79B: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* CA79F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA7A0: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CA7A5: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CA7AA: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* CA7AD: mov al, byte ptr [esp + 0xb] */
    SET_LO8(eax, P_U8((esp + 0xBu), 0));
    /* CA7B1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CA7B3: je 0xca7d9 */
    if (CC_E(fl)) goto L_CA7D9;
    /* CA7B5: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* CA7B9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA7BA: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CA7BF: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CA7C4: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* CA7C7: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* CA7CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA7CC: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CA7D1: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CA7D6: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
L_CA7D9: ;
    /* CA7D9: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* CA7DC: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* CA7DF: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CA7E1: jne 0xca7e7 */
    if (CC_NE(fl)) goto L_CA7E7;
    /* CA7E3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CA7E5: jmp 0xca808 */
    goto L_CA808;
L_CA7E7: ;
    /* CA7E7: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CA7E9: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* CA7EC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* CA7EE: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CA7F0: je 0xca7f5 */
    if (CC_E(fl)) goto L_CA7F5;
    /* CA7F2: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_CA7F5: ;
    /* CA7F5: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* CA7F8: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* CA7FA: jne 0xca800 */
    if (CC_NE(fl)) goto L_CA800;
    /* CA7FC: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* CA7FE: jmp 0xca805 */
    goto L_CA805;
L_CA800: ;
    /* CA800: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* CA802: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_CA805: ;
    /* CA805: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
L_CA808: ;
    /* CA808: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CA810: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* CA813: mov dword ptr [eax + 0x50], esi */
    U32((eax + 0x50u), 0) = (uint32_t)(esi);
    /* CA816: movss dword ptr [eax + 8], xmm2 */
    U32((eax + 0x8u), 0) = xm2.u[0];
    /* CA81B: movss dword ptr [eax + 0xc], xmm2 */
    U32((eax + 0xCu), 0) = xm2.u[0];
    /* CA820: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* CA825: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* CA82A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CA82D: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* CA832: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* CA837: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* CA83C: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* CA841: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CA849: movss xmm4, dword ptr [0x570c20] */
    xm4.u[0] = U32(0x00570C20u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* CA851: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* CA854: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
    /* CA858: movss dword ptr [eax + 4], xmm2 */
    U32((eax + 0x4u), 0) = xm2.u[0];
    /* CA85D: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* CA862: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* CA867: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* CA86C: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* CA871: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* CA876: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* CA87B: movss xmm0, dword ptr [0x570c34] */
    xm0.u[0] = U32(0x00570C34u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CA883: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* CA886: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* CA889: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* CA88D: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* CA891: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* CA897: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* CA89B: movss xmm4, dword ptr [0x570c00] */
    xm4.u[0] = U32(0x00570C00u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* CA8A3: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* CA8A5: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* CA8A8: subss xmm1, dword ptr [0x3b1b50] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1B50u, 0);
    /* CA8B0: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* CA8B6: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* CA8BA: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* CA8BD: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* CA8C0: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* CA8C6: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* CA8CA: movss xmm0, dword ptr [0x396e54] */
    xm0.u[0] = U32(0x00396E54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CA8D2: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* CA8D5: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* CA8DB: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* CA8DF: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CA8E7: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* CA8EA: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* CA8EE: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* CA8F4: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* CA8F7: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CA8FA: mov dword ptr [eax + edx + 0xc], ecx */
    U32((eax + edx + 0xCu), 0) = (uint32_t)(ecx);
    /* CA8FE: mov al, byte ptr [esp + 0xb] */
    SET_LO8(eax, P_U8((esp + 0xBu), 0));
    /* CA902: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CA904: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* CA907: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* CA909: mov dword ptr [ebx + 0xc], edi */
    U32((ebx + 0xCu), 0) = (uint32_t)(edi);
    /* CA90C: mov dword ptr [ebx + 0x10], edi */
    U32((ebx + 0x10u), 0) = (uint32_t)(edi);
    /* CA90F: mov byte ptr [ebx + 0x6d], 0xff */
    U8((ebx + 0x6Du), 0) = (uint8_t)(0xFFu);
    /* CA913: mov byte ptr [ebx + 0x6e], al */
    U8((ebx + 0x6Eu), 0) = (uint8_t)(LO8(eax));
    /* CA916: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* CA91C: mov dword ptr [esp + 0x10], 0x54fde0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x54FDE0u);
    /* CA924: mov dword ptr [esp + 0x18], 0x54fe10 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x54FE10u);
    /* CA92C: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* CA930: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* CA934: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* CA937: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* CA93A: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CA940: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* CA944: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* CA947: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* CA94A: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* CA94F: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* CA953: movaps xmm0, xmmword ptr [0x54fde0] */
    lf_load_ps(&xm0, 0x0054FDE0u);
    /* CA95A: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* CA95E: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* CA962: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* CA967: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* CA96B: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* CA96F: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* CA974: movss xmm0, dword ptr [0x3b1b30] */
    xm0.u[0] = U32(0x003B1B30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CA97C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* CA97E: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* CA982: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* CA986: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* CA98A: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* CA990: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* CA996: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* CA99C: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* CA9A2: push 0x3fa00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FA00000u;
    /* CA9A7: push 0x41d80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D80000u;
    /* CA9AC: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* CA9B0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA9B1: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* CA9B4: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* CA9B8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA9B9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* CA9BC: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* CA9C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA9C1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA9C2: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* CA9C6: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* CA9CB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CA9CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CA9CF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CA9D0: call 0xcaaa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CAAA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* CA9D5: mov al, byte ptr [esp + 0xb] */
    SET_LO8(eax, P_U8((esp + 0xBu), 0));
    /* CA9D9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CA9DB: je 0xcaa52 */
    if (CC_E(fl)) goto L_CAA52;
    /* CA9DD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* CA9E0: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* CA9E5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* CA9E7: push 0x3fa00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FA00000u;
    /* CA9EC: push 0x41d80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D80000u;
    /* CA9F1: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* CA9F7: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CA9FF: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* CAA03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CAA04: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* CAA07: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* CAA0B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CAA0C: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* CAA12: movss xmm0, dword ptr [0x570bd8] */
    xm0.u[0] = U32(0x00570BD8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CAA1A: subss xmm0, dword ptr [0x3a1dc0] */
    xm0.f[0] = xm0.f[0] - F32(0x003A1DC0u, 0);
    /* CAA22: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* CAA26: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CAA27: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* CAA2D: movss xmm0, dword ptr [0x570c00] */
    xm0.u[0] = U32(0x00570C00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CAA35: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CAA36: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* CAA39: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* CAA3D: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* CAA43: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* CAA48: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* CAA4A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CAA4C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CAA4D: call 0xcaaa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CAAA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_CAA52: ;
    /* CAA52: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CAA5A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CAA5C: lea ecx, [ebx + 0x54] */
    ecx = (ebx + 0x54u);
    /* CAA5F: nop  */
L_CAA60: ;
    /* CAA60: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* CAA64: mov byte ptr [ebx + eax + 0x6f], 0 */
    U8((ebx + eax + 0x6Fu), 0) = (uint8_t)(0x0u);
    /* CAA69: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CAA6A: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CAA6D: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CAA70: jl 0xcaa60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CAA60; }
    /* CAA72: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* CAA75: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CAA76: movss dword ptr [ebx + 0x5c], xmm0 */
    U32((ebx + 0x5Cu), 0) = xm0.u[0];
    /* CAA7B: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
    /* CAA80: movss dword ptr [ebx + 0x64], xmm0 */
    U32((ebx + 0x64u), 0) = xm0.u[0];
    /* CAA85: movss dword ptr [ebx + 0x68], xmm0 */
    U32((ebx + 0x68u), 0) = xm0.u[0];
    /* CAA8A: mov byte ptr [ebx + 0x6c], 0 */
    U8((ebx + 0x6Cu), 0) = (uint8_t)(0x0u);
    /* CAA8E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* CAA90: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CAA91: mov esp, ebp */
    esp = ebp;
    /* CAA93: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CAA94: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
