/* 0x00174180 — elevado automáticamente de 522 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — no-go offsets from `FUN_00173E40`/`FUN_00174610`/`FUN_00174680`; || | 3b | lateral no-go offsets | `FUN_00173E40` / `FUN_00174610` / `FUN_00174680` | node-relative no-go offsets used by 3 and by the OOR mover | not ported (nav graph) | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00174830(void);
extern void fn_001748C0(void);
extern void fn_00174950(void);
extern void fn_001749C0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00174180(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3511);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_174180: ;
    /* 174180: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174181: mov ebp, esp */
    ebp = esp;
    /* 174183: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 174186: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 174189: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17418A: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 17418D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17418E: mov esi, eax */
    esi = eax;
    /* 174190: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 174193: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 174195: movzx eax, bx */
    eax = LO16(ebx);
    /* 174198: mov cx, word ptr [edx + eax*4 + 2] */
    SET_LO16(ecx, U16((edx + eax * 4 + 0x2u), 0));
    /* 17419D: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 1741A0: mov dx, word ptr [eax + 4] */
    SET_LO16(edx, U16((eax + 0x4u), 0));
    /* 1741A4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1741A5: lea eax, [ebx + 1] */
    eax = (ebx + 0x1u);
    /* 1741A8: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 1741AC: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1741B4: mov word ptr [esp + 0x18], cx */
    P_U16((esp + 0x18u), 0) = (uint16_t)(LO16(ecx));
    /* 1741B9: mov word ptr [esp + 0x14], dx */
    P_U16((esp + 0x14u), 0) = (uint16_t)(LO16(edx));
    /* 1741BE: call 0x174830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174830)(eax, esi, edi);
    /* 1741C3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1741C5: je 0x17422a */
    if (CC_E(fl)) goto L_17422A;
    /* 1741C7: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1741CB: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1741D0: movzx eax, word ptr [esp + 0x14] */
    eax = P_U16((esp + 0x14u), 0);
    /* 1741D5: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 1741DB: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1741DE: movaps xmm2, xmmword ptr [edi] */
    lf_load_ps(&xm2, (edi));
    /* 1741E1: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 1741E6: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1741E9: movaps xmm0, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm0, (eax + ecx));
    /* 1741ED: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 1741F0: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1741F3: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1741F6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1741F9: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1741FD: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 174200: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 174204: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 174208: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 17420C: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 174210: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 174214: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17421A: comiss xmm0, dword ptr [ebp + 0x10] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0x10u), 0));
    /* 17421E: jbe 0x17422d */
    if (CC_BE(fl)) goto L_17422D;
    /* 174220: mov dword ptr [esp + 0x10], 4 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x4u);
    /* 174228: jmp 0x17422d */
    goto L_17422D;
L_17422A: ;
    /* 17422A: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_17422D: ;
    /* 17422D: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 174231: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174232: mov eax, ebx */
    eax = ebx;
    /* 174234: mov ecx, esi */
    ecx = esi;
    /* 174236: call 0x174950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174950)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 17423B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17423D: je 0x17429a */
    if (CC_E(fl)) goto L_17429A;
    /* 17423F: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 174243: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 174248: movzx ecx, word ptr [esp + 0x14] */
    ecx = P_U16((esp + 0x14u), 0);
    /* 17424D: mov edx, dword ptr [0x73a524] */
    edx = U32(0x0073A524u, 0);
    /* 174253: movaps xmm2, xmmword ptr [edi] */
    lf_load_ps(&xm2, (edi));
    /* 174256: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 17425B: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17425E: movaps xmm0, xmmword ptr [ecx + edx] */
    lf_load_ps(&xm0, (ecx + edx));
    /* 174262: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 174265: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 174268: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 17426B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17426E: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 174272: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 174275: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 174279: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 17427D: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 174281: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 174285: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 174289: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17428F: comiss xmm0, dword ptr [ebp + 0x10] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0x10u), 0));
    /* 174293: jbe 0x17429a */
    if (CC_BE(fl)) goto L_17429A;
    /* 174295: or dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, P_U32((esp + 0x10u), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
L_17429A: ;
    /* 17429A: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 17429E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17429F: mov eax, ebx */
    eax = ebx;
    /* 1742A1: mov ecx, esi */
    ecx = esi;
    /* 1742A3: call 0x1749c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001749C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 1742A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1742AA: je 0x174306 */
    if (CC_E(fl)) goto L_174306;
    /* 1742AC: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1742B0: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1742B5: movzx edx, word ptr [esp + 0x18] */
    edx = P_U16((esp + 0x18u), 0);
    /* 1742BA: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 1742BF: movaps xmm2, xmmword ptr [edi] */
    lf_load_ps(&xm2, (edi));
    /* 1742C2: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 1742C7: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1742CA: movaps xmm0, xmmword ptr [edx + eax] */
    lf_load_ps(&xm0, (edx + eax));
    /* 1742CE: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 1742D1: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1742D4: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1742D7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1742DA: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1742DE: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1742E1: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1742E5: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1742E9: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1742ED: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1742F1: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1742F5: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1742FB: comiss xmm0, dword ptr [ebp + 0x10] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0x10u), 0));
    /* 1742FF: jbe 0x174306 */
    if (CC_BE(fl)) goto L_174306;
    /* 174301: or dword ptr [esp + 0x10], 2 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, P_U32((esp + 0x10u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
L_174306: ;
    /* 174306: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 17430A: mov eax, ebx */
    eax = ebx;
    /* 17430C: call 0x1748c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001748C0)(eax, esi, edi);
    /* 174311: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 174313: je 0x17437d */
    if (CC_E(fl)) goto L_17437D;
    /* 174315: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 174319: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 17431E: movzx edx, word ptr [esp + 0x18] */
    edx = P_U16((esp + 0x18u), 0);
    /* 174323: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 174328: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 17432B: movaps xmm2, xmmword ptr [ecx] */
    lf_load_ps(&xm2, (ecx));
    /* 17432E: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 174333: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174336: movaps xmm0, xmmword ptr [edx + eax] */
    lf_load_ps(&xm0, (edx + eax));
    /* 17433A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 17433E: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 174341: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 174344: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 174347: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17434A: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 17434E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 174351: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 174355: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 174359: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 17435D: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 174361: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 174365: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17436B: comiss xmm0, dword ptr [ebp + 0x10] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0x10u), 0));
    /* 17436F: jbe 0x174381 */
    if (CC_BE(fl)) goto L_174381;
    /* 174371: or eax, 8 */
    eax = lf_logic(&fl, eax | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 174374: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 174375: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 174376: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 174377: mov esp, ebp */
    esp = ebp;
    /* 174379: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17437A: ret 0xc */
    goto Lret;
L_17437D: ;
    /* 17437D: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
L_174381: ;
    /* 174381: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 174382: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 174383: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 174384: mov esp, ebp */
    esp = ebp;
    /* 174386: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 174387: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
