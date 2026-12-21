/* 0x0002C240 — elevado automáticamente de 1258 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013D60(void);
extern void fn_00014150(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0002C240(void)
{
    XB_COV(1454);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 4;
    P_U32(esp, 0) = 0;
L_2C240: ;
    /* 2C240: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C241: mov ebp, esp */
    ebp = esp;
    /* 2C243: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C246: sub esp, 0x114 */
    esp = lf_sub(&fl, esp, 0x114u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C24C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C24D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C24E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C24F: mov eax, dword ptr [0x73a558] */
    eax = U32(0x0073A558u, 0);
    /* 2C254: mov ecx, dword ptr [eax + 0x50] */
    ecx = U32((eax + 0x50u), 0);
    /* 2C257: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 2C25A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C262: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 2C26B: movss dword ptr [esp + 0x9c], xmm0 */
    P_U32((esp + 0x9Cu), 0) = xm0.u[0];
    /* 2C274: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 2C27A: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 2C280: movss xmm0, dword ptr [ecx + 0xe80] */
    xm0.u[0] = U32((ecx + 0xE80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C288: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 2C28E: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 2C294: mov edx, dword ptr [eax + 0x50] */
    edx = U32((eax + 0x50u), 0);
    /* 2C297: movss xmm0, dword ptr [edx + 0xe88] */
    xm0.u[0] = U32((edx + 0xE88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C29F: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 2C2A5: mov ecx, dword ptr [eax + 0x50] */
    ecx = U32((eax + 0x50u), 0);
    /* 2C2A8: movss xmm0, dword ptr [ecx + 0xe80] */
    xm0.u[0] = U32((ecx + 0xE80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C2B0: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 2C2B6: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 2C2BC: mov edx, dword ptr [eax + 0x50] */
    edx = U32((eax + 0x50u), 0);
    /* 2C2BF: movss xmm0, dword ptr [edx + 0xe98] */
    xm0.u[0] = U32((edx + 0xE98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C2C7: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 2C2CD: mov ecx, dword ptr [eax + 0x50] */
    ecx = U32((eax + 0x50u), 0);
    /* 2C2D0: movss xmm0, dword ptr [ecx + 0xe90] */
    xm0.u[0] = U32((ecx + 0xE90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C2D8: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 2C2DE: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 2C2E4: mov edx, dword ptr [eax + 0x50] */
    edx = U32((eax + 0x50u), 0);
    /* 2C2E7: movss xmm0, dword ptr [edx + 0xe98] */
    xm0.u[0] = U32((edx + 0xE98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C2EF: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 2C2F5: mov ecx, dword ptr [eax + 0x50] */
    ecx = U32((eax + 0x50u), 0);
    /* 2C2F8: movss xmm0, dword ptr [ecx + 0xe90] */
    xm0.u[0] = U32((ecx + 0xE90u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C300: movzx esi, byte ptr [0x649eec] */
    esi = U8(0x00649EECu, 0);
    /* 2C307: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 2C30D: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
    /* 2C313: mov edx, dword ptr [eax + 0x50] */
    edx = U32((eax + 0x50u), 0);
    /* 2C316: movss xmm0, dword ptr [edx + 0xe88] */
    xm0.u[0] = U32((edx + 0xE88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C31E: lea edi, [eax + 0x10] */
    edi = (eax + 0x10u);
    /* 2C321: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 2C325: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C326: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C327: lea eax, [esp + 0xb8] */
    eax = (esp + 0xB8u);
    /* 2C32E: movss dword ptr [esp + 0x9c], xmm1 */
    P_U32((esp + 0x9Cu), 0) = xm1.u[0];
    /* 2C337: movss dword ptr [esp + 0xa0], xmm1 */
    P_U32((esp + 0xA0u), 0) = xm1.u[0];
    /* 2C340: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 2C346: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 2C34C: mov dword ptr [esp + 0xb4], esi */
    P_U32((esp + 0xB4u), 0) = (uint32_t)(esi);
    /* 2C353: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 2C35C: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 2C361: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 2C364: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 2C368: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C369: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C36A: lea eax, [esp + 0xc0] */
    eax = (esp + 0xC0u);
    /* 2C371: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 2C379: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 2C37E: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 2C381: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 2C385: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C386: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C387: lea eax, [esp + 0xc8] */
    eax = (esp + 0xC8u);
    /* 2C38E: movaps xmmword ptr [esp + 0x108], xmm0 */
    lf_store_ps_p((esp + 0x108u), &xm0);
    /* 2C396: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 2C39B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 2C39E: lea eax, [esp + 0x88] */
    eax = (esp + 0x88u);
    /* 2C3A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C3A6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C3A7: lea eax, [esp + 0xd0] */
    eax = (esp + 0xD0u);
    /* 2C3AE: movaps xmmword ptr [esp + 0x120], xmm0 */
    lf_store_ps_p((esp + 0x120u), &xm0);
    /* 2C3B6: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 2C3BB: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 2C3BE: movaps xmmword ptr [esp + 0x130], xmm0 */
    lf_store_ps_p((esp + 0x130u), &xm0);
    /* 2C3C6: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* 2C3CE: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C3D1: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 2C3D6: movaps xmm0, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm0, (esp + 0xF0u));
    /* 2C3DE: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 2C3E2: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 2C3E7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C3E8: lea edi, [esp + 0x14] */
    edi = (esp + 0x14u);
    /* 2C3EC: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 2C3F1: movaps xmm0, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm0, (esp + 0xF0u));
    /* 2C3F9: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 2C3FD: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 2C402: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* 2C40A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C40B: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps_p((esp + 0x24u), &xm0);
    /* 2C410: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 2C415: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* 2C41D: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 2C421: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 2C426: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 2C42E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C42F: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps_p((esp + 0x24u), &xm0);
    /* 2C434: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 2C439: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 2C441: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 2C445: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 2C44A: movaps xmm0, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm0, (esp + 0xE0u));
    /* 2C452: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C453: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps_p((esp + 0x24u), &xm0);
    /* 2C458: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 2C45D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2C45F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2C461: jle 0x2c72e */
    if (CC_LE(fl)) goto L_2C72E;
    /* 2C467: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 2C46B: mov dword ptr [esp + 0x8c], edx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(edx);
    /* 2C472: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 2C476: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 2C47A: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 2C47E: mov dword ptr [esp + 0xa8], eax */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(eax);
    /* 2C485: mov dword ptr [esp + 0xa0], ecx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(ecx);
    /* 2C48C: mov dword ptr [esp + 0xa4], edx */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(edx);
    /* 2C493: jmp 0x2c4a0 */
    goto L_2C4A0;
L_2C4A0: ;
    /* 2C4A0: movzx eax, byte ptr [ebx + 0x649e3e] */
    eax = U8((ebx + 0x649E3Eu), 0);
    /* 2C4A7: movss xmm0, dword ptr [0x3f7790] */
    xm0.u[0] = U32(0x003F7790u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C4AF: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 2C4B2: shl ecx, 7 */
    ecx = lf_shl(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C4B5: add ecx, 0x626360 */
    ecx = lf_add(&fl, ecx, 0x626360u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C4BB: mov eax, dword ptr [ecx + 0xb0] */
    eax = U32((ecx + 0xB0u), 0);
    /* 2C4C1: movss xmm1, dword ptr [eax + 0xe80] */
    xm1.u[0] = U32((eax + 0xE80u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C4C9: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 2C4CD: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 2C4D3: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 2C4D6: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 2C4DC: movss xmm2, dword ptr [eax + 0xe88] */
    xm2.u[0] = U32((eax + 0xE88u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2C4E4: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 2C4E8: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* 2C4EE: movss xmm2, dword ptr [eax + 0xe80] */
    xm2.u[0] = U32((eax + 0xE80u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2C4F6: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 2C4FA: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* 2C500: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 2C506: movss xmm2, dword ptr [eax + 0xe98] */
    xm2.u[0] = U32((eax + 0xE98u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2C50E: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 2C512: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* 2C518: movss xmm2, dword ptr [eax + 0xe90] */
    xm2.u[0] = U32((eax + 0xE90u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2C520: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 2C524: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* 2C52A: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 2C530: movss xmm2, dword ptr [eax + 0xe98] */
    xm2.u[0] = U32((eax + 0xE98u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2C538: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 2C53C: movss dword ptr [esp + 0x68], xmm2 */
    P_U32((esp + 0x68u), 0) = xm2.u[0];
    /* 2C542: movss xmm2, dword ptr [eax + 0xe90] */
    xm2.u[0] = U32((eax + 0xE90u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2C54A: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 2C54E: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
    /* 2C554: movss dword ptr [esp + 0x70], xmm2 */
    P_U32((esp + 0x70u), 0) = xm2.u[0];
    /* 2C55A: movss xmm1, dword ptr [eax + 0xe88] */
    xm1.u[0] = U32((eax + 0xE88u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C562: lea eax, [ecx + 0x70] */
    eax = (ecx + 0x70u);
    /* 2C565: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 2C569: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* 2C56F: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 2C573: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2C577: mov edi, dword ptr [esp + 0x8c] */
    edi = P_U32((esp + 0x8Cu), 0);
    /* 2C57E: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C582: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 2C586: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 2C589: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 2C58D: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C592: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2C596: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 2C59A: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 2C59D: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C5A2: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2C5A6: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 2C5AA: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 2C5AD: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 2C5B5: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 2C5B9: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2C5BD: mov edi, dword ptr [esp + 0xa8] */
    edi = P_U32((esp + 0xA8u), 0);
    /* 2C5C4: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C5C8: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 2C5CC: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 2C5CF: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 2C5D3: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C5D8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2C5DC: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 2C5E0: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 2C5E3: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C5E8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2C5EC: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 2C5F0: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 2C5F3: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 2C5F8: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 2C5FC: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2C600: mov edi, dword ptr [esp + 0xa0] */
    edi = P_U32((esp + 0xA0u), 0);
    /* 2C607: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C60B: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 2C60F: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 2C612: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 2C616: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C61B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2C61F: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 2C623: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 2C626: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C62B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2C62F: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 2C633: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 2C636: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 2C63E: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 2C642: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2C646: mov edi, dword ptr [esp + 0xa4] */
    edi = P_U32((esp + 0xA4u), 0);
    /* 2C64D: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2C651: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 2C655: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 2C658: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 2C65C: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C661: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2C665: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 2C669: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 2C66C: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2C671: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 2C675: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 2C679: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 2C67C: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* 2C684: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 2C68C: lea eax, [esp + 0x90] */
    eax = (esp + 0x90u);
    /* 2C693: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 2C698: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 2C69D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C69E: lea edi, [esp + 0x14] */
    edi = (esp + 0x14u);
    /* 2C6A2: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps_p((esp + 0x24u), &xm0);
    /* 2C6A7: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 2C6AC: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 2C6B1: lea ecx, [esp + 0x90] */
    ecx = (esp + 0x90u);
    /* 2C6B8: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 2C6BD: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm0, (esp + 0xC0u));
    /* 2C6C5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C6C6: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps_p((esp + 0x24u), &xm0);
    /* 2C6CB: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 2C6D0: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm0, (esp + 0xC0u));
    /* 2C6D8: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 2C6DF: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 2C6E4: movaps xmm0, xmmword ptr [esp + 0xd0] */
    lf_load_ps_p(&xm0, (esp + 0xD0u));
    /* 2C6EC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C6ED: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps_p((esp + 0x24u), &xm0);
    /* 2C6F2: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 2C6F7: movaps xmm0, xmmword ptr [esp + 0xd0] */
    lf_load_ps_p(&xm0, (esp + 0xD0u));
    /* 2C6FF: lea eax, [esp + 0x90] */
    eax = (esp + 0x90u);
    /* 2C706: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 2C70B: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 2C713: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C714: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps_p((esp + 0x24u), &xm0);
    /* 2C719: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 2C71E: mov eax, dword ptr [esp + 0xac] */
    eax = P_U32((esp + 0xACu), 0);
    /* 2C725: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2C726: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2C728: jl 0x2c4a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2C4A0; }
L_2C72E: ;
    /* 2C72E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2C72F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2C730: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2C731: mov esp, ebp */
    esp = ebp;
    /* 2C733: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2C734: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
