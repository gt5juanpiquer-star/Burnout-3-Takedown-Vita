/* 0x0005E1D0 — elevado automáticamente de 1774 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0005E1D0(uint32_t eax, uint32_t a_s0)      /* eax = puntero a dos floats (escala x, y) que el llamante deja en un local */
{
    uint32_t gv_n_ = 0;
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_5E1D0: ;
    /* 5E1D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5E1D1: mov ebp, esp */
    ebp = esp;
    /* 5E1D3: sub esp, 0xf8 */
    esp = lf_sub(&fl, esp, 0xF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E1D9: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 5E1DC: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 5E1DF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5E1E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5E1E1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5E1E3: mov si, word ptr [ecx] */
    SET_LO16(esi, U16((ecx), 0));
    /* 5E1E6: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 5E1E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    goto L_5E20D;      /* PARCHE: la búsqueda de la voz (5E1EA..5E20B) solo deja ecx, que 5E216 sobrescribe; con el audio simulado la tabla está vacía y recorría hasta 4096 entradas por llamada (95 % del tiempo de la carrera) */
    /* 5E1EA: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 5E1EC: mov ecx, esi */
    ecx = esi;
    /* 5E1EE: and ecx, 0x7f */
    ecx = lf_logic(&fl, ecx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 5E1F1: mov ecx, dword ptr [edi + ecx*4 + 0x20] */
    ecx = U32((edi + ecx * 4 + 0x20u), 0);
    /* 5E1F5: cmp word ptr [ecx + 0x1c], si */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 5E1F9: je 0x5e20d */
    if (CC_E(fl)) goto L_5E20D;
    /* 5E1FB: mov edi, dword ptr [edi + 0x1c] */
    edi = U32((edi + 0x1Cu), 0);
    /* 5E1FE: mov edi, edi */
    edi = edi;
    gv_n_ = 0;
L_5E200: ;
    /* 5E200: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5E202: je 0x5e20d */
    if (CC_E(fl)) goto L_5E20D;
    /* 5E204: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E207: cmp word ptr [ecx + 0x1c], si */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 5E20B: jne 0x5e200 */
    if (CC_NE(fl)) { if (++gv_n_ > 4096u) goto L_5E20D;    /* PARCHE: búsqueda de la voz en una tabla vacía (audio simulado): sin tope recorría toda la memoria; el resultado (ecx) se descarta en 5E216 */
        XB_PUNTO(); goto L_5E200; }
L_5E20D: ;
    /* 5E20D: movss xmm4, dword ptr [eax + 4] */
    xm4.u[0] = U32((eax + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5E212: movss xmm6, dword ptr [eax] */
    xm6.u[0] = U32((eax), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 5E216: mov ecx, dword ptr [0x754bcc] */
    ecx = U32(0x00754BCCu, 0);
    /* 5E21C: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 5E21F: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E227: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5E22F: divss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] / xm4.f[0];
    /* 5E233: mulss xmm6, dword ptr [edx + 8] */
    xm6.f[0] = xm6.f[0] * F32((edx + 0x8u), 0);
    /* 5E238: mulss xmm6, dword ptr [0x3b1aa8] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1AA8u, 0);
    /* 5E240: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 5E243: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 5E247: mov esi, 0x49fe90 */
    esi = 0x49FE90u;
    /* 5E24C: mov edi, 0x4a0e70 */
    edi = 0x4A0E70u;
    /* 5E251: mov dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x0u);
    /* 5E258: movss dword ptr [ebp - 0x78], xmm4 */
    U32((ebp + 0xFFFFFF88u), 0) = xm4.u[0];
    /* 5E25D: movss dword ptr [ebp - 0x98], xmm2 */
    U32((ebp + 0xFFFFFF68u), 0) = xm2.u[0];
    /* 5E265: jne 0x5e2a0 */
    if (CC_NE(fl)) goto L_5E2A0;
    /* 5E267: movss dword ptr [0x754b64], xmm1 */
    U32(0x00754B64u, 0) = xm1.u[0];
    /* 5E26F: movss xmm1, dword ptr [0x3b1c7c] */
    xm1.u[0] = U32(0x003B1C7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E277: or ecx, 1 */
    ecx = lf_logic(&fl, ecx | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E27A: movss dword ptr [0x754b68], xmm1 */
    U32(0x00754B68u, 0) = xm1.u[0];
    /* 5E282: movss xmm1, dword ptr [0x3a59c0] */
    xm1.u[0] = U32(0x003A59C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E28A: mov dword ptr [0x754bcc], ecx */
    U32(0x00754BCCu, 0) = (uint32_t)(ecx);
    /* 5E290: movss dword ptr [0x754b6c], xmm1 */
    U32(0x00754B6Cu, 0) = xm1.u[0];
    /* 5E298: movss dword ptr [0x754b70], xmm0 */
    U32(0x00754B70u, 0) = xm0.u[0];
L_5E2A0: ;
    /* 5E2A0: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 5E2A3: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 5E2A6: jne 0x5e2d9 */
    if (CC_NE(fl)) goto L_5E2D9;
    /* 5E2A8: movss xmm1, dword ptr [0x38a178] */
    xm1.u[0] = U32(0x0038A178u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E2B0: or ecx, 2 */
    ecx = lf_logic(&fl, ecx | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E2B3: mov dword ptr [0x754bcc], ecx */
    U32(0x00754BCCu, 0) = (uint32_t)(ecx);
    /* 5E2B9: movss dword ptr [0x754b54], xmm1 */
    U32(0x00754B54u, 0) = xm1.u[0];
    /* 5E2C1: movss dword ptr [0x754b58], xmm1 */
    U32(0x00754B58u, 0) = xm1.u[0];
    /* 5E2C9: movss dword ptr [0x754b5c], xmm5 */
    U32(0x00754B5Cu, 0) = xm5.u[0];
    /* 5E2D1: movss dword ptr [0x754b60], xmm5 */
    U32(0x00754B60u, 0) = xm5.u[0];
L_5E2D9: ;
    /* 5E2D9: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 5E2DB: mov ebx, dword ptr [ecx + 0xa0] */
    ebx = U32((ecx + 0xA0u), 0);
    /* 5E2E1: cmp word ptr [ebx + 0x1c], 0x20 */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), 0x20u, 0xFFFFu, 0x8000u);
    /* 5E2E6: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 5E2E9: je 0x5e308 */
    if (CC_E(fl)) goto L_5E308;
    /* 5E2EB: jmp 0x5e2f0 */
    goto L_5E2F0;
L_5E2F0: ;
    /* 5E2F0: mov ebx, dword ptr [ecx + 0x1c] */
    ebx = U32((ecx + 0x1Cu), 0);
    /* 5E2F3: cmp dword ptr [ebp - 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5E2F6: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 5E2F9: je 0x5e308 */
    if (CC_E(fl)) goto L_5E308;
    /* 5E2FB: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E2FE: cmp word ptr [ebx + 0x1c], 0x20 */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), 0x20u, 0xFFFFu, 0x8000u);
    /* 5E303: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 5E306: jne 0x5e2f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5E2F0; }
L_5E308: ;
    /* 5E308: movss xmm1, dword ptr [ebx + 0x18] */
    xm1.u[0] = U32((ebx + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E30D: mulss xmm1, dword ptr [0x3997cc] */
    xm1.f[0] = xm1.f[0] * F32(0x003997CCu, 0);
    /* 5E315: mov ebx, dword ptr [ecx + 8] */
    ebx = U32((ecx + 0x8u), 0);
    /* 5E318: movss xmm3, dword ptr [edx + 0x14] */
    xm3.u[0] = U32((edx + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5E31D: movss dword ptr [ebp - 0xe8], xmm1 */
    U32((ebp + 0xFFFFFF18u), 0) = xm1.u[0];
    /* 5E325: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E329: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 5E32C: mov ebx, dword ptr [ecx + 0xc] */
    ebx = U32((ecx + 0xCu), 0);
    /* 5E32F: mulss xmm1, dword ptr [ebp - 0x1c] */
    xm1.f[0] = xm1.f[0] * F32((ebp + 0xFFFFFFE4u), 0);
    /* 5E334: movss dword ptr [ebp - 0x34], xmm1 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm1.u[0];
    /* 5E339: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 5E33C: movss xmm1, dword ptr [ebp - 0x18] */
    xm1.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E341: mulss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x4u), 0);
    /* 5E346: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* 5E349: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 5E34C: cmp word ptr [ebx], 0x5c */
    (void)lf_sub(&fl, U16((ebx), 0), 0x5Cu, 0xFFFFu, 0x8000u);
    /* 5E350: mov dword ptr [ebp - 0x5c], eax */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(eax);
    /* 5E353: mulss xmm3, dword ptr [ebp - 0x5c] */
    xm3.f[0] = xm3.f[0] * F32((ebp + 0xFFFFFFA4u), 0);
    /* 5E358: mulss xmm3, dword ptr [edx + 8] */
    xm3.f[0] = xm3.f[0] * F32((edx + 0x8u), 0);
    /* 5E35D: movss dword ptr [ebp - 0x30], xmm1 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm1.u[0];
    /* 5E362: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
    /* 5E365: mov dword ptr [ebp - 0x58], eax */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(eax);
    /* 5E368: movss dword ptr [ebp - 0x5c], xmm3 */
    U32((ebp + 0xFFFFFFA4u), 0) = xm3.u[0];
    /* 5E36D: mov eax, 3 */
    eax = 0x3u;
    /* 5E372: jne 0x5e38a */
    if (CC_NE(fl)) goto L_5E38A;
    /* 5E374: cmp byte ptr [edx + 0x13], 0 */
    (void)lf_sub(&fl, U8((edx + 0x13u), 0), 0x0u, 0xFFu, 0x80u);
    /* 5E378: jne 0x5e38a */
    if (CC_NE(fl)) goto L_5E38A;
    /* 5E37A: movzx eax, word ptr [ebx + 2] */
    eax = U16((ebx + 0x2u), 0);
    /* 5E37E: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E381: sub eax, 0x31 */
    eax = lf_sub(&fl, eax, 0x31u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E384: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E387: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
L_5E38A: ;
    /* 5E38A: movss xmm1, dword ptr [eax*4 + 0x754b64] */
    xm1.u[0] = U32((eax * 4 + 0x754B64u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E393: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 5E397: mulss xmm0, dword ptr [ecx + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x10u), 0);
    /* 5E39C: addss xmm0, dword ptr [eax*4 + 0x754b54] */
    xm0.f[0] = xm0.f[0] + F32((eax * 4 + 0x754B54u), 0);
    /* 5E3A5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5E3A7: mov ax, word ptr [ebx] */
    SET_LO16(eax, U16((ebx), 0));
    /* 5E3AA: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 5E3AD: mulss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    /* 5E3B1: movss xmm3, dword ptr [ebp - 0x58] */
    xm3.u[0] = U32((ebp + 0xFFFFFFA8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5E3B6: movss dword ptr [ebp - 0x1c], xmm7 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm7.u[0];
    /* 5E3BB: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 5E3BE: mov dword ptr [ebp - 0x54], edx */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(edx);
    /* 5E3C1: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 5E3C5: movss dword ptr [ebp - 0x18], xmm3 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm3.u[0];
    /* 5E3CA: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 5E3CD: mov dword ptr [ebp - 0x50], edx */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(edx);
    /* 5E3D0: mov edx, eax */
    edx = eax;
    /* 5E3D2: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 5E3D5: mov ebx, dword ptr [ecx + edx*4 + 0x20] */
    ebx = U32((ecx + edx * 4 + 0x20u), 0);
    /* 5E3D9: cmp word ptr [ebx + 0x1c], ax */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 5E3DD: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 5E3E1: je 0x5e3f3 */
    if (CC_E(fl)) goto L_5E3F3;
    /* 5E3E3: mov ecx, dword ptr [ecx + 0x1c] */
    ecx = U32((ecx + 0x1Cu), 0);
L_5E3E6: ;
    /* 5E3E6: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5E3E8: je 0x5e3f3 */
    if (CC_E(fl)) goto L_5E3F3;
    /* 5E3EA: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E3ED: cmp word ptr [ebx + 0x1c], ax */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 5E3F1: jne 0x5e3e6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5E3E6; }
L_5E3F3: ;
    /* 5E3F3: movss xmm4, dword ptr [ebx + 0x10] */
    xm4.u[0] = U32((ebx + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5E3F8: movss xmm1, dword ptr [ebp - 0x54] */
    xm1.u[0] = U32((ebp + 0xFFFFFFACu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E3FD: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 5E402: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 5E406: movaps xmm3, xmm5 */
    xm3 = xm5;
    /* 5E409: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E40C: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 5E410: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 5E413: movss dword ptr [ebp - 0xf4], xmm3 */
    U32((ebp + 0xFFFFFF0Cu), 0) = xm3.u[0];
    /* 5E41B: mov dword ptr [ebp - 0x3c], 0x4a0e88 */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(0x4A0E88u);
    /* 5E422: mov dword ptr [ebp - 0x28], 0x49fea8 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(0x49FEA8u);
    /* 5E429: mov dword ptr [ebp - 8], 0x4a0e80 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x4A0E80u);
    /* 5E430: mov dword ptr [ebp - 0x20], 0x49fea0 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(0x49FEA0u);
    /* 5E437: mov edx, 0x4a0e78 */
    edx = 0x4A0E78u;
    /* 5E43C: mov ecx, 0x49fe98 */
    ecx = 0x49FE98u;
    /* 5E441: mov dword ptr [ebp - 0x14], 0x4a0e68 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x4A0E68u);
    /* 5E448: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
    /* 5E44B: jmp 0x5e450 */
    goto L_5E450;
L_5E450: ;
    /* 5E450: movss xmm4, dword ptr [ebx] */
    xm4.u[0] = U32((ebx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5E454: comiss xmm4, xmm5 */
    lf_comiss(&fl, xm4.f[0], xm5.f[0]);
    /* 5E457: jb 0x5e77a */
    if (CC_B(fl)) goto L_5E77A;
    /* 5E45D: movss xmm4, dword ptr [ebx + 0x10] */
    xm4.u[0] = U32((ebx + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5E462: movss xmm5, dword ptr [ebx + 0x14] */
    xm5.u[0] = U32((ebx + 0x14u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5E467: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 5E46B: mulss xmm1, dword ptr [ebx + 8] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0x8u), 0);
    /* 5E470: movss dword ptr [ebp - 0x8c], xmm4 */
    U32((ebp + 0xFFFFFF74u), 0) = xm4.u[0];
    /* 5E478: movss xmm4, dword ptr [ebp - 0x50] */
    xm4.u[0] = U32((ebp + 0xFFFFFFB0u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5E47D: mov eax, dword ptr [ebp - 0x8c] */
    eax = U32((ebp + 0xFFFFFF74u), 0);
    /* 5E483: mov dword ptr [ebp - 0x64], eax */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(eax);
    /* 5E486: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 5E48A: movss dword ptr [ebp - 0xdc], xmm3 */
    U32((ebp + 0xFFFFFF24u), 0) = xm3.u[0];
    /* 5E492: movss xmm3, dword ptr [ebp - 0x64] */
    xm3.u[0] = U32((ebp + 0xFFFFFF9Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5E497: movss dword ptr [ebp - 0x88], xmm5 */
    U32((ebp + 0xFFFFFF78u), 0) = xm5.u[0];
    /* 5E49F: mov eax, dword ptr [ebp - 0x88] */
    eax = U32((ebp + 0xFFFFFF78u), 0);
    /* 5E4A5: mov dword ptr [ebp - 0x60], eax */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* 5E4A8: mov eax, dword ptr [ebp - 0xdc] */
    eax = U32((ebp + 0xFFFFFF24u), 0);
    /* 5E4AE: mov dword ptr [ebp - 0xcc], eax */
    U32((ebp + 0xFFFFFF34u), 0) = (uint32_t)(eax);
    /* 5E4B4: addss xmm3, dword ptr [ebp - 0xcc] */
    xm3.f[0] = xm3.f[0] + F32((ebp + 0xFFFFFF34u), 0);
    /* 5E4BC: movss dword ptr [ebp - 0xac], xmm3 */
    U32((ebp + 0xFFFFFF54u), 0) = xm3.u[0];
    /* 5E4C4: movss xmm3, dword ptr [ebp - 0x60] */
    xm3.u[0] = U32((ebp + 0xFFFFFFA0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5E4C9: movss dword ptr [ebp - 0x6c], xmm1 */
    U32((ebp + 0xFFFFFF94u), 0) = xm1.u[0];
    /* 5E4CE: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E4D3: movss dword ptr [ebp - 0xd8], xmm0 */
    U32((ebp + 0xFFFFFF28u), 0) = xm0.u[0];
    /* 5E4DB: mov eax, dword ptr [ebp - 0xd8] */
    eax = U32((ebp + 0xFFFFFF28u), 0);
    /* 5E4E1: mov dword ptr [ebp - 0xc8], eax */
    U32((ebp + 0xFFFFFF38u), 0) = (uint32_t)(eax);
    /* 5E4E7: addss xmm3, dword ptr [ebp - 0xc8] */
    xm3.f[0] = xm3.f[0] + F32((ebp + 0xFFFFFF38u), 0);
    /* 5E4EF: mov eax, dword ptr [ebp - 0xac] */
    eax = U32((ebp + 0xFFFFFF54u), 0);
    /* 5E4F5: mov dword ptr [ebp - 0x44], eax */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(eax);
    /* 5E4F8: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 5E4FC: movss dword ptr [ebp - 0xa8], xmm3 */
    U32((ebp + 0xFFFFFF58u), 0) = xm3.u[0];
    /* 5E504: mov eax, dword ptr [ebp - 0xa8] */
    eax = U32((ebp + 0xFFFFFF58u), 0);
    /* 5E50A: movss xmm3, dword ptr [ebp - 0x44] */
    xm3.u[0] = U32((ebp + 0xFFFFFFBCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5E50F: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 5E512: mov eax, dword ptr [ebp - 0x6c] */
    eax = U32((ebp + 0xFFFFFF94u), 0);
    /* 5E515: movss xmm5, dword ptr [ebp - 0x40] */
    xm5.u[0] = U32((ebp + 0xFFFFFFC0u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5E51A: movss dword ptr [ebp - 0x68], xmm1 */
    U32((ebp + 0xFFFFFF98u), 0) = xm1.u[0];
    /* 5E51F: mov dword ptr [ebp - 0x74], eax */
    U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(eax);
    /* 5E522: mov eax, dword ptr [ebp - 0x68] */
    eax = U32((ebp + 0xFFFFFF98u), 0);
    /* 5E525: movss xmm1, dword ptr [ebp - 0x74] */
    xm1.u[0] = U32((ebp + 0xFFFFFF8Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E52A: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 5E52E: movss dword ptr [ebp - 0x84], xmm1 */
    U32((ebp + 0xFFFFFF7Cu), 0) = xm1.u[0];
    /* 5E536: mov dword ptr [ebp - 0x70], eax */
    U32((ebp + 0xFFFFFF90u), 0) = (uint32_t)(eax);
    /* 5E539: mov eax, dword ptr [ebp - 0x84] */
    eax = U32((ebp + 0xFFFFFF7Cu), 0);
    /* 5E53F: movss xmm1, dword ptr [ebp - 0x70] */
    xm1.u[0] = U32((ebp + 0xFFFFFF90u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E544: addss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] + xm5.f[0];
    /* 5E548: movss dword ptr [ebp - 0x80], xmm1 */
    U32((ebp + 0xFFFFFF80u), 0) = xm1.u[0];
    /* 5E54D: mov dword ptr [ebp - 0x4c], eax */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(eax);
    /* 5E550: mov eax, dword ptr [ebp - 0x80] */
    eax = U32((ebp + 0xFFFFFF80u), 0);
    /* 5E553: movss xmm4, dword ptr [ebp - 0x4c] */
    xm4.u[0] = U32((ebp + 0xFFFFFFB4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5E558: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 5E55B: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* 5E55E: subss xmm2, dword ptr [ebp - 0x48] */
    xm2.f[0] = xm2.f[0] - F32((ebp + 0xFFFFFFB8u), 0);
    /* 5E563: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 5E565: subss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] - xm5.f[0];
    /* 5E569: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* 5E56D: movss dword ptr [ebp - 0xa0], xmm5 */
    U32((ebp + 0xFFFFFF60u), 0) = xm5.u[0];
    /* 5E575: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 5E578: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 5E57C: addss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    /* 5E580: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 5E584: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 5E587: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 5E58B: addss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    /* 5E58F: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 5E592: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 5E595: movss xmm1, dword ptr [ebp - 0x34] */
    xm1.u[0] = U32((ebp + 0xFFFFFFCCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E59A: movss dword ptr [ebp - 0x44], xmm3 */
    U32((ebp + 0xFFFFFFBCu), 0) = xm3.u[0];
    /* 5E59F: movss xmm3, dword ptr [ebx + 0xc] */
    xm3.u[0] = U32((ebx + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5E5A4: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 5E5A7: addss xmm2, dword ptr [ebx + 8] */
    xm2.f[0] = xm2.f[0] + F32((ebx + 0x8u), 0);
    /* 5E5AC: movss dword ptr [ebp - 0x1c], xmm2 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm2.u[0];
    /* 5E5B1: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 5E5B4: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 5E5B7: movss xmm2, dword ptr [ebp - 0x30] */
    xm2.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5E5BC: movss dword ptr [ebp - 0xc4], xmm5 */
    U32((ebp + 0xFFFFFF3Cu), 0) = xm5.u[0];
    /* 5E5C4: movss xmm5, dword ptr [ebp - 0x48] */
    xm5.u[0] = U32((ebp + 0xFFFFFFB8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5E5C9: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 5E5CD: movss dword ptr [ebp - 0xa4], xmm7 */
    U32((ebp + 0xFFFFFF5Cu), 0) = xm7.u[0];
    /* 5E5D5: movss dword ptr [ebp - 0xc0], xmm5 */
    U32((ebp + 0xFFFFFF40u), 0) = xm5.u[0];
    /* 5E5DD: movss dword ptr [ebp - 0x4c], xmm4 */
    U32((ebp + 0xFFFFFFB4u), 0) = xm4.u[0];
    /* 5E5E2: movss dword ptr [ebp - 0x18], xmm3 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm3.u[0];
    /* 5E5E7: mov dword ptr [ebp - 0x94], ebx */
    U32((ebp + 0xFFFFFF6Cu), 0) = (uint32_t)(ebx);
    /* 5E5ED: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 5E5F0: movss xmm3, dword ptr [ebp - 0x94] */
    xm3.u[0] = U32((ebp + 0xFFFFFF6Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5E5F8: mov dword ptr [ebp - 0x90], ebx */
    U32((ebp + 0xFFFFFF70u), 0) = (uint32_t)(ebx);
    /* 5E5FE: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 5E601: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5E603: movss dword ptr [ebp - 0xd4], xmm1 */
    U32((ebp + 0xFFFFFF2Cu), 0) = xm1.u[0];
    /* 5E60B: movss xmm1, dword ptr [ebp - 0x90] */
    xm1.u[0] = U32((ebp + 0xFFFFFF70u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E613: movss dword ptr [ebp - 0xb4], xmm3 */
    U32((ebp + 0xFFFFFF4Cu), 0) = xm3.u[0];
    /* 5E61B: movss dword ptr [ebp - 0xb0], xmm2 */
    U32((ebp + 0xFFFFFF50u), 0) = xm2.u[0];
    /* 5E623: movss dword ptr [ebp - 0xd0], xmm1 */
    U32((ebp + 0xFFFFFF30u), 0) = xm1.u[0];
    /* 5E62B: jle 0x5e6a8 */
    if (CC_LE(fl)) goto L_5E6A8;
    /* 5E62D: mov ebx, dword ptr [ebp - 0x38] */
    ebx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 5E630: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 5E632: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 5E634: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 5E637: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E63A: mov dword ptr [ebp - 0x38], ebx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(ebx);
    /* 5E63D: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 5E640: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 5E643: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 5E646: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 5E648: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E64B: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 5E64E: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 5E651: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E654: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 5E656: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 5E659: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 5E65C: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 5E65F: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 5E662: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E665: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 5E668: mov eax, dword ptr [ebp - 0x44] */
    eax = U32((ebp + 0xFFFFFFBCu), 0);
    /* 5E66B: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 5E66E: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 5E671: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 5E673: mov eax, dword ptr [ebp - 0x40] */
    eax = U32((ebp + 0xFFFFFFC0u), 0);
    /* 5E676: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E679: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 5E67C: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* 5E67F: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 5E682: mov ebx, dword ptr [ebp - 0x3c] */
    ebx = U32((ebp + 0xFFFFFFC4u), 0);
    /* 5E685: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E688: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 5E68A: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
    /* 5E68D: mov dword ptr [ebp - 0x3c], ebx */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(ebx);
    /* 5E690: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 5E693: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 5E696: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E699: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E69C: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E69F: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E6A2: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E6A5: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
L_5E6A8: ;
    /* 5E6A8: mov ebx, dword ptr [ebp - 0x44] */
    ebx = U32((ebp + 0xFFFFFFBCu), 0);
    /* 5E6AB: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 5E6AD: mov ebx, dword ptr [ebp - 0x40] */
    ebx = U32((ebp + 0xFFFFFFC0u), 0);
    /* 5E6B0: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 5E6B3: mov ebx, dword ptr [ebp - 0x34] */
    ebx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 5E6B6: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 5E6B8: mov ebx, dword ptr [ebp - 0xc4] */
    ebx = U32((ebp + 0xFFFFFF3Cu), 0);
    /* 5E6BE: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 5E6C1: mov eax, dword ptr [ebp - 0xa4] */
    eax = U32((ebp + 0xFFFFFF5Cu), 0);
    /* 5E6C7: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 5E6C9: mov eax, dword ptr [ebp - 0xa0] */
    eax = U32((ebp + 0xFFFFFF60u), 0);
    /* 5E6CF: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 5E6D2: mov eax, dword ptr [ebp - 0xb4] */
    eax = U32((ebp + 0xFFFFFF4Cu), 0);
    /* 5E6D8: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 5E6DA: mov eax, dword ptr [ebp - 0xb0] */
    eax = U32((ebp + 0xFFFFFF50u), 0);
    /* 5E6E0: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 5E6E3: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 5E6E6: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 5E6E8: mov ebx, dword ptr [ebp - 0xc0] */
    ebx = U32((ebp + 0xFFFFFF40u), 0);
    /* 5E6EE: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 5E6F1: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 5E6F4: mov ebx, dword ptr [ebp - 0xd4] */
    ebx = U32((ebp + 0xFFFFFF2Cu), 0);
    /* 5E6FA: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 5E6FC: mov ebx, dword ptr [ebp - 0xd0] */
    ebx = U32((ebp + 0xFFFFFF30u), 0);
    /* 5E702: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 5E705: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 5E708: mov ebx, dword ptr [ebp - 0x4c] */
    ebx = U32((ebp + 0xFFFFFFB4u), 0);
    /* 5E70B: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 5E70D: mov ebx, dword ptr [ebp - 0x48] */
    ebx = U32((ebp + 0xFFFFFFB8u), 0);
    /* 5E710: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 5E713: mov eax, dword ptr [ebp - 0x3c] */
    eax = U32((ebp + 0xFFFFFFC4u), 0);
    /* 5E716: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 5E719: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 5E71B: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 5E71E: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 5E721: mov ebx, dword ptr [ebp - 0x38] */
    ebx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 5E724: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E727: movss xmm1, dword ptr [ebp - 0x54] */
    xm1.u[0] = U32((ebp + 0xFFFFFFACu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E72C: movss xmm3, dword ptr [ebp - 0xf4] */
    xm3.u[0] = U32((ebp + 0xFFFFFF0Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5E734: movss xmm2, dword ptr [ebp - 0x98] */
    xm2.u[0] = U32((ebp + 0xFFFFFF68u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5E73C: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 5E73F: mov dword ptr [ebp - 0x38], ebx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(ebx);
    /* 5E742: add dword ptr [ebp - 0x20], 0x20 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 5E746: add dword ptr [ebp - 0x28], 0x20 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 5E74A: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 5E74D: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E750: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E753: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 5E756: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 5E759: mov dword ptr [ebp - 0x3c], eax */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(eax);
    /* 5E75C: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 5E75F: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E762: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E765: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E768: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E76B: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E76E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E771: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 5E774: mov ebx, dword ptr [ebp - 0x24] */
    ebx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 5E777: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
L_5E77A: ;
    /* 5E77A: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 5E77D: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E780: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 5E783: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 5E786: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 5E789: je 0x5e8b4 */
    if (CC_E(fl)) goto L_5E8B4;
    /* 5E78F: movss xmm7, dword ptr [ebx] */
    xm7.u[0] = U32((ebx), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5E793: comiss xmm7, xmm5 */
    lf_comiss(&fl, xm7.f[0], xm5.f[0]);
    /* 5E796: movss xmm4, dword ptr [ebx + 0x18] */
    xm4.u[0] = U32((ebx + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5E79B: addss xmm4, dword ptr [ebp - 0xe8] */
    xm4.f[0] = xm4.f[0] + F32((ebp + 0xFFFFFF18u), 0);
    /* 5E7A3: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 5E7A6: jae 0x5e7b7 */
    if (CC_AE(fl)) goto L_5E7B7;
    /* 5E7A8: cmp word ptr [ebx + 2], 0x5c */
    (void)lf_sub(&fl, U16((ebx + 0x2u), 0), 0x5Cu, 0xFFFFu, 0x8000u);
    /* 5E7AD: jne 0x5e7b7 */
    if (CC_NE(fl)) goto L_5E7B7;
    /* 5E7AF: mulss xmm4, dword ptr [0x3b1a44] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1A44u, 0);
L_5E7B7: ;
    /* 5E7B7: cmp ax, 0x5c */
    (void)lf_sub(&fl, LO16(eax), 0x5Cu, 0xFFFFu, 0x8000u);
    /* 5E7BB: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 5E7BE: mulss xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    /* 5E7C2: addss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] + xm3.f[0];
    /* 5E7C6: movaps xmm3, xmm7 */
    xm3 = xm7;
    /* 5E7C9: movss dword ptr [ebp - 0xf4], xmm3 */
    U32((ebp + 0xFFFFFF0Cu), 0) = xm3.u[0];
    /* 5E7D1: jne 0x5e85d */
    if (CC_NE(fl)) goto L_5E85D;
    /* 5E7D7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 5E7DA: cmp byte ptr [eax + 0x13], 0 */
    (void)lf_sub(&fl, U8((eax + 0x13u), 0), 0x0u, 0xFFu, 0x80u);
    /* 5E7DE: jne 0x5e85d */
    if (CC_NE(fl)) goto L_5E85D;
    /* 5E7E0: movzx eax, word ptr [ebx + 2] */
    eax = U16((ebx + 0x2u), 0);
    /* 5E7E4: movss xmm0, dword ptr [eax*4 + 0x754aa0] */
    xm0.u[0] = U32((eax * 4 + 0x754AA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5E7ED: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E7F0: sub eax, 0x31 */
    eax = lf_sub(&fl, eax, 0x31u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E7F3: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E7F6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 5E7F9: mulss xmm1, dword ptr [ebp - 0x5c] */
    xm1.f[0] = xm1.f[0] * F32((ebp + 0xFFFFFFA4u), 0);
    /* 5E7FE: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 5E801: movss dword ptr [ebp - 0xe4], xmm1 */
    U32((ebp + 0xFFFFFF1Cu), 0) = xm1.u[0];
    /* 5E809: mov ebx, dword ptr [ebp - 0xe4] */
    ebx = U32((ebp + 0xFFFFFF1Cu), 0);
    /* 5E80F: movss xmm1, dword ptr [ebp - 0x58] */
    xm1.u[0] = U32((ebp + 0xFFFFFFA8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E814: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5E818: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5E820: subss xmm0, dword ptr [eax*4 + 0x754b64] */
    xm0.f[0] = xm0.f[0] - F32((eax * 4 + 0x754B64u), 0);
    /* 5E829: mov dword ptr [ebp - 0x54], ebx */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(ebx);
    /* 5E82C: movss dword ptr [ebp - 0xe0], xmm1 */
    U32((ebp + 0xFFFFFF20u), 0) = xm1.u[0];
    /* 5E834: mov ebx, dword ptr [ebp - 0xe0] */
    ebx = U32((ebp + 0xFFFFFF20u), 0);
    /* 5E83A: movss xmm1, dword ptr [ebp - 0x54] */
    xm1.u[0] = U32((ebp + 0xFFFFFFACu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5E83F: mov dword ptr [ebp - 0x50], ebx */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(ebx);
    /* 5E842: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 5E845: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 5E847: mulss xmm0, dword ptr [ebx + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x10u), 0);
    /* 5E84C: addss xmm0, dword ptr [eax*4 + 0x754b54] */
    xm0.f[0] = xm0.f[0] + F32((eax * 4 + 0x754B54u), 0);
    /* 5E855: mulss xmm0, dword ptr [ebp - 0x78] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFF88u), 0);
    /* 5E85A: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
L_5E85D: ;
    /* 5E85D: movzx ebx, word ptr [ebx] */
    ebx = U16((ebx), 0);
    /* 5E860: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 5E863: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 5E865: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 5E868: and ebx, 0x7f */
    ebx = lf_logic(&fl, ebx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 5E86B: mov ebx, dword ptr [eax + ebx*4 + 0x20] */
    ebx = U32((eax + ebx * 4 + 0x20u), 0);
    /* 5E86F: mov ax, word ptr [ebp - 0x24] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFDCu), 0));
    /* 5E873: cmp word ptr [ebx + 0x1c], ax */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 5E877: je 0x5e89c */
    if (CC_E(fl)) goto L_5E89C;
    /* 5E879: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 5E87C: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 5E87E: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* 5E881: mov dword ptr [ebp - 0xb8], eax */
    U32((ebp + 0xFFFFFF48u), 0) = (uint32_t)(eax);
L_5E887: ;
    /* 5E887: cmp ebx, dword ptr [ebp - 0xb8] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xFFFFFF48u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 5E88D: je 0x5e89c */
    if (CC_E(fl)) goto L_5E89C;
    /* 5E88F: mov ax, word ptr [ebp - 0x24] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFDCu), 0));
    /* 5E893: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E896: cmp word ptr [ebx + 0x1c], ax */
    (void)lf_sub(&fl, U16((ebx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 5E89A: jne 0x5e887 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5E887; }
L_5E89C: ;
    /* 5E89C: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 5E89F: cmp eax, 0x1f6 */
    (void)lf_sub(&fl, eax, 0x1F6u, 0xFFFFFFFFu, 0x80000000u);
    /* 5E8A4: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 5E8A7: jbe 0x5e450 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_5E450; }
    /* 5E8AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5E8AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5E8AF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5E8B0: mov esp, ebp */
    esp = ebp;
    /* 5E8B2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5E8B3: ret  */
    goto Lret;
L_5E8B4: ;
    /* 5E8B4: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 5E8B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5E8B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5E8B9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5E8BA: mov esp, ebp */
    esp = ebp;
    /* 5E8BC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5E8BD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
