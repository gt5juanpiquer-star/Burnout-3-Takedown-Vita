extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0003C5A0 — elevado automáticamente de 1024 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_001CF513(void);
extern void fn_001CF611(void);
extern void fn_001D80F0(void);
extern void fn_0034F150(void);
extern void fn_0034FBE0(void);
extern void fn_0034FC90(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0003C5A0_elev(uint32_t edi, uint32_t a_s0)
{
    XB_COV(1532);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 528 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3C5A0: ;
    /* 3C5A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C5A1: mov ebp, esp */
    ebp = esp;
    /* 3C5A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C5A6: sub esp, 0x178 */
    esp = lf_sub(&fl, esp, 0x178u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C5AC: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3C5AE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C5AF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C5B0: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 3C5B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C5B3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3C5B5: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3C5BA: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 3C5BD: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 3C5C0: movaps xmm0, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm0, (esi + 0x40u));
    /* 3C5C4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3C5C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3C5C8: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 3C5CD: jbe 0x3c99a */
    if (CC_BE(fl)) goto L_3C99A;
L_3C5D3: ;
    /* 3C5D3: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C5D8: movss xmm1, dword ptr [ebp + 8] */
    xm1.u[0] = U32((ebp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3C5DD: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 3C5E0: jbe 0x3c98b */
    if (CC_BE(fl)) goto L_3C98B;
    /* 3C5E6: comiss xmm1, dword ptr [esi + 0x30] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x30u), 0));
    /* 3C5EA: jbe 0x3c98b */
    if (CC_BE(fl)) goto L_3C98B;
    /* 3C5F0: subss xmm1, dword ptr [esi + 0x30] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x30u), 0);
    /* 3C5F5: movaps xmm2, xmmword ptr [0x3fc2a0] */
    lf_load_ps(&xm2, 0x003FC2A0u);
    /* 3C5FC: movaps xmm3, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm3, (esi + 0x10u));
    /* 3C600: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 3C603: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 3C607: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 3C60D: lea ecx, [esp + 0x78] */
    ecx = (esp + 0x78u);
    /* 3C611: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C615: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 3C619: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 3C61C: lea edx, [esp + 0xa0] */
    edx = (esp + 0xA0u);
    /* 3C623: movss dword ptr [esp + 0xa0], xmm1 */
    P_U32((esp + 0xA0u), 0) = xm1.u[0];
    /* 3C62C: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C630: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 3C634: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 3C637: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 3C63A: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 3C63D: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 3C640: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 3C648: movss xmm0, dword ptr [esp + 0xbc] */
    xm0.u[0] = P_U32((esp + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C651: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 3C657: movss xmm0, dword ptr [esp + 0xb4] */
    xm0.u[0] = P_U32((esp + 0xB4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C660: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 3C666: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = P_U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C66C: maxss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* 3C672: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* 3C67B: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 3C683: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 3C687: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 3C68F: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 3C693: mulss xmm1, dword ptr [esp + 0xcc] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0xCCu), 0);
    /* 3C69C: cvttss2si eax, xmm1 */
    eax = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 3C6A0: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 3C6A4: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 3C6A8: mulss xmm1, dword ptr [0x3b1fdc] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1FDCu, 0);
    /* 3C6B0: movss dword ptr [esp + 0xcc], xmm1 */
    P_U32((esp + 0xCCu), 0) = xm1.u[0];
    /* 3C6B9: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm0, (esp + 0xC0u));
    /* 3C6C1: mulss xmm1, dword ptr [0x3a1608] */
    xm1.f[0] = xm1.f[0] * F32(0x003A1608u, 0);
    /* 3C6C9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C6CA: movaps xmmword ptr [esp + 0x164], xmm0 */
    lf_store_ps_p((esp + 0x164u), &xm0);
    /* 3C6D2: movss xmm3, dword ptr [esp + 0x164] */
    xm3.u[0] = P_U32((esp + 0x164u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 3C6DB: movaps xmmword ptr [esp + 0x174], xmm0 */
    lf_store_ps_p((esp + 0x174u), &xm0);
    /* 3C6E3: movaps xmmword ptr [esp + 0x154], xmm0 */
    lf_store_ps_p((esp + 0x154u), &xm0);
    /* 3C6EB: movss xmm0, dword ptr [esp + 0x15c] */
    xm0.u[0] = P_U32((esp + 0x15Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C6F4: lea ecx, [esp + 0x114] */
    ecx = (esp + 0x114u);
    /* 3C6FB: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 3C700: movss dword ptr [esp + 0xa8], xmm3 */
    P_U32((esp + 0xA8u), 0) = xm3.u[0];
    /* 3C709: movss xmm3, dword ptr [esp + 0x178] */
    xm3.u[0] = P_U32((esp + 0x178u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 3C712: movss dword ptr [esp + 0xb0], xmm0 */
    P_U32((esp + 0xB0u), 0) = xm0.u[0];
    /* 3C71B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3C71E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C71F: lea ecx, [esp + 0xac] */
    ecx = (esp + 0xACu);
    /* 3C726: movss dword ptr [esp + 0xb0], xmm3 */
    P_U32((esp + 0xB0u), 0) = xm3.u[0];
    /* 3C72F: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 3C735: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 3C73B: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 3C741: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 3C747: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 3C74D: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 3C753: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 3C759: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 3C75F: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 3C765: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 3C76B: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 3C771: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 3C777: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* 3C77D: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* 3C783: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 3C789: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* 3C78F: call 0x1cf611 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_001CF611)(ecx, P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
    /* 3C794: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3C797: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 3C79F: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 3C7A5: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 3C7AB: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 3C7B1: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 3C7B7: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 3C7BD: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 3C7C3: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 3C7C9: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 3C7CF: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 3C7D5: movss dword ptr [esp + 0x5c], xmm6 */
    P_U32((esp + 0x5Cu), 0) = xm6.u[0];
    /* 3C7DB: movss dword ptr [esp + 0x48], xmm6 */
    P_U32((esp + 0x48u), 0) = xm6.u[0];
    /* 3C7E1: movss xmm0, dword ptr [esp + 0xb0] */
    xm0.u[0] = P_U32((esp + 0xB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C7EA: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 3C7EE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C7EF: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 3C7F5: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C7FE: lea eax, [esp + 0x114] */
    eax = (esp + 0x114u);
    /* 3C805: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C806: mov ecx, edx */
    ecx = edx;
    /* 3C808: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 3C80E: movss xmm0, dword ptr [esp + 0xc0] */
    xm0.u[0] = P_U32((esp + 0xC0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C817: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C818: movss dword ptr [esp + 0x40], xmm6 */
    P_U32((esp + 0x40u), 0) = xm6.u[0];
    /* 3C81E: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* 3C824: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 3C82A: call 0x1cf513 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF513)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3C82F: push 0x4d6ab0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6AB0u;
    /* 3C834: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C835: lea eax, [esp + 0xd8] */
    eax = (esp + 0xD8u);
    /* 3C83C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C83D: call 0x1cf513 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF513)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3C842: lea ecx, [esp + 0xd0] */
    ecx = (esp + 0xD0u);
    /* 3C849: mov edx, ecx */
    edx = ecx;
    /* 3C84B: mov dword ptr [esp + 0x90], ecx */
    P_U32((esp + 0x90u), 0) = (uint32_t)(ecx);
    /* 3C852: mov dword ptr [esp + 0x74], edx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(edx);
    /* 3C856: mov ecx, dword ptr [esp + 0x90] */
    ecx = P_U32((esp + 0x90u), 0);
    /* 3C85D: mov eax, dword ptr [esp + 0x74] */
    eax = P_U32((esp + 0x74u), 0);
    /* 3C861: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 3C864: movaps xmm2, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm2, (ecx + 0x10u));
    /* 3C868: movaps xmm3, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm3, (ecx + 0x20u));
    /* 3C86C: movaps xmm5, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm5, (ecx + 0x30u));
    /* 3C870: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 3C873: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 3C876: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 3C879: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 3C87C: unpcklps xmm3, xmm5 */
    lf_unpcklps(&xm3, &xm5);
    /* 3C87F: unpckhps xmm4, xmm5 */
    lf_unpckhps(&xm4, &xm5);
    /* 3C882: movlps qword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0]; U32((eax), 4) = xm0.u[1];
    /* 3C885: movlps qword ptr [eax + 8], xmm3 */
    U32((eax + 0x8u), 0) = xm3.u[0]; U32((eax + 0x8u), 4) = xm3.u[1];
    /* 3C889: movhps qword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[2]; U32((eax + 0x10u), 4) = xm0.u[3];
    /* 3C88D: movhps qword ptr [eax + 0x18], xmm3 */
    U32((eax + 0x18u), 0) = xm3.u[2]; U32((eax + 0x18u), 4) = xm3.u[3];
    /* 3C891: movlps qword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0]; U32((eax + 0x20u), 4) = xm1.u[1];
    /* 3C895: movlps qword ptr [eax + 0x28], xmm4 */
    U32((eax + 0x28u), 0) = xm4.u[0]; U32((eax + 0x28u), 4) = xm4.u[1];
    /* 3C899: movhps qword ptr [eax + 0x30], xmm1 */
    U32((eax + 0x30u), 0) = xm1.u[2]; U32((eax + 0x30u), 4) = xm1.u[3];
    /* 3C89D: movhps qword ptr [eax + 0x38], xmm4 */
    U32((eax + 0x38u), 0) = xm4.u[2]; U32((eax + 0x38u), 4) = xm4.u[3];
    /* 3C8A1: movss xmm1, dword ptr [0x3a6d74] */
    xm1.u[0] = U32(0x003A6D74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3C8A9: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C8AF: movss dword ptr [esp + 0x98], xmm1 */
    P_U32((esp + 0x98u), 0) = xm1.u[0];
    /* 3C8B8: movss dword ptr [esp + 0x9c], xmm0 */
    P_U32((esp + 0x9Cu), 0) = xm0.u[0];
    /* 3C8C1: movss xmm0, dword ptr [esp + 0x9c] */
    xm0.u[0] = P_U32((esp + 0x9Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C8CA: minss xmm0, dword ptr [esp + 0x98] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x98u), 0));
    /* 3C8D3: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 3C8D9: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C8DF: movss dword ptr [esp + 0x84], xmm1 */
    P_U32((esp + 0x84u), 0) = xm1.u[0];
    /* 3C8E8: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* 3C8F1: movss xmm0, dword ptr [esp + 0x94] */
    xm0.u[0] = P_U32((esp + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C8FA: minss xmm0, dword ptr [esp + 0x84] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x84u), 0));
    /* 3C903: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 3C909: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C90F: movss dword ptr [esp + 0x8c], xmm1 */
    P_U32((esp + 0x8Cu), 0) = xm1.u[0];
    /* 3C918: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 3C91E: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C924: minss xmm0, dword ptr [esp + 0x8c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8Cu), 0));
    /* 3C92D: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 3C936: movss xmm0, dword ptr [esp + 0x80] */
    xm0.u[0] = P_U32((esp + 0x80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C93F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 3C945: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C94B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 3C951: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3C957: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 3C95C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 3C962: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* 3C968: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 3C96D: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 3C971: mov ecx, 0x60 */
    ecx = 0x60u;
    /* 3C976: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 3C97B: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 3C97E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3C97F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3C981: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 3C983: call 0x1d80f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D80F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 3C988: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_3C98B: ;
    /* 3C98B: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 3C98E: add esi, 0x60 */
    esi = lf_add(&fl, esi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 3C991: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3C992: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3C994: jb 0x3c5d3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3C5D3; }
L_3C99A: ;
    /* 3C99A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3C99B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3C99C: mov esp, ebp */
    esp = ebp;
    /* 3C99E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3C99F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0003C5A0_nat(uint32_t edi, uint32_t a_s0);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0003C5A0(uint32_t edi, uint32_t a_s0)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0003C5A0U)) return fn_0003C5A0_elev(edi, a_s0); 
    return fn_0003C5A0_nat(edi, a_s0);      /* (18-dic) dibujo: sin comparador (dibujaría dos veces) */
    if (!cmp_on_()) return fn_0003C5A0_nat(edi, a_s0);
    {
        uint32_t re_, rn_;
        re_ = fn_0003C5A0_elev(edi, a_s0);
        rn_ = fn_0003C5A0_nat(edi, a_s0); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 3C5A0 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 3C5A0 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
