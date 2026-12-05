/* 0x001377A0 — elevado automáticamente de 402 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00137940(void);
extern void fn_001CD490(void);
extern void fn_001CDC90(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001377A0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3171);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1377A0: ;
    /* 1377A0: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1377A3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1377A4: mov ebp, dword ptr [esp + 0x50] */
    ebp = P_U32((esp + 0x50u), 0);
    /* 1377A8: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 1377AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1377AD: jne 0x13792b */
    if (CC_NE(fl)) goto L_13792B;
    /* 1377B3: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1377BB: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 1377BF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1377C2: mov ecx, dword ptr [eax + 0x1920] */
    ecx = U32((eax + 0x1920u), 0);
    /* 1377C8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1377CA: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1377D0: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1377D6: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 1377DC: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1377E4: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 1377EA: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1377F2: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 1377F8: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137800: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 137806: movss xmm1, dword ptr [eax + 0x40] */
    xm1.u[0] = U32((eax + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13780B: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 137811: movss xmm1, dword ptr [eax + 0x44] */
    xm1.u[0] = U32((eax + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137816: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137817: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 13781D: movss xmm1, dword ptr [eax + 0x48] */
    xm1.u[0] = U32((eax + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137822: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137823: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 137829: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 13782F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 137835: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 13783D: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 137843: mov dword ptr [esp + 0x4c], 0xffffffff */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 13784B: mov byte ptr [esp + 0x50], 0 */
    P_U8((esp + 0x50u), 0) = (uint8_t)(0x0u);
    /* 137850: mov byte ptr [esp + 0x51], 0 */
    P_U8((esp + 0x51u), 0) = (uint8_t)(0x0u);
    /* 137855: mov byte ptr [esp + 0x52], 0 */
    P_U8((esp + 0x52u), 0) = (uint8_t)(0x0u);
    /* 13785A: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 137860: jne 0x137923 */
    if (CC_NE(fl)) goto L_137923;
    /* 137866: cmp byte ptr [0x7530e3], 1 */
    (void)lf_sub(&fl, U8(0x007530E3u, 0), 0x1u, 0xFFu, 0x80u);
    /* 13786D: je 0x137929 */
    if (CC_E(fl)) goto L_137929;
    /* 137873: mov eax, dword ptr [ebp + 0xa4] */
    eax = U32((ebp + 0xA4u), 0);
    /* 137879: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 13787D: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 137882: movss dword ptr [ebp + 0x94], xmm0 */
    U32((ebp + 0x94u), 0) = xm0.u[0];
    /* 13788A: mov byte ptr [esp + 0x50], 1 */
    P_U8((esp + 0x50u), 0) = (uint8_t)(0x1u);
    /* 13788F: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 137895: mov byte ptr [esp + 0x51], 1 */
    P_U8((esp + 0x51u), 0) = (uint8_t)(0x1u);
    /* 13789A: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 13789E: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 1378A3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1378A5: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 1378A8: je 0x137929 */
    if (CC_E(fl)) goto L_137929;
    /* 1378AA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1378AC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1378B1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1378B6: push 0x3ec7ae14 */
    esp -= 4;
    P_U32(esp, 0) = 0x3EC7AE14u;
    /* 1378BB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1378C0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1378C5: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1378CA: mov esi, eax */
    esi = eax;
    /* 1378CC: call 0x1cd490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001CD490)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 1378D1: mov ecx, dword ptr [ebp + 0x74] */
    ecx = U32((ebp + 0x74u), 0);
    /* 1378D4: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 1378D7: mov eax, dword ptr [ebp + 0xa8] */
    eax = U32((ebp + 0xA8u), 0);
    /* 1378DD: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 1378E2: mov dword ptr [ebp + 0x90], edx */
    U32((ebp + 0x90u), 0) = (uint32_t)(edx);
    /* 1378E8: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1378EC: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 1378F1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1378F3: mov dword ptr [ebp + 0x78], eax */
    U32((ebp + 0x78u), 0) = (uint32_t)(eax);
    /* 1378F6: je 0x137929 */
    if (CC_E(fl)) goto L_137929;
    /* 1378F8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1378FA: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1378FF: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 137904: push 0x3ec7ae14 */
    esp -= 4;
    P_U32(esp, 0) = 0x3EC7AE14u;
    /* 137909: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 13790E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 137913: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 137918: mov esi, eax */
    esi = eax;
    /* 13791A: call 0x1cd490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001CD490)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 13791F: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
L_137923: ;
    /* 137923: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137924: call 0x137940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00137940)(eax, P_U32(esp, 0));
    esp += 4;
L_137929: ;
    /* 137929: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 13792A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_13792B: ;
    /* 13792B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 13792C: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 13792F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
