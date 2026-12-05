/* 0x001C8280 — elevado automáticamente de 765 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C6CE0(void);
extern void fn_001C6D80(void);
extern void fn_001C6DE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001C8280(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4095);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1C8280: ;
    /* 1C8280: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8281: mov ebp, esp */
    ebp = esp;
    /* 1C8283: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8286: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8289: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C828A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C828B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C828C: mov edi, eax */
    edi = eax;
    /* 1C828E: cmp dword ptr [0x4a1f20], 2 */
    (void)lf_sub(&fl, U32(0x004A1F20u, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8295: je 0x1c8576 */
    if (CC_E(fl)) goto L_1C8576;
    /* 1C829B: mov esi, 5 */
    esi = 0x5u;
    /* 1C82A0: call 0x1c6de0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C6DE0)(esi);
    /* 1C82A5: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
    /* 1C82AB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C82AD: jbe 0x1c82c2 */
    if (CC_BE(fl)) goto L_1C82C2;
    /* 1C82AF: cmp ecx, 0xfb */
    (void)lf_sub(&fl, ecx, 0xFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C82B5: jbe 0x1c830e */
    if (CC_BE(fl)) goto L_1C830E;
    /* 1C82B7: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C6D80)();
    /* 1C82BC: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
L_1C82C2: ;
    /* 1C82C2: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_1C82C5: ;
    /* 1C82C5: mov edx, 0x100 */
    edx = 0x100u;
    /* 1C82CA: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C82CC: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1C82D0: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C82D3: mov ebx, eax */
    ebx = eax;
    /* 1C82D5: sub eax, dword ptr [esp + 0x18] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C82D9: cmova ebx, dword ptr [esp + 0x18] */
    if (CC_A(fl)) { ebx = P_U32((esp + 0x18u), 0); }
    /* 1C82DE: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 1C82E2: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1C82E6: movss xmm0, dword ptr [0x3b1a84] */
    xm0.u[0] = U32(0x003B1A84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C82EE: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1C82F4: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1C82F8: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C82FC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1C8300: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1C8304: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 1C8309: jmp 0x1c83b0 */
    goto L_1C83B0;
L_1C830E: ;
    /* 1C830E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1C8311: lea ebx, [ecx + ecx*2] */
    ebx = (ecx + ecx * 2);
    /* 1C8314: shl ebx, 3 */
    ebx = lf_shl(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8317: lea eax, [ebx + 0x753310] */
    eax = (ebx + 0x753310u);
    /* 1C831D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1C831F: mov dword ptr [ebx + 0x753328], ecx */
    U32((ebx + 0x753328u), 0) = (uint32_t)(ecx);
    /* 1C8325: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1C8328: mov dword ptr [ebx + 0x75332c], edx */
    U32((ebx + 0x75332Cu), 0) = (uint32_t)(edx);
    /* 1C832E: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1C8331: mov dword ptr [ebx + 0x753330], ecx */
    U32((ebx + 0x753330u), 0) = (uint32_t)(ecx);
    /* 1C8337: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1C833A: mov dword ptr [ebx + 0x753334], edx */
    U32((ebx + 0x753334u), 0) = (uint32_t)(edx);
    /* 1C8340: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1C8343: mov dword ptr [ebx + 0x753338], ecx */
    U32((ebx + 0x753338u), 0) = (uint32_t)(ecx);
    /* 1C8349: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 1C834C: mov dword ptr [ebx + 0x75333c], edx */
    U32((ebx + 0x75333Cu), 0) = (uint32_t)(edx);
    /* 1C8352: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8356: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* 1C835A: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1C8360: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8365: addss xmm0, dword ptr [edi + 4] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x4u), 0);
    /* 1C836A: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1C836E: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1C8374: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 1C8378: mov dword ptr [ebx + 0x753344], ecx */
    U32((ebx + 0x753344u), 0) = (uint32_t)(ecx);
    /* 1C837E: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1C8381: mov dword ptr [ebx + 0x753340], eax */
    U32((ebx + 0x753340u), 0) = (uint32_t)(eax);
    /* 1C8387: call 0x1c6ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6CE0)(ecx);
    /* 1C838C: mov dword ptr [ebx + 0x753350], eax */
    U32((ebx + 0x753350u), 0) = (uint32_t)(eax);
    /* 1C8392: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C8397: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C839A: mov dword ptr [0x4a1f5c], eax */
    U32(0x004A1F5Cu, 0) = (uint32_t)(eax);
    /* 1C839F: mov ecx, eax */
    ecx = eax;
    /* 1C83A1: jmp 0x1c82c5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1C82C5; }
L_1C83A6: ;
    /* 1C83A6: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1C83A9: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
    /* 1C83AF: nop  */
L_1C83B0: ;
    /* 1C83B0: cmp ecx, 0x100 */
    (void)lf_sub(&fl, ecx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C83B6: jb 0x1c8480 */
    if (CC_B(fl)) goto L_1C8480;
    /* 1C83BC: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C6D80)();
    /* 1C83C1: mov dword ptr [esp + 0x1c], 0xfe */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0xFEu);
    /* 1C83C9: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C83CC: mov ebx, eax */
    ebx = eax;
    /* 1C83CE: sub eax, dword ptr [esp + 0x1c] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C83D2: cmova ebx, dword ptr [esp + 0x1c] */
    if (CC_A(fl)) { ebx = P_U32((esp + 0x1Cu), 0); }
    /* 1C83D7: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 1C83DB: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1C83DF: mov ecx, dword ptr [0x754af8] */
    ecx = U32(0x00754AF8u, 0);
    /* 1C83E5: mov edx, dword ptr [0x754afc] */
    edx = U32(0x00754AFCu, 0);
    /* 1C83EB: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 1C83F0: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1C83F4: mov eax, dword ptr [0x754b00] */
    eax = U32(0x00754B00u, 0);
    /* 1C83F9: mov dword ptr [0x753328], ecx */
    U32(0x00753328u, 0) = (uint32_t)(ecx);
    /* 1C83FF: mov ecx, dword ptr [0x754b04] */
    ecx = U32(0x00754B04u, 0);
    /* 1C8405: mov dword ptr [0x75332c], edx */
    U32(0x0075332Cu, 0) = (uint32_t)(edx);
    /* 1C840B: mov edx, dword ptr [0x754b08] */
    edx = U32(0x00754B08u, 0);
    /* 1C8411: mov dword ptr [0x753330], eax */
    U32(0x00753330u, 0) = (uint32_t)(eax);
    /* 1C8416: mov eax, dword ptr [0x754b0c] */
    eax = U32(0x00754B0Cu, 0);
    /* 1C841B: mov dword ptr [0x753334], ecx */
    U32(0x00753334u, 0) = (uint32_t)(ecx);
    /* 1C8421: mov ecx, dword ptr [0x754b10] */
    ecx = U32(0x00754B10u, 0);
    /* 1C8427: mov dword ptr [0x753338], edx */
    U32(0x00753338u, 0) = (uint32_t)(edx);
    /* 1C842D: mov edx, dword ptr [0x754b14] */
    edx = U32(0x00754B14u, 0);
    /* 1C8433: mov dword ptr [0x75333c], eax */
    U32(0x0075333Cu, 0) = (uint32_t)(eax);
    /* 1C8438: mov eax, dword ptr [0x754b18] */
    eax = U32(0x00754B18u, 0);
    /* 1C843D: mov dword ptr [0x753340], ecx */
    U32(0x00753340u, 0) = (uint32_t)(ecx);
    /* 1C8443: mov ecx, dword ptr [0x754b1c] */
    ecx = U32(0x00754B1Cu, 0);
    /* 1C8449: mov dword ptr [0x753344], edx */
    U32(0x00753344u, 0) = (uint32_t)(edx);
    /* 1C844F: mov edx, dword ptr [0x754b20] */
    edx = U32(0x00754B20u, 0);
    /* 1C8455: mov dword ptr [0x753348], eax */
    U32(0x00753348u, 0) = (uint32_t)(eax);
    /* 1C845A: mov eax, dword ptr [0x754b24] */
    eax = U32(0x00754B24u, 0);
    /* 1C845F: mov dword ptr [0x75334c], ecx */
    U32(0x0075334Cu, 0) = (uint32_t)(ecx);
    /* 1C8465: mov dword ptr [0x4a1f5c], 2 */
    U32(0x004A1F5Cu, 0) = (uint32_t)(0x2u);
    /* 1C846F: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
    /* 1C8475: mov dword ptr [0x753350], edx */
    U32(0x00753350u, 0) = (uint32_t)(edx);
    /* 1C847B: mov dword ptr [0x753354], eax */
    U32(0x00753354u, 0) = (uint32_t)(eax);
L_1C8480: ;
    /* 1C8480: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1C8484: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* 1C8487: lea edx, [edx*8 + 0x753328] */
    edx = (edx * 8 + 0x753328u);
    /* 1C848E: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1C8491: lea eax, [edx + ecx*8] */
    eax = (edx + ecx * 8);
    /* 1C8494: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1C8498: jmp 0x1c84a0 */
    goto L_1C84A0;
L_1C849A: ;
    /* 1C849A: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1C849D: lea ecx, [ecx] */
    ecx = (ecx);
L_1C84A0: ;
    /* 1C84A0: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C84A4: addss xmm1, dword ptr [edi] */
    xm1.f[0] = xm1.f[0] + F32((edi), 0);
    /* 1C84A8: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1C84AE: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C84B3: addss xmm1, dword ptr [esi + 4] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x4u), 0);
    /* 1C84B8: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 1C84BC: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 1C84C2: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 1C84C6: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1C84C8: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1C84CB: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1C84CE: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 1C84D1: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1C84D4: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps((esp + 0x40u), &xm1);
    /* 1C84D9: movss xmm1, dword ptr [esp + 0x4c] */
    xm1.u[0] = P_U32((esp + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C84DF: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1C84E5: cvttss2si eax, dword ptr [esp + 0x24] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x24u), 0));
    /* 1C84EB: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C84F1: mov ecx, eax */
    ecx = eax;
    /* 1C84F3: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 1C84F9: cvttss2si eax, dword ptr [esp + 0x28] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x28u), 0));
    /* 1C84FF: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C8505: mov ebx, eax */
    ebx = eax;
    /* 1C8507: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 1C850D: cvttss2si eax, dword ptr [esp + 0x2c] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x2Cu), 0));
    /* 1C8513: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C8519: mov esi, eax */
    esi = eax;
    /* 1C851B: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 1C8521: cvttss2si eax, dword ptr [esp + 0x30] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x30u), 0));
    /* 1C8527: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C852A: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C852C: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C852F: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8531: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1C8534: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8537: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8539: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1C853D: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 1C8540: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8543: add edx, 0x18 */
    edx = lf_add(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8546: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8549: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C854B: mov dword ptr [ebp + 0x10], esi */
    U32((ebp + 0x10u), 0) = (uint32_t)(esi);
    /* 1C854E: jb 0x1c849a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1C849A; }
    /* 1C8554: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1C8558: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C855B: mov esi, dword ptr [0x4a1f5c] */
    esi = U32(0x004A1F5Cu, 0);
    /* 1C8561: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8563: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8565: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8567: mov dword ptr [0x4a1f5c], esi */
    U32(0x004A1F5Cu, 0) = (uint32_t)(esi);
    /* 1C856D: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1C8570: jg 0x1c83a6 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1C83A6; }
L_1C8576: ;
    /* 1C8576: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C8577: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C8578: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C8579: mov esp, ebp */
    esp = ebp;
    /* 1C857B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C857C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
