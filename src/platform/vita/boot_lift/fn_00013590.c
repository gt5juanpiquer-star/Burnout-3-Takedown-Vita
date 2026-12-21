/* 0x00013590 — elevado automáticamente de 1518 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000134D0(void);
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_001322A0(void);
extern void fn_001C8E20(void);
extern void fn_0034FC90(void);
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_00013590(uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(4448), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 4448 - 4;
    U32(esp, 0) = 0;
L_13590: ;
    /* 13590: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13591: mov ebp, esp */
    ebp = esp;
    /* 13593: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 13596: mov eax, 0x1054 */
    eax = 0x1054u;
    /* 1359B: call 0x244fc0 */
    esp -= eax;      /* _chkstk: reserva EAX bytes de pila */
    /* 135A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 135A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 135A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 135A3: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 135A5: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 135AA: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 135AC: push 0xf3 */
    esp -= 4;
    U32(esp, 0) = 0xF3u;
    /* 135B1: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 135B3: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 135B5: mov ebx, ecx */
    ebx = ecx;
    /* 135B7: call 0x34c680 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0034C680)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp += 24;
    /* 135BC: mov edi, 0x4d65c0 */
    edi = 0x4D65C0u;
    /* 135C1: mov byte ptr [0x4d6ef0], 1 */
    U8(0x004D6EF0u, 0) = (uint8_t)(0x1u);
    /* 135C8: call 0x1c8e20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C8E20)(edi);
    /* 135CD: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 135D5: divss xmm0, dword ptr [0x4d6608] */
    xm0.f[0] = xm0.f[0] / F32(0x004D6608u, 0);
    /* 135DD: mov esi, 0x60edb0 */
    esi = 0x60EDB0u;
    /* 135E2: movss dword ptr [0x4d6650], xmm0 */
    U32(0x004D6650u, 0) = xm0.u[0];
    /* 135EA: call 0x1ae640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001AE640)(esi);
    /* 135EF: mov eax, dword ptr [0x73a558] */
    eax = U32(0x0073A558u, 0);
    /* 135F4: lea edi, [eax + 0x10] */
    edi = (eax + 0x10u);
    /* 135F7: lea esi, [eax + 0x90] */
    esi = (eax + 0x90u);
    /* 135FD: mov eax, dword ptr [edi + 0x40] */
    eax = U32((edi + 0x40u), 0);
    /* 13600: mov dword ptr [esp + 0x20], eax */
    U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 13604: mov al, byte ptr [ebx + 0x24d] */
    SET_LO8(eax, U8((ebx + 0x24Du), 0));
    /* 1360A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1360C: mov dword ptr [esp + 0x28], esi */
    U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 13610: je 0x13b7d */
    if (CC_E(fl)) goto L_13B7D;
    /* 13616: mov ecx, dword ptr [0x4d6618] */
    ecx = U32(0x004D6618u, 0);
    /* 1361C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1361D: mov dword ptr [0x4d68e0], 0x4d65c0 */
    U32(0x004D68E0u, 0) = (uint32_t)(0x4D65C0u);
    /* 13627: mov dword ptr [0x4d68e4], 0x4d6700 */
    U32(0x004D68E4u, 0) = (uint32_t)(0x4D6700u);
    /* 13631: call 0x1d9650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D9650)(U32(esp, 0));
    /* 13636: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 1363B: mov edx, dword ptr [eax + 0x58] */
    edx = U32((eax + 0x58u), 0);
    /* 1363E: movss xmm0, dword ptr [edx + 0x68] */
    xm0.u[0] = U32((edx + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13643: movss dword ptr [0x4d6ed0], xmm0 */
    U32(0x004D6ED0u, 0) = xm0.u[0];
    /* 1364B: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 1364E: movss xmm0, dword ptr [ecx + 0x6c] */
    xm0.u[0] = U32((ecx + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13653: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13655: movss dword ptr [0x4d6ed4], xmm0 */
    U32(0x004D6ED4u, 0) = xm0.u[0];
    /* 1365D: mov dword ptr [0x4d6ec0], ecx */
    U32(0x004D6EC0u, 0) = (uint32_t)(ecx);
    /* 13663: mov dword ptr [0x4d6ec4], ecx */
    U32(0x004D6EC4u, 0) = (uint32_t)(ecx);
    /* 13669: mov edx, dword ptr [eax + 0x78] */
    edx = U32((eax + 0x78u), 0);
    /* 1366C: mov dword ptr [0x4d6ec8], edx */
    U32(0x004D6EC8u, 0) = (uint32_t)(edx);
    /* 13672: mov eax, dword ptr [eax + 0x7c] */
    eax = U32((eax + 0x7Cu), 0);
    /* 13675: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13678: push 0x4d6530 */
    esp -= 4;
    U32(esp, 0) = 0x4D6530u;
    /* 1367D: mov edx, 0x4d6a30 */
    edx = 0x4D6A30u;
    /* 13682: mov dword ptr [0x4d6ecc], eax */
    U32(0x004D6ECCu, 0) = (uint32_t)(eax);
    /* 13687: call 0x40870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00040870)(edx, U32(esp, 0));
    esp += 4;
    /* 1368C: cmp dword ptr [ebx + 0x248], 2 */
    (void)lf_sub(&fl, U32((ebx + 0x248u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 13693: jne 0x136a9 */
    if (CC_NE(fl)) goto L_136A9;
    /* 13695: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13696: lea ecx, [esi + 0x300] */
    ecx = (esi + 0x300u);
    /* 1369C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1369D: mov ecx, esi */
    ecx = esi;
    /* 1369F: call 0x1322a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001322A0)(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 136A4: jmp 0x13b5f */
    goto L_13B5F;
L_136A9: ;
    /* 136A9: push 0x1a9fe0 */
    esp -= 4;
    U32(esp, 0) = 0x1A9FE0u;
    /* 136AE: push 0x78 */
    esp -= 4;
    U32(esp, 0) = 0x78u;
    /* 136B0: push 0x20 */
    esp -= 4;
    U32(esp, 0) = 0x20u;
    /* 136B2: lea edx, [esp + 0x16c] */
    edx = (esp + 0x16Cu);
    /* 136B9: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 136BA: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 136BF: movss xmm0, dword ptr [0x3b1a84] */
    xm0.u[0] = U32(0x003B1A84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136C7: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 136CA: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* 136D0: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 136D6: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 136DC: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 136E2: movss dword ptr [esp + 0x4c], xmm0 */
    U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 136E8: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136F0: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 136F6: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 136FA: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 136FE: movss dword ptr [esp + 0x34], xmm1 */
    U32((esp + 0x34u), 0) = xm1.u[0];
    /* 13704: movss dword ptr [esp + 0x38], xmm1 */
    U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1370A: movss dword ptr [esp + 0x48], xmm1 */
    U32((esp + 0x48u), 0) = xm1.u[0];
    /* 13710: movss xmm1, dword ptr [0x3b1b10] */
    xm1.u[0] = U32(0x003B1B10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13718: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1371E: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 13722: movss xmm4, dword ptr [ecx] */
    xm4.u[0] = U32((ecx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 13726: mov ecx, dword ptr [esp + 0x20] */
    ecx = U32((esp + 0x20u), 0);
    /* 1372A: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 13730: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 13734: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 13738: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1373C: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 13742: movss xmm6, dword ptr [eax] */
    xm6.u[0] = U32((eax), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 13746: add ecx, 0xa70 */
    ecx = lf_add(&fl, ecx, 0xA70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1374C: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 13750: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 13754: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 13758: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 1375C: movaps xmmword ptr [esp + 0x80], xmm3 */
    lf_store_ps_p((esp + 0x80u), &xm3);
    /* 13764: movaps xmmword ptr [esp + 0x60], xmm4 */
    lf_store_ps_p((esp + 0x60u), &xm4);
    /* 13769: mov dword ptr [esp + 0x24], 0x80000000 */
    U32((esp + 0x24u), 0) = (uint32_t)(0x80000000u);
    /* 13771: movaps xmmword ptr [esp + 0xb0], xmm5 */
    lf_store_ps_p((esp + 0xB0u), &xm5);
    /* 13779: movaps xmmword ptr [esp + 0xc0], xmm6 */
    lf_store_ps_p((esp + 0xC0u), &xm6);
    /* 13781: lea edi, [esp + 0x160] */
    edi = (esp + 0x160u);
    /* 13788: lea ebx, [esi + 0x720] */
    ebx = (esi + 0x720u);
    /* 1378E: mov dword ptr [esp + 0x18], ecx */
    U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 13792: mov dword ptr [esp + 0x1c], 8 */
    U32((esp + 0x1Cu), 0) = (uint32_t)(0x8u);
    /* 1379A: jmp 0x137c0 */
    goto L_137C0;
L_1379C: ;
    /* 1379C: movaps xmm6, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm6, (esp + 0xC0u));
    /* 137A4: movaps xmm5, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm5, (esp + 0xB0u));
    /* 137AC: movaps xmm4, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm4, (esp + 0x60u));
    /* 137B1: movaps xmm3, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm3, (esp + 0x80u));
    /* 137B9: lea esp, [esp] */
    esp = (esp);
L_137C0: ;
    /* 137C0: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 137C4: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137C8: movaps xmm2, xmmword ptr [ebx] */
    lf_load_ps(&xm2, (ebx));
    /* 137CB: movaps xmm1, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm1, (ebx + 0x10u));
    /* 137CF: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 137D5: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 137D9: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137DD: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 137E1: lea eax, [ebx - 0x20] */
    eax = (ebx + 0xFFFFFFE0u);
    /* 137E4: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 137E7: mulps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    xm7.f[1] = xm7.f[1] * xm0.f[1];
    xm7.f[2] = xm7.f[2] * xm0.f[2];
    xm7.f[3] = xm7.f[3] * xm0.f[3];
    /* 137EA: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 137ED: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 137F0: movaps xmmword ptr [esp + 0x90], xmm1 */
    lf_store_ps_p((esp + 0x90u), &xm1);
    /* 137F8: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 137FB: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 137FE: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 13801: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 13804: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 13807: movaps xmmword ptr [esp + 0xd0], xmm1 */
    lf_store_ps_p((esp + 0xD0u), &xm1);
    /* 1380F: movaps xmmword ptr [esp + 0x70], xmm2 */
    lf_store_ps_p((esp + 0x70u), &xm2);
    /* 13814: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 13818: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
    /* 1381C: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13822: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 13826: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 13829: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 13831: movaps xmm2, xmmword ptr [ebx] */
    lf_load_ps(&xm2, (ebx));
    /* 13834: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 1383C: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 13840: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13841: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 13845: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13846: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 13849: lea ecx, [esp + 0xd8] */
    ecx = (esp + 0xD8u);
    /* 13850: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13851: mulps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    xm0.f[1] = xm0.f[1] * xm5.f[1];
    xm0.f[2] = xm0.f[2] * xm5.f[2];
    xm0.f[3] = xm0.f[3] * xm5.f[3];
    /* 13854: lea edx, [esp + 0x9c] */
    edx = (esp + 0x9Cu);
    /* 1385B: mulps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    xm0.f[1] = xm0.f[1] * xm6.f[1];
    xm0.f[2] = xm0.f[2] * xm6.f[2];
    xm0.f[3] = xm0.f[3] * xm6.f[3];
    /* 1385E: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 13861: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13862: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 13866: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps_p((esp + 0x60u), &xm1);
    /* 1386B: call 0x134d0 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_000134D0)(ecx, edi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32), U32(esp, 36), U32(esp, 40), U32(esp, 44));
    esp += 16;
    /* 13870: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 13874: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 13878: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1387B: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 13881: add ebx, 0x40 */
    ebx = lf_add(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 13884: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13885: mov dword ptr [esp + 0x18], edx */
    U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 13889: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1388D: jne 0x1379c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1379C; }
    /* 13893: movss xmm1, dword ptr [0x3a6d74] */
    xm1.u[0] = U32(0x003A6D74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1389B: movss xmm2, dword ptr [0x3b1b10] */
    xm2.u[0] = U32(0x003B1B10u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 138A3: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 138A9: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 138AD: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 138B1: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 138B5: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 138BD: movss dword ptr [esp + 0x14], xmm2 */
    U32((esp + 0x14u), 0) = xm2.u[0];
    /* 138C3: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 138C7: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 138CB: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 138CF: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 138D7: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* 138DE: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 138E4: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 138E8: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 138EC: mov eax, dword ptr [esp + 0x20] */
    eax = U32((esp + 0x20u), 0);
    /* 138F0: mov dword ptr [esp + 0x2c], edx */
    U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 138F4: mov edx, dword ptr [esp + 0x28] */
    edx = U32((esp + 0x28u), 0);
    /* 138F8: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 138FC: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 13900: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 13908: movss dword ptr [esp + 0x14], xmm2 */
    U32((esp + 0x14u), 0) = xm2.u[0];
    /* 1390E: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13912: lea ebx, [edx + 0xc00] */
    ebx = (edx + 0xC00u);
    /* 13918: add eax, 0xa90 */
    eax = lf_add(&fl, eax, 0xA90u, 0xFFFFFFFFu, 0x80000000u);
    /* 1391D: add edx, 0x180 */
    edx = lf_add(&fl, edx, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 13923: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 13927: mov dword ptr [esp + 0x24], 0x80000000 */
    U32((esp + 0x24u), 0) = (uint32_t)(0x80000000u);
    /* 1392F: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 13937: lea ecx, [esp + 0x760] */
    ecx = (esp + 0x760u);
    /* 1393E: mov dword ptr [esp + 0x1c], edx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 13942: mov dword ptr [esp + 0x10], 6 */
    U32((esp + 0x10u), 0) = (uint32_t)(0x6u);
    /* 1394A: jmp 0x13950 */
    goto L_13950;
L_1394C: ;
    /* 1394C: mov ecx, dword ptr [esp + 0x28] */
    ecx = U32((esp + 0x28u), 0);
L_13950: ;
    /* 13950: mov edi, ecx */
    edi = ecx;
    /* 13952: add ecx, 0x180 */
    ecx = lf_add(&fl, ecx, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 13958: mov dword ptr [esp + 0x18], eax */
    U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1395C: mov dword ptr [esp + 0x20], 2 */
    U32((esp + 0x20u), 0) = (uint32_t)(0x2u);
    /* 13964: mov dword ptr [esp + 0x28], ecx */
    U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 13968: jmp 0x13970 */
    goto L_13970;
L_13970: ;
    /* 13970: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 13974: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13975: lea eax, [esp + 0x124] */
    eax = (esp + 0x124u);
    /* 1397C: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1397D: mov ecx, ebx */
    ecx = ebx;
    /* 1397F: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 13984: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 13988: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1398C: movaps xmm0, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm0, (esp + 0x130u));
    /* 13994: movaps xmm3, xmmword ptr [esp + 0x140] */
    lf_load_ps_p(&xm3, (esp + 0x140u));
    /* 1399C: movaps xmm2, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm2, (esp + 0x120u));
    /* 139A4: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 139AA: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 139B2: movaps xmm0, xmmword ptr [esp + 0x150] */
    lf_load_ps_p(&xm0, (esp + 0x150u));
    /* 139BA: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 139BE: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 139C2: movaps xmmword ptr [esp + 0xe0], xmm2 */
    lf_store_ps_p((esp + 0xE0u), &xm2);
    /* 139CA: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 139CE: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 139D6: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 139DE: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 139E1: mulps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    xm4.f[1] = xm4.f[1] * xm1.f[1];
    xm4.f[2] = xm4.f[2] * xm1.f[2];
    xm4.f[3] = xm4.f[3] * xm1.f[3];
    /* 139E4: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 139E7: mulps xmm2, xmmword ptr [esp + 0xa0] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xA0u));
    xm2.f[0] = xm2.f[0] * lf_s.f[0];
    xm2.f[1] = xm2.f[1] * lf_s.f[1];
    xm2.f[2] = xm2.f[2] * lf_s.f[2];
    xm2.f[3] = xm2.f[3] * lf_s.f[3];
    }
    /* 139EF: mulps xmm2, xmmword ptr [esp + 0x80] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x80u));
    xm2.f[0] = xm2.f[0] * lf_s.f[0];
    xm2.f[1] = xm2.f[1] * lf_s.f[1];
    xm2.f[2] = xm2.f[2] * lf_s.f[2];
    xm2.f[3] = xm2.f[3] * lf_s.f[3];
    }
    /* 139F7: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 139FA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 139FD: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 13A00: movaps xmmword ptr [esp + 0x100], xmm3 */
    lf_store_ps_p((esp + 0x100u), &xm3);
    /* 13A08: movaps xmmword ptr [esp + 0xd0], xmm1 */
    lf_store_ps_p((esp + 0xD0u), &xm1);
    /* 13A10: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 13A15: mov esi, dword ptr [esp + 0x2c] */
    esi = U32((esp + 0x2Cu), 0);
    /* 13A19: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13A1F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 13A23: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 13A26: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 13A2B: movaps xmm2, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm2, (esp + 0x100u));
    /* 13A33: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 13A38: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 13A3C: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13A3D: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 13A41: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13A42: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 13A45: mulps xmm0, xmmword ptr [esp + 0xb8] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xB8u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 13A4D: mulps xmm0, xmmword ptr [esp + 0xc8] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xC8u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 13A55: lea edx, [esp + 0xd8] */
    edx = (esp + 0xD8u);
    /* 13A5C: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13A5D: lea eax, [esp + 0x9c] */
    eax = (esp + 0x9Cu);
    /* 13A64: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 13A67: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13A68: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 13A6C: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps_p((esp + 0x60u), &xm1);
    /* 13A71: call 0x134d0 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_000134D0)(ecx, edi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32), U32(esp, 36), U32(esp, 40), U32(esp, 44));
    esp += 16;
    /* 13A76: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 13A7A: mov eax, dword ptr [esp + 0x20] */
    eax = U32((esp + 0x20u), 0);
    /* 13A7E: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13A81: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 13A87: add ebx, 0x40 */
    ebx = lf_add(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 13A8A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13A8B: mov dword ptr [esp + 0x18], ecx */
    U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 13A8F: mov dword ptr [esp + 0x20], eax */
    U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 13A93: jne 0x13970 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_13970; }
    /* 13A99: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 13A9D: mov eax, ecx */
    eax = ecx;
    /* 13A9F: mov ecx, dword ptr [esp + 0x10] */
    ecx = U32((esp + 0x10u), 0);
    /* 13AA3: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 13AA6: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13AA7: mov dword ptr [esp + 0x1c], edx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 13AAB: mov dword ptr [esp + 0x10], ecx */
    U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 13AAF: jne 0x1394c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1394C; }
    /* 13AB5: call 0x43b30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_00043B30)();
    /* 13ABA: mov eax, dword ptr [0x75dde0] */
    eax = U32(0x0075DDE0u, 0);
    /* 13ABF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13AC1: mov dword ptr [0x75df30], 0 */
    U32(0x0075DF30u, 0) = (uint32_t)(0x0u);
    /* 13ACB: jne 0x13af1 */
    if (CC_NE(fl)) goto L_13AF1;
    /* 13ACD: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 13AD2: mov ecx, eax */
    ecx = eax;
    /* 13AD4: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13AD7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13AD8: mov dword ptr [0x75dde0], 1 */
    U32(0x0075DDE0u, 0) = (uint32_t)(0x1u);
    /* 13AE2: mov dword ptr [ecx + 0x75d660], 0xc */
    U32((ecx + 0x75D660u), 0) = (uint32_t)(0xCu);
    /* 13AEC: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_13AF1: ;
    /* 13AF1: mov eax, dword ptr [0x75de20] */
    eax = U32(0x0075DE20u, 0);
    /* 13AF6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13AF8: mov esi, 2 */
    esi = 0x2u;
    /* 13AFD: mov dword ptr [0x75dbc0], esi */
    U32(0x0075DBC0u, 0) = (uint32_t)(esi);
    /* 13B03: jne 0x13b29 */
    if (CC_NE(fl)) goto L_13B29;
    /* 13B05: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 13B0A: mov edx, eax */
    edx = eax;
    /* 13B0C: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13B0F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13B10: mov dword ptr [0x75de20], 1 */
    U32(0x0075DE20u, 0) = (uint32_t)(0x1u);
    /* 13B1A: mov dword ptr [edx + 0x75d660], 0x10 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x10u);
    /* 13B24: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_13B29: ;
    /* 13B29: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 13B2E: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 13B33: mov dword ptr [0x75dc00], esi */
    U32(0x0075DC00u, 0) = (uint32_t)(esi);
    /* 13B39: mov byte ptr [0x4a20ea], 0 */
    U8(0x004A20EAu, 0) = (uint8_t)(0x0u);
    /* 13B40: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0034FC90)(ecx, edx);
    /* 13B45: push 0x20 */
    esp -= 4;
    U32(esp, 0) = 0x20u;
    /* 13B47: lea eax, [esp + 0x164] */
    eax = (esp + 0x164u);
    /* 13B4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13B4F: push 0x78 */
    esp -= 4;
    U32(esp, 0) = 0x78u;
    /* 13B51: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13B52: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    /* 13B57: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13B5A: call 0x43d90 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_00043D90)();
L_13B5F: ;
    /* 13B5F: mov ecx, dword ptr [0x4d68e0] */
    ecx = U32(0x004D68E0u, 0);
    /* 13B65: mov edx, dword ptr [ecx + 0x58] */
    edx = U32((ecx + 0x58u), 0);
    /* 13B68: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 13B69: call 0x1d9640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D9640)(U32(esp, 0));
    /* 13B6E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13B71: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13B73: mov dword ptr [0x4d68e0], eax */
    U32(0x004D68E0u, 0) = (uint32_t)(eax);
    /* 13B78: mov dword ptr [0x4d68e4], eax */
    U32(0x004D68E4u, 0) = (uint32_t)(eax);
L_13B7D: ;
    /* 13B7D: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 13B7E: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13B7F: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13B80: mov esp, ebp */
    esp = ebp;
    /* 13B82: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 13B83: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
