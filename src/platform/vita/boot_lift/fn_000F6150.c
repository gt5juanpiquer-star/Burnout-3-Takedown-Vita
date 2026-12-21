/* 0x000F6150 — elevado automáticamente de 2643 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_00011900(void);
extern void fn_00013D60(void);
extern void fn_00043E00(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000F6150(uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2915);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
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
    esp = lf_base + 464 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F6150: ;
    /* F6150: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6151: mov ebp, esp */
    ebp = esp;
    /* F6153: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F6156: sub esp, 0xe8 */
    esp = lf_sub(&fl, esp, 0xE8u, 0xFFFFFFFFu, 0x80000000u);
    /* F615C: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* F6161: mov ecx, dword ptr [eax + 0x48] */
    ecx = U32((eax + 0x48u), 0);
    /* F6164: mov edx, dword ptr [eax + 0x4c] */
    edx = U32((eax + 0x4Cu), 0);
    /* F6167: movss xmm0, dword ptr [0x3a2bc8] */
    xm0.u[0] = U32(0x003A2BC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F616F: divss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] / F32((edi + 0x8u), 0);
    /* F6174: mov eax, dword ptr [0x464984] */
    eax = U32(0x00464984u, 0);
    /* F6179: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F617A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F617B: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* F6181: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* F6185: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* F6189: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* F618E: movss xmm1, dword ptr [0x3b2254] */
    xm1.u[0] = U32(0x003B2254u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F6196: movss xmm2, dword ptr [0x3b1dc4] */
    xm2.u[0] = U32(0x003B1DC4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F619E: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* F61A1: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* F61A7: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* F61AB: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* F61B1: movss xmm1, dword ptr [0x3b2250] */
    xm1.u[0] = U32(0x003B2250u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F61B9: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* F61BD: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* F61C3: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* F61C7: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* F61CD: movss xmm1, dword ptr [ebp + 0xc] */
    xm1.u[0] = U32((ebp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F61D2: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* F61D5: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* F61D9: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* F61DD: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* F61E1: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* F61E5: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* F61E9: jb 0xf6797 */
    if (CC_B(fl)) goto L_F6797;
    /* F61EF: comiss xmm1, dword ptr [0x396268] */
    lf_comiss(&fl, xm1.f[0], F32(0x00396268u, 0));
    /* F61F6: jb 0xf61fd */
    if (CC_B(fl)) goto L_F61FD;
    /* F61F8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F61FB: jmp 0xf620c */
    goto L_F620C;
L_F61FD: ;
    /* F61FD: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* F6201: subss xmm1, dword ptr [0x3b1c10] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1C10u, 0);
    /* F6209: movaps xmm0, xmm1 */
    xm0 = xm1;
L_F620C: ;
    /* F620C: lea ecx, [esp + 0xb0] */
    ecx = (esp + 0xB0u);
    /* F6213: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6214: mov eax, 0x4092f0 */
    eax = 0x4092F0u;
    /* F6219: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* F621E: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* F6221: movss xmm3, dword ptr [esp + 0x5c] */
    xm3.u[0] = P_U32((esp + 0x5Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F6227: mulss xmm3, dword ptr [edi + 8] */
    xm3.f[0] = xm3.f[0] * F32((edi + 0x8u), 0);
    /* F622C: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* F622F: movss xmm2, dword ptr [esp + 0x54] */
    xm2.u[0] = P_U32((esp + 0x54u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F6235: mulss xmm3, dword ptr [0x3b1e7c] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1E7Cu, 0);
    /* F623D: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* F6242: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* F6246: movaps xmmword ptr [esp + 0x84], xmm0 */
    lf_store_ps_p((esp + 0x84u), &xm0);
    /* F624E: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* F6252: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* F625A: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* F625E: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* F6266: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* F626A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* F626D: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* F6271: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* F6277: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F627D: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* F6282: mulss xmm0, dword ptr [0x3b224c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B224Cu, 0);
    /* F628A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F628D: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* F6291: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6292: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* F6296: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* F629A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F629B: lea eax, [esp + 0x68] */
    eax = (esp + 0x68u);
    /* F629F: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* F62A5: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* F62AB: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* F62B1: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* F62B7: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* F62BC: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* F62BF: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F62C2: mov esi, dword ptr [0x4a2140] */
    esi = U32(0x004A2140u, 0);
    /* F62C8: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* F62CB: movaps xmmword ptr [esp + 0x18], xmm1 */
    lf_store_ps_p((esp + 0x18u), &xm1);
    /* F62D0: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F62D6: movss dword ptr [esi + 0x19230], xmm0 */
    U32((esi + 0x19230u), 0) = xm0.u[0];
    /* F62DE: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F62E4: movss dword ptr [esi + 0x19234], xmm0 */
    U32((esi + 0x19234u), 0) = xm0.u[0];
    /* F62EC: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F62F2: movss dword ptr [esi + 0x19238], xmm0 */
    U32((esi + 0x19238u), 0) = xm0.u[0];
    /* F62FA: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6300: mov dword ptr [esi + 0x19248], ebx */
    U32((esi + 0x19248u), 0) = (uint32_t)(ebx);
    /* F6306: movss dword ptr [esi + 0x19240], xmm0 */
    U32((esi + 0x19240u), 0) = xm0.u[0];
    /* F630E: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6314: movss dword ptr [esi + 0x19244], xmm0 */
    U32((esi + 0x19244u), 0) = xm0.u[0];
    /* F631C: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6322: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F6328: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F632E: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* F6332: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6333: lea edx, [esp + 0x7c] */
    edx = (esp + 0x7Cu);
    /* F6337: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F633D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F6340: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6341: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* F6345: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* F634B: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* F6350: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F6353: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* F6356: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* F6359: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* F635E: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6364: movss dword ptr [esi + 0x19250], xmm0 */
    U32((esi + 0x19250u), 0) = xm0.u[0];
    /* F636C: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6372: movss dword ptr [esi + 0x19254], xmm0 */
    U32((esi + 0x19254u), 0) = xm0.u[0];
    /* F637A: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6380: movss dword ptr [esi + 0x19258], xmm0 */
    U32((esi + 0x19258u), 0) = xm0.u[0];
    /* F6388: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F638E: mov dword ptr [esi + 0x19268], ebx */
    U32((esi + 0x19268u), 0) = (uint32_t)(ebx);
    /* F6394: movss dword ptr [esi + 0x19260], xmm0 */
    U32((esi + 0x19260u), 0) = xm0.u[0];
    /* F639C: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F63A2: movss dword ptr [esi + 0x19264], xmm0 */
    U32((esi + 0x19264u), 0) = xm0.u[0];
    /* F63AA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F63AD: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F63B3: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* F63B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F63B8: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* F63BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F63C0: lea eax, [esp + 0x78] */
    eax = (esp + 0x78u);
    /* F63C4: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* F63CA: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* F63D0: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* F63D5: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* F63D8: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F63DB: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* F63DE: movaps xmmword ptr [esp + 0x28], xmm1 */
    lf_store_ps_p((esp + 0x28u), &xm1);
    /* F63E3: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F63E9: movss dword ptr [esi + 0x19270], xmm0 */
    U32((esi + 0x19270u), 0) = xm0.u[0];
    /* F63F1: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F63F7: movss dword ptr [esi + 0x19274], xmm0 */
    U32((esi + 0x19274u), 0) = xm0.u[0];
    /* F63FF: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6405: movss dword ptr [esi + 0x19278], xmm0 */
    U32((esi + 0x19278u), 0) = xm0.u[0];
    /* F640D: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6413: mov dword ptr [esi + 0x19288], ebx */
    U32((esi + 0x19288u), 0) = (uint32_t)(ebx);
    /* F6419: movss dword ptr [esi + 0x19280], xmm0 */
    U32((esi + 0x19280u), 0) = xm0.u[0];
    /* F6421: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6427: movss dword ptr [esi + 0x19284], xmm0 */
    U32((esi + 0x19284u), 0) = xm0.u[0];
    /* F642F: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6435: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* F6439: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F643A: lea eax, [esp + 0x8c] */
    eax = (esp + 0x8Cu);
    /* F6441: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* F6447: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F644A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F644B: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* F6452: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* F6458: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* F645E: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* F6463: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F6466: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* F6469: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* F646C: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* F6471: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6477: movss dword ptr [esi + 0x19290], xmm0 */
    U32((esi + 0x19290u), 0) = xm0.u[0];
    /* F647F: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6485: movss dword ptr [esi + 0x19294], xmm0 */
    U32((esi + 0x19294u), 0) = xm0.u[0];
    /* F648D: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6493: movss dword ptr [esi + 0x19298], xmm0 */
    U32((esi + 0x19298u), 0) = xm0.u[0];
    /* F649B: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F64A1: mov dword ptr [esi + 0x192a8], ebx */
    U32((esi + 0x192A8u), 0) = (uint32_t)(ebx);
    /* F64A7: movss dword ptr [esi + 0x192a0], xmm0 */
    U32((esi + 0x192A0u), 0) = xm0.u[0];
    /* F64AF: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F64B5: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F64B8: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F64BD: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F64C2: movss dword ptr [esi + 0x192a4], xmm0 */
    U32((esi + 0x192A4u), 0) = xm0.u[0];
    /* F64CA: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F64CF: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F64D1: add esi, 0x19230 */
    esi = lf_add(&fl, esi, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F64D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F64D8: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* F64DA: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* F64DC: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F64E1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F64E4: movss xmm3, dword ptr [esp + 0x68] */
    xm3.u[0] = P_U32((esp + 0x68u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F64EA: mulss xmm3, dword ptr [edi + 8] */
    xm3.f[0] = xm3.f[0] * F32((edi + 0x8u), 0);
    /* F64EF: mulss xmm3, dword ptr [0x3b1e7c] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1E7Cu, 0);
    /* F64F7: movss xmm2, dword ptr [esp + 0x60] */
    xm2.u[0] = P_U32((esp + 0x60u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F64FD: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* F6501: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F6504: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* F6508: movss xmm3, dword ptr [esp + 0x6c] */
    xm3.u[0] = P_U32((esp + 0x6Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F650E: mulss xmm3, dword ptr [edi + 8] */
    xm3.f[0] = xm3.f[0] * F32((edi + 0x8u), 0);
    /* F6513: mulss xmm3, dword ptr [0x3b224c] */
    xm3.f[0] = xm3.f[0] * F32(0x003B224Cu, 0);
    /* F651B: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* F6521: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* F6525: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F6528: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* F652C: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* F6530: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* F6536: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F653C: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* F6542: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* F6548: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6549: lea edx, [esp + 0x84] */
    edx = (esp + 0x84u);
    /* F6550: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6551: lea eax, [esp + 0x78] */
    eax = (esp + 0x78u);
    /* F6555: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* F655A: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* F655D: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F6560: mov esi, dword ptr [0x4a2140] */
    esi = U32(0x004A2140u, 0);
    /* F6566: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* F6569: movaps xmmword ptr [esp + 0x28], xmm1 */
    lf_store_ps_p((esp + 0x28u), &xm1);
    /* F656E: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6574: movss dword ptr [esi + 0x19230], xmm0 */
    U32((esi + 0x19230u), 0) = xm0.u[0];
    /* F657C: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6582: movss dword ptr [esi + 0x19234], xmm0 */
    U32((esi + 0x19234u), 0) = xm0.u[0];
    /* F658A: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6590: movss dword ptr [esi + 0x19238], xmm0 */
    U32((esi + 0x19238u), 0) = xm0.u[0];
    /* F6598: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F659E: mov dword ptr [esi + 0x19248], ebx */
    U32((esi + 0x19248u), 0) = (uint32_t)(ebx);
    /* F65A4: movss dword ptr [esi + 0x19240], xmm0 */
    U32((esi + 0x19240u), 0) = xm0.u[0];
    /* F65AC: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F65B2: movss dword ptr [esi + 0x19244], xmm0 */
    U32((esi + 0x19244u), 0) = xm0.u[0];
    /* F65BA: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F65C0: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* F65C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F65C5: lea ecx, [esp + 0x8c] */
    ecx = (esp + 0x8Cu);
    /* F65CC: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* F65D2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F65D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F65D6: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* F65DD: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* F65E3: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* F65E9: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* F65EE: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* F65F1: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F65F4: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* F65F7: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* F65FC: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6602: movss xmm1, dword ptr [esp + 0x74] */
    xm1.u[0] = P_U32((esp + 0x74u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F6608: movss dword ptr [esi + 0x19250], xmm0 */
    U32((esi + 0x19250u), 0) = xm0.u[0];
    /* F6610: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6616: movss dword ptr [esi + 0x19254], xmm0 */
    U32((esi + 0x19254u), 0) = xm0.u[0];
    /* F661E: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6624: movss dword ptr [esi + 0x19258], xmm0 */
    U32((esi + 0x19258u), 0) = xm0.u[0];
    /* F662C: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6632: mov dword ptr [esi + 0x19268], ebx */
    U32((esi + 0x19268u), 0) = (uint32_t)(ebx);
    /* F6638: movss dword ptr [esi + 0x19260], xmm0 */
    U32((esi + 0x19260u), 0) = xm0.u[0];
    /* F6640: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6646: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* F664A: movss dword ptr [esi + 0x19264], xmm0 */
    U32((esi + 0x19264u), 0) = xm0.u[0];
    /* F6652: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F6655: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6656: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* F665D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F665E: lea eax, [esp + 0x88] */
    eax = (esp + 0x88u);
    /* F6665: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* F666B: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* F6671: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* F6677: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* F667C: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* F667F: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F6682: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* F6685: movaps xmmword ptr [esp + 0x38], xmm1 */
    lf_store_ps_p((esp + 0x38u), &xm1);
    /* F668A: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6690: movss dword ptr [esi + 0x19270], xmm0 */
    U32((esi + 0x19270u), 0) = xm0.u[0];
    /* F6698: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F669E: movss dword ptr [esi + 0x19274], xmm0 */
    U32((esi + 0x19274u), 0) = xm0.u[0];
    /* F66A6: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F66AC: movss dword ptr [esi + 0x19278], xmm0 */
    U32((esi + 0x19278u), 0) = xm0.u[0];
    /* F66B4: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F66BA: mov dword ptr [esi + 0x19288], ebx */
    U32((esi + 0x19288u), 0) = (uint32_t)(ebx);
    /* F66C0: movss dword ptr [esi + 0x19280], xmm0 */
    U32((esi + 0x19280u), 0) = xm0.u[0];
    /* F66C8: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F66CE: movss dword ptr [esi + 0x19284], xmm0 */
    U32((esi + 0x19284u), 0) = xm0.u[0];
    /* F66D6: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F66DC: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* F66E2: movss xmm0, dword ptr [esp + 0x7c] */
    xm0.u[0] = P_U32((esp + 0x7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F66E8: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* F66EC: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* F66F2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F66F5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F66F6: lea edx, [esp + 0x9c] */
    edx = (esp + 0x9Cu);
    /* F66FD: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* F6703: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6704: lea eax, [esp + 0x90] */
    eax = (esp + 0x90u);
    /* F670B: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* F6710: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F6713: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* F6716: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* F6719: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* F671E: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6724: movss dword ptr [esi + 0x19290], xmm0 */
    U32((esi + 0x19290u), 0) = xm0.u[0];
    /* F672C: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6732: movss dword ptr [esi + 0x19294], xmm0 */
    U32((esi + 0x19294u), 0) = xm0.u[0];
    /* F673A: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6740: movss dword ptr [esi + 0x19298], xmm0 */
    U32((esi + 0x19298u), 0) = xm0.u[0];
    /* F6748: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F674E: mov dword ptr [esi + 0x192a8], ebx */
    U32((esi + 0x192A8u), 0) = (uint32_t)(ebx);
    /* F6754: movss dword ptr [esi + 0x192a0], xmm0 */
    U32((esi + 0x192A0u), 0) = xm0.u[0];
    /* F675C: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = P_U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6762: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* F6765: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F676A: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F676F: movss dword ptr [esi + 0x192a4], xmm0 */
    U32((esi + 0x192A4u), 0) = xm0.u[0];
    /* F6777: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F677C: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F677E: add esi, 0x19230 */
    esi = lf_add(&fl, esi, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F6784: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6785: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* F6787: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* F6789: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F678E: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6794: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_F6797: ;
    /* F6797: movaps xmm3, xmmword ptr [edi] */
    lf_load_ps(&xm3, (edi));
    /* F679A: mov esi, dword ptr [0x4a2140] */
    esi = U32(0x004A2140u, 0);
    /* F67A0: movss xmm1, dword ptr [esp + 0x58] */
    xm1.u[0] = P_U32((esp + 0x58u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F67A6: mulss xmm1, dword ptr [edi + 8] */
    xm1.f[0] = xm1.f[0] * F32((edi + 0x8u), 0);
    /* F67AB: mulss xmm1, dword ptr [0x3b1e7c] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1E7Cu, 0);
    /* F67B3: movss xmm2, dword ptr [esp + 0x5c] */
    xm2.u[0] = P_U32((esp + 0x5Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F67B9: mulss xmm2, dword ptr [edi + 8] */
    xm2.f[0] = xm2.f[0] * F32((edi + 0x8u), 0);
    /* F67BE: mulss xmm2, dword ptr [0x3b224c] */
    xm2.f[0] = xm2.f[0] * F32(0x003B224Cu, 0);
    /* F67C6: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F67CA: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* F67CE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F67D1: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* F67D7: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* F67DD: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F67E3: movaps xmm4, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm4, (esp + 0x10u));
    /* F67E8: addps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    xm4.f[1] = xm4.f[1] + xm3.f[1];
    xm4.f[2] = xm4.f[2] + xm3.f[2];
    xm4.f[3] = xm4.f[3] + xm3.f[3];
    /* F67EB: movaps xmmword ptr [esp + 0x10], xmm4 */
    lf_store_ps_p((esp + 0x10u), &xm4);
    /* F67F0: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F67F6: movss dword ptr [esi + 0x19230], xmm3 */
    U32((esi + 0x19230u), 0) = xm3.u[0];
    /* F67FE: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F6804: movss xmm4, dword ptr [esp + 0x3c] */
    xm4.u[0] = P_U32((esp + 0x3Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F680A: movss dword ptr [esi + 0x19234], xmm3 */
    U32((esi + 0x19234u), 0) = xm3.u[0];
    /* F6812: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F6818: movss dword ptr [esi + 0x19238], xmm3 */
    U32((esi + 0x19238u), 0) = xm3.u[0];
    /* F6820: movss xmm3, dword ptr [esp + 0x38] */
    xm3.u[0] = P_U32((esp + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F6826: mov dword ptr [esi + 0x19248], ebx */
    U32((esi + 0x19248u), 0) = (uint32_t)(ebx);
    /* F682C: movss dword ptr [esi + 0x19240], xmm3 */
    U32((esi + 0x19240u), 0) = xm3.u[0];
    /* F6834: movss dword ptr [esi + 0x19244], xmm4 */
    U32((esi + 0x19244u), 0) = xm4.u[0];
    /* F683C: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* F6842: movaps xmm2, xmmword ptr [edi] */
    lf_load_ps(&xm2, (edi));
    /* F6845: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* F684B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F6851: movaps xmm5, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm5, (esp + 0x10u));
    /* F6856: addps xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    xm5.f[1] = xm5.f[1] + xm2.f[1];
    xm5.f[2] = xm5.f[2] + xm2.f[2];
    xm5.f[3] = xm5.f[3] + xm2.f[3];
    /* F6859: movaps xmmword ptr [esp + 0x10], xmm5 */
    lf_store_ps_p((esp + 0x10u), &xm5);
    /* F685E: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F6864: movss dword ptr [esi + 0x19250], xmm2 */
    U32((esi + 0x19250u), 0) = xm2.u[0];
    /* F686C: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F6872: movss dword ptr [esi + 0x19254], xmm2 */
    U32((esi + 0x19254u), 0) = xm2.u[0];
    /* F687A: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F6880: movss dword ptr [esi + 0x19258], xmm2 */
    U32((esi + 0x19258u), 0) = xm2.u[0];
    /* F6888: movss xmm2, dword ptr [esp + 0x40] */
    xm2.u[0] = P_U32((esp + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F688E: mov dword ptr [esi + 0x19268], ebx */
    U32((esi + 0x19268u), 0) = (uint32_t)(ebx);
    /* F6894: movss dword ptr [esi + 0x19264], xmm4 */
    U32((esi + 0x19264u), 0) = xm4.u[0];
    /* F689C: movss dword ptr [esi + 0x19260], xmm2 */
    U32((esi + 0x19260u), 0) = xm2.u[0];
    /* F68A4: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* F68AA: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* F68AD: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* F68B3: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F68B9: movaps xmm4, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm4, (esp + 0x10u));
    /* F68BE: addps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    xm4.f[1] = xm4.f[1] + xm1.f[1];
    xm4.f[2] = xm4.f[2] + xm1.f[2];
    xm4.f[3] = xm4.f[3] + xm1.f[3];
    /* F68C1: movaps xmmword ptr [esp + 0x10], xmm4 */
    lf_store_ps_p((esp + 0x10u), &xm4);
    /* F68C6: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F68CC: movss dword ptr [esi + 0x19270], xmm1 */
    U32((esi + 0x19270u), 0) = xm1.u[0];
    /* F68D4: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F68DA: movss dword ptr [esi + 0x19274], xmm1 */
    U32((esi + 0x19274u), 0) = xm1.u[0];
    /* F68E2: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F68E8: movss dword ptr [esi + 0x19278], xmm1 */
    U32((esi + 0x19278u), 0) = xm1.u[0];
    /* F68F0: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F68F6: mov dword ptr [esi + 0x19288], ebx */
    U32((esi + 0x19288u), 0) = (uint32_t)(ebx);
    /* F68FC: movss dword ptr [esi + 0x19280], xmm3 */
    U32((esi + 0x19280u), 0) = xm3.u[0];
    /* F6904: movss dword ptr [esi + 0x19284], xmm1 */
    U32((esi + 0x19284u), 0) = xm1.u[0];
    /* F690C: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* F6912: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* F6918: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F691E: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F6921: movaps xmm3, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm3, (esp + 0x10u));
    /* F6926: addps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    xm3.f[1] = xm3.f[1] + xm0.f[1];
    xm3.f[2] = xm3.f[2] + xm0.f[2];
    xm3.f[3] = xm3.f[3] + xm0.f[3];
    /* F6929: movaps xmmword ptr [esp + 0x10], xmm3 */
    lf_store_ps_p((esp + 0x10u), &xm3);
    /* F692E: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6934: movss dword ptr [esi + 0x19290], xmm0 */
    U32((esi + 0x19290u), 0) = xm0.u[0];
    /* F693C: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6942: movss dword ptr [esi + 0x19294], xmm0 */
    U32((esi + 0x19294u), 0) = xm0.u[0];
    /* F694A: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6950: movss dword ptr [esi + 0x19298], xmm0 */
    U32((esi + 0x19298u), 0) = xm0.u[0];
    /* F6958: mov dword ptr [esi + 0x192a8], ebx */
    U32((esi + 0x192A8u), 0) = (uint32_t)(ebx);
    /* F695E: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F6963: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F6968: movss dword ptr [esi + 0x192a0], xmm2 */
    U32((esi + 0x192A0u), 0) = xm2.u[0];
    /* F6970: movss dword ptr [esi + 0x192a4], xmm1 */
    U32((esi + 0x192A4u), 0) = xm1.u[0];
    /* F6978: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F697D: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F697F: add esi, 0x19230 */
    esi = lf_add(&fl, esi, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F6985: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6986: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* F6988: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* F698A: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F698F: mov esi, dword ptr [0x4a2140] */
    esi = U32(0x004A2140u, 0);
    /* F6995: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F699B: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* F69A0: mulss xmm0, dword ptr [0x3b1e7c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E7Cu, 0);
    /* F69A8: movss xmm2, dword ptr [esp + 0x60] */
    xm2.u[0] = P_U32((esp + 0x60u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F69AE: movss xmm1, dword ptr [esp + 0x6c] */
    xm1.u[0] = P_U32((esp + 0x6Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F69B4: mulss xmm1, dword ptr [edi + 8] */
    xm1.f[0] = xm1.f[0] * F32((edi + 0x8u), 0);
    /* F69B9: mulss xmm1, dword ptr [0x3b224c] */
    xm1.f[0] = xm1.f[0] * F32(0x003B224Cu, 0);
    /* F69C1: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* F69C5: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* F69C9: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* F69CC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F69CF: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* F69D2: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* F69D6: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* F69D9: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* F69DF: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* F69E5: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F69EB: movaps xmm4, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm4, (esp + 0x20u));
    /* F69F0: addps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    xm4.f[1] = xm4.f[1] + xm1.f[1];
    xm4.f[2] = xm4.f[2] + xm1.f[2];
    xm4.f[3] = xm4.f[3] + xm1.f[3];
    /* F69F3: movaps xmmword ptr [esp + 0x20], xmm4 */
    lf_store_ps_p((esp + 0x20u), &xm4);
    /* F69F8: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F69FE: movss xmm4, dword ptr [esp + 0x48] */
    xm4.u[0] = P_U32((esp + 0x48u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F6A04: movss dword ptr [esi + 0x19230], xmm1 */
    U32((esi + 0x19230u), 0) = xm1.u[0];
    /* F6A0C: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F6A12: movss dword ptr [esi + 0x19234], xmm1 */
    U32((esi + 0x19234u), 0) = xm1.u[0];
    /* F6A1A: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F6A20: movss dword ptr [esi + 0x19238], xmm1 */
    U32((esi + 0x19238u), 0) = xm1.u[0];
    /* F6A28: movss xmm1, dword ptr [esp + 0x54] */
    xm1.u[0] = P_U32((esp + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F6A2E: mov dword ptr [esi + 0x19248], ebx */
    U32((esi + 0x19248u), 0) = (uint32_t)(ebx);
    /* F6A34: movss dword ptr [esi + 0x19244], xmm1 */
    U32((esi + 0x19244u), 0) = xm1.u[0];
    /* F6A3C: movss dword ptr [esi + 0x19240], xmm4 */
    U32((esi + 0x19240u), 0) = xm4.u[0];
    /* F6A44: movaps xmm5, xmmword ptr [edi] */
    lf_load_ps(&xm5, (edi));
    /* F6A47: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* F6A4D: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* F6A53: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F6A59: movaps xmm6, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm6, (esp + 0x20u));
    /* F6A5E: addps xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    xm6.f[1] = xm6.f[1] + xm5.f[1];
    xm6.f[2] = xm6.f[2] + xm5.f[2];
    xm6.f[3] = xm6.f[3] + xm5.f[3];
    /* F6A61: movaps xmmword ptr [esp + 0x20], xmm6 */
    lf_store_ps_p((esp + 0x20u), &xm6);
    /* F6A66: movss xmm5, dword ptr [esp + 0x20] */
    xm5.u[0] = P_U32((esp + 0x20u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F6A6C: movss dword ptr [esi + 0x19250], xmm5 */
    U32((esi + 0x19250u), 0) = xm5.u[0];
    /* F6A74: movss xmm5, dword ptr [esp + 0x24] */
    xm5.u[0] = P_U32((esp + 0x24u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F6A7A: movss dword ptr [esi + 0x19254], xmm5 */
    U32((esi + 0x19254u), 0) = xm5.u[0];
    /* F6A82: movss xmm5, dword ptr [esp + 0x28] */
    xm5.u[0] = P_U32((esp + 0x28u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F6A88: movss dword ptr [esi + 0x19258], xmm5 */
    U32((esi + 0x19258u), 0) = xm5.u[0];
    /* F6A90: movss xmm5, dword ptr [esp + 0x50] */
    xm5.u[0] = P_U32((esp + 0x50u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F6A96: mov dword ptr [esi + 0x19268], ebx */
    U32((esi + 0x19268u), 0) = (uint32_t)(ebx);
    /* F6A9C: movss dword ptr [esi + 0x19264], xmm1 */
    U32((esi + 0x19264u), 0) = xm1.u[0];
    /* F6AA4: movss dword ptr [esi + 0x19260], xmm5 */
    U32((esi + 0x19260u), 0) = xm5.u[0];
    /* F6AAC: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* F6AAF: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* F6AB5: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F6ABB: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* F6AC1: movaps xmm3, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm3, (esp + 0x20u));
    /* F6AC6: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* F6AC9: movaps xmmword ptr [esp + 0x20], xmm3 */
    lf_store_ps_p((esp + 0x20u), &xm3);
    /* F6ACE: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F6AD4: movss dword ptr [esi + 0x19270], xmm1 */
    U32((esi + 0x19270u), 0) = xm1.u[0];
    /* F6ADC: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F6AE2: movss dword ptr [esi + 0x19274], xmm1 */
    U32((esi + 0x19274u), 0) = xm1.u[0];
    /* F6AEA: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F6AF0: movss dword ptr [esi + 0x19278], xmm1 */
    U32((esi + 0x19278u), 0) = xm1.u[0];
    /* F6AF8: movss xmm1, dword ptr [esp + 0x4c] */
    xm1.u[0] = P_U32((esp + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F6AFE: mov dword ptr [esi + 0x19288], ebx */
    U32((esi + 0x19288u), 0) = (uint32_t)(ebx);
    /* F6B04: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* F6B0A: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F6B10: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* F6B16: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* F6B1B: movss dword ptr [esi + 0x19280], xmm4 */
    U32((esi + 0x19280u), 0) = xm4.u[0];
    /* F6B23: movss dword ptr [esi + 0x19284], xmm1 */
    U32((esi + 0x19284u), 0) = xm1.u[0];
    /* F6B2B: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F6B2E: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* F6B31: movaps xmmword ptr [esp + 0x20], xmm2 */
    lf_store_ps_p((esp + 0x20u), &xm2);
    /* F6B36: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6B3C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F6B3F: movss dword ptr [esi + 0x19290], xmm0 */
    U32((esi + 0x19290u), 0) = xm0.u[0];
    /* F6B47: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6B4D: movss dword ptr [esi + 0x19294], xmm0 */
    U32((esi + 0x19294u), 0) = xm0.u[0];
    /* F6B55: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F6B5B: movss dword ptr [esi + 0x19298], xmm0 */
    U32((esi + 0x19298u), 0) = xm0.u[0];
    /* F6B63: mov dword ptr [esi + 0x192a8], ebx */
    U32((esi + 0x192A8u), 0) = (uint32_t)(ebx);
    /* F6B69: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F6B6E: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F6B73: movss dword ptr [esi + 0x192a0], xmm5 */
    U32((esi + 0x192A0u), 0) = xm5.u[0];
    /* F6B7B: movss dword ptr [esi + 0x192a4], xmm1 */
    U32((esi + 0x192A4u), 0) = xm1.u[0];
    /* F6B83: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F6B88: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F6B8A: add esi, 0x19230 */
    esi = lf_add(&fl, esi, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F6B90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6B91: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* F6B93: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* F6B95: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F6B9A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F6B9D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F6B9E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F6B9F: mov esp, ebp */
    esp = ebp;
    /* F6BA1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F6BA2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
