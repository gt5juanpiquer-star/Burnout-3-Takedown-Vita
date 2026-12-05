/* 0x001E9480 — elevado automáticamente de 1001 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E93D0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E9480(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4713);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1E9480: ;
    /* 1E9480: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9483: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1E9487: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1E948A: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 1E948D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E948E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E948F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9490: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1E9494: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1E9497: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E949A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E949B: mov edi, dword ptr [eax + 0x14] */
    edi = U32((eax + 0x14u), 0);
    /* 1E949E: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1E94A2: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1E94A5: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1E94A9: je 0x1e969b */
    if (CC_E(fl)) goto L_1E969B;
    /* 1E94AF: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E94B2: je 0x1e969b */
    if (CC_E(fl)) goto L_1E969B;
    /* 1E94B8: cmp ecx, 0x20 */
    (void)lf_sub(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E94BB: jne 0x1e9871 */
    if (CC_NE(fl)) goto L_1E9871;
    /* 1E94C1: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E94C3: je 0x1e9871 */
    if (CC_E(fl)) goto L_1E9871;
    /* 1E94C9: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 1E94CD: lea esi, [edi + 2] */
    esi = (edi + 0x2u);
    /* 1E94D0: mov edi, dword ptr [0x3c10bc] */
    edi = U32(0x003C10BCu, 0);
    /* 1E94D6: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1E94DA: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1E94DE: mov edi, edi */
    edi = edi;
L_1E94E0: ;
    /* 1E94E0: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1E94E3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E94E5: je 0x1e9676 */
    if (CC_E(fl)) goto L_1E9676;
    /* 1E94EB: mov ecx, 8 */
    ecx = 0x8u;
    /* 1E94F0: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E94F2: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1E94F6: jmp 0x1e9500 */
    goto L_1E9500;
L_1E9500: ;
    /* 1E9500: movzx eax, byte ptr [esi - 2] */
    eax = U8((esi + 0xFFFFFFFEu), 0);
    /* 1E9504: movzx ebx, byte ptr [esi - 1] */
    ebx = U8((esi + 0xFFFFFFFFu), 0);
    /* 1E9508: movzx edx, cl */
    edx = LO8(ecx);
    /* 1E950B: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 1E950D: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E950F: shr ebx, cl */
    ebx = lf_shr(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E9511: mov eax, dword ptr [eax*4 + 0x41b1c8] */
    eax = U32((eax * 4 + 0x41B1C8u), 0);
    /* 1E9518: mov ecx, dword ptr [ebx*4 + 0x41b1c8] */
    ecx = U32((ebx * 4 + 0x41B1C8u), 0);
    /* 1E951F: movzx ebx, byte ptr [esi] */
    ebx = U8((esi), 0);
    /* 1E9522: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9524: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9526: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 1E9528: shr ebx, cl */
    ebx = lf_shr(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E952A: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E952C: mov ecx, dword ptr [ebx*4 + 0x41b1c8] */
    ecx = U32((ebx * 4 + 0x41B1C8u), 0);
    /* 1E9533: movzx ebx, byte ptr [esi + 1] */
    ebx = U8((esi + 0x1u), 0);
    /* 1E9537: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9539: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 1E953B: shr ebx, cl */
    ebx = lf_shr(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E953D: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E953F: or eax, dword ptr [ebx*4 + 0x41b1c8] */
    eax = lf_logic(&fl, eax | U32((ebx * 4 + 0x41B1C8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E9546: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9547: mov eax, dword ptr [ebp + 0x4000] */
    eax = U32((ebp + 0x4000u), 0);
    /* 1E954D: mov ecx, edi */
    ecx = edi;
    /* 1E954F: mov ebx, ebp */
    ebx = ebp;
    /* 1E9551: call 0x1e93d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001E93D0)(eax, ecx, ebx, P_U32(esp, 0));
    /* 1E9556: mov edi, dword ptr [0x3c10bc] */
    edi = U32(0x003C10BCu, 0);
    /* 1E955C: mov bl, byte ptr [esi - 2] */
    SET_LO8(ebx, U8((esi + 0xFFFFFFFEu), 0));
    /* 1E955F: mov ecx, 8 */
    ecx = 0x8u;
    /* 1E9564: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9566: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1E9568: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1E956A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E956D: movss xmm4, dword ptr [0x3b1a6c] */
    xm4.u[0] = U32(0x003B1A6Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E9575: dec dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_dec(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1E9577: and bl, dl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & LO8(edx), 0xFFu, 0x80u));
    /* 1E9579: mov byte ptr [esp + 0x10], bl */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(ebx));
    /* 1E957D: mov bl, byte ptr [esi - 1] */
    SET_LO8(ebx, U8((esi + 0xFFFFFFFFu), 0));
    /* 1E9580: and bl, dl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & LO8(edx), 0xFFu, 0x80u));
    /* 1E9582: mov byte ptr [esp + 0x11], bl */
    P_U8((esp + 0x11u), 0) = (uint8_t)(LO8(ebx));
    /* 1E9586: mov bl, byte ptr [esi] */
    SET_LO8(ebx, U8((esi), 0));
    /* 1E9588: and bl, dl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & LO8(edx), 0xFFu, 0x80u));
    /* 1E958A: mov byte ptr [esp + 0x12], bl */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(ebx));
    /* 1E958E: mov bl, byte ptr [esi + 1] */
    SET_LO8(ebx, U8((esi + 0x1u), 0));
    /* 1E9591: and bl, dl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & LO8(edx), 0xFFu, 0x80u));
    /* 1E9593: movzx edx, byte ptr [esp + 0x10] */
    edx = P_U8((esp + 0x10u), 0);
    /* 1E9598: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E959C: movzx edx, byte ptr [esp + 0x11] */
    edx = P_U8((esp + 0x11u), 0);
    /* 1E95A1: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E95A5: movzx edx, byte ptr [esp + 0x12] */
    edx = P_U8((esp + 0x12u), 0);
    /* 1E95AA: cvtsi2ss xmm3, edx */
    xm3.f[0] = (float)(int32_t)edx;
    /* 1E95AE: movzx edx, bl */
    edx = LO8(ebx);
    /* 1E95B1: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1E95B5: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 1E95B9: mulss xmm2, dword ptr [0x36d634] */
    xm2.f[0] = xm2.f[0] * F32(0x0036D634u, 0);
    /* 1E95C1: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 1E95C5: mulss xmm3, dword ptr [0x36d630] */
    xm3.f[0] = xm3.f[0] * F32(0x0036D630u, 0);
    /* 1E95CD: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1E95D1: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 1E95D5: movss xmm4, dword ptr [esp + 0x34] */
    xm4.u[0] = P_U32((esp + 0x34u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E95DB: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 1E95DE: addss xmm5, dword ptr [eax] */
    xm5.f[0] = xm5.f[0] + F32((eax), 0);
    /* 1E95E2: movss dword ptr [eax], xmm5 */
    U32((eax), 0) = xm5.u[0];
    /* 1E95E6: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* 1E95E9: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 1E95ED: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 1E95F0: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* 1E95F4: addss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] + xm6.f[0];
    /* 1E95F8: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1E95FB: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 1E95FF: addss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] + xm6.f[0];
    /* 1E9603: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 1E9606: mulss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    /* 1E960A: addss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] + xm6.f[0];
    /* 1E960E: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 1E9612: addss xmm5, dword ptr [eax + 0x14] */
    xm5.f[0] = xm5.f[0] + F32((eax + 0x14u), 0);
    /* 1E9617: movss dword ptr [eax + 0x14], xmm5 */
    U32((eax + 0x14u), 0) = xm5.u[0];
    /* 1E961C: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 1E9620: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1E9624: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 1E9628: addss xmm2, dword ptr [eax + 4] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x4u), 0);
    /* 1E962D: movss dword ptr [eax + 4], xmm2 */
    U32((eax + 0x4u), 0) = xm2.u[0];
    /* 1E9632: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E9637: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E963B: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9640: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1E9644: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 1E9649: movss xmm0, dword ptr [eax + 0x10] */
    xm0.u[0] = U32((eax + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E964E: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 1E9652: movss dword ptr [eax + 8], xmm2 */
    U32((eax + 0x8u), 0) = xm2.u[0];
    /* 1E9657: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1E965B: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 1E9660: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1E9664: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9667: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E9668: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1E966C: jne 0x1e9500 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E9500; }
    /* 1E9672: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
L_1E9676: ;
    /* 1E9676: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1E967A: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1E967E: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1E9682: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9684: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E9685: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1E9689: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1E968D: jne 0x1e94e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E94E0; }
    /* 1E9693: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E9694: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E9695: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E9696: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E9697: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E969A: ret  */
    goto Lret;
L_1E969B: ;
    /* 1E969B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E969D: je 0x1e9871 */
    if (CC_E(fl)) goto L_1E9871;
    /* 1E96A3: mov ebp, dword ptr [0x3c10bc] */
    ebp = U32(0x003C10BCu, 0);
    /* 1E96A9: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1E96AD: lea ecx, [ecx] */
    ecx = (ecx);
L_1E96B0: ;
    /* 1E96B0: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1E96B3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E96B5: je 0x1e9858 */
    if (CC_E(fl)) goto L_1E9858;
    /* 1E96BB: mov ecx, 8 */
    ecx = 0x8u;
    /* 1E96C0: sub ecx, ebp */
    ecx = lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E96C2: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1E96C6: jmp 0x1e96d0 */
    goto L_1E96D0;
L_1E96D0: ;
    /* 1E96D0: movzx eax, byte ptr [edi] */
    eax = U8((edi), 0);
    /* 1E96D3: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1E96D7: movzx ebx, byte ptr [edx + eax*4 + 1] */
    ebx = U8((edx + eax * 4 + 0x1u), 0);
    /* 1E96DC: lea esi, [edx + eax*4] */
    esi = (edx + eax * 4);
    /* 1E96DF: movzx eax, byte ptr [esi] */
    eax = U8((esi), 0);
    /* 1E96E2: movzx edx, cl */
    edx = LO8(ecx);
    /* 1E96E5: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 1E96E7: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E96E9: shr ebx, cl */
    ebx = lf_shr(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E96EB: mov eax, dword ptr [eax*4 + 0x41b1c8] */
    eax = U32((eax * 4 + 0x41B1C8u), 0);
    /* 1E96F2: mov ecx, dword ptr [ebx*4 + 0x41b1c8] */
    ecx = U32((ebx * 4 + 0x41B1C8u), 0);
    /* 1E96F9: movzx ebx, byte ptr [esi + 2] */
    ebx = U8((esi + 0x2u), 0);
    /* 1E96FD: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E96FF: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9701: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 1E9703: shr ebx, cl */
    ebx = lf_shr(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E9705: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9707: mov ecx, dword ptr [ebx*4 + 0x41b1c8] */
    ecx = U32((ebx * 4 + 0x41B1C8u), 0);
    /* 1E970E: movzx ebx, byte ptr [esi + 3] */
    ebx = U8((esi + 0x3u), 0);
    /* 1E9712: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9714: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 1E9716: shr ebx, cl */
    ebx = lf_shr(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E9718: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E971A: mov ecx, ebp */
    ecx = ebp;
    /* 1E971C: mov edx, dword ptr [ebx*4 + 0x41b1c8] */
    edx = U32((ebx * 4 + 0x41B1C8u), 0);
    /* 1E9723: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 1E9727: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9729: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E972A: mov eax, dword ptr [ebx + 0x4000] */
    eax = U32((ebx + 0x4000u), 0);
    /* 1E9730: call 0x1e93d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001E93D0)(eax, ecx, ebx, P_U32(esp, 0));
    /* 1E9735: mov ebp, dword ptr [0x3c10bc] */
    ebp = U32(0x003C10BCu, 0);
    /* 1E973B: mov bl, byte ptr [esi] */
    SET_LO8(ebx, U8((esi), 0));
    /* 1E973D: mov ecx, 8 */
    ecx = 0x8u;
    /* 1E9742: sub ecx, ebp */
    ecx = lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9744: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1E9746: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1E9748: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E974B: movss xmm4, dword ptr [0x3b1a6c] */
    xm4.u[0] = U32(0x003B1A6Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E9753: movss xmm5, dword ptr [eax] */
    xm5.u[0] = U32((eax), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1E9757: dec dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_dec(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1E9759: and bl, dl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & LO8(edx), 0xFFu, 0x80u));
    /* 1E975B: mov byte ptr [esp + 0x10], bl */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(ebx));
    /* 1E975F: mov bl, dl */
    SET_LO8(ebx, LO8(edx));
    /* 1E9761: and bl, byte ptr [esi + 1] */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & U8((esi + 0x1u), 0), 0xFFu, 0x80u));
    /* 1E9764: mov byte ptr [esp + 0x11], bl */
    P_U8((esp + 0x11u), 0) = (uint8_t)(LO8(ebx));
    /* 1E9768: mov bl, byte ptr [esi + 2] */
    SET_LO8(ebx, U8((esi + 0x2u), 0));
    /* 1E976B: and bl, dl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & LO8(edx), 0xFFu, 0x80u));
    /* 1E976D: mov byte ptr [esp + 0x12], bl */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(ebx));
    /* 1E9771: mov bl, byte ptr [esi + 3] */
    SET_LO8(ebx, U8((esi + 0x3u), 0));
    /* 1E9774: and bl, dl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & LO8(edx), 0xFFu, 0x80u));
    /* 1E9776: movzx edx, byte ptr [esp + 0x10] */
    edx = P_U8((esp + 0x10u), 0);
    /* 1E977B: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E977F: movzx edx, byte ptr [esp + 0x11] */
    edx = P_U8((esp + 0x11u), 0);
    /* 1E9784: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E9788: movzx edx, byte ptr [esp + 0x12] */
    edx = P_U8((esp + 0x12u), 0);
    /* 1E978D: cvtsi2ss xmm3, edx */
    xm3.f[0] = (float)(int32_t)edx;
    /* 1E9791: movzx edx, bl */
    edx = LO8(ebx);
    /* 1E9794: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1E9798: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 1E979C: mulss xmm2, dword ptr [0x36d634] */
    xm2.f[0] = xm2.f[0] * F32(0x0036D634u, 0);
    /* 1E97A4: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 1E97A8: mulss xmm3, dword ptr [0x36d630] */
    xm3.f[0] = xm3.f[0] * F32(0x0036D630u, 0);
    /* 1E97B0: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1E97B4: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 1E97B8: movss xmm4, dword ptr [esp + 0x34] */
    xm4.u[0] = P_U32((esp + 0x34u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E97BE: addss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    /* 1E97C2: movss dword ptr [eax], xmm5 */
    U32((eax), 0) = xm5.u[0];
    /* 1E97C6: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 1E97C9: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    /* 1E97CD: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* 1E97D0: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 1E97D4: addss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] + xm6.f[0];
    /* 1E97D8: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1E97DB: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 1E97DF: addss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] + xm6.f[0];
    /* 1E97E3: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 1E97E6: mulss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    /* 1E97EA: addss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] + xm6.f[0];
    /* 1E97EE: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 1E97F2: addss xmm5, dword ptr [eax + 0x14] */
    xm5.f[0] = xm5.f[0] + F32((eax + 0x14u), 0);
    /* 1E97F7: movss dword ptr [eax + 0x14], xmm5 */
    U32((eax + 0x14u), 0) = xm5.u[0];
    /* 1E97FC: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1E9800: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 1E9804: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 1E9808: addss xmm3, dword ptr [eax + 0xc] */
    xm3.f[0] = xm3.f[0] + F32((eax + 0xCu), 0);
    /* 1E980D: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 1E9811: movss xmm4, dword ptr [eax + 4] */
    xm4.u[0] = U32((eax + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E9816: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 1E981A: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E981F: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E9823: movss xmm0, dword ptr [eax + 0x10] */
    xm0.u[0] = U32((eax + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9828: movss dword ptr [eax + 4], xmm4 */
    U32((eax + 0x4u), 0) = xm4.u[0];
    /* 1E982D: movss dword ptr [eax + 8], xmm2 */
    U32((eax + 0x8u), 0) = xm2.u[0];
    /* 1E9832: movss dword ptr [eax + 0xc], xmm3 */
    U32((eax + 0xCu), 0) = xm3.u[0];
    /* 1E9837: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1E983B: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 1E9840: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1E9844: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E9845: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E9846: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1E984A: jne 0x1e96d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E96D0; }
    /* 1E9850: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1E9854: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
L_1E9858: ;
    /* 1E9858: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1E985C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1E9860: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9862: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E9863: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1E9867: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1E986B: jne 0x1e96b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E96B0; }
L_1E9871: ;
    /* 1E9871: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E9872: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E9873: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E9874: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E9875: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9878: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
