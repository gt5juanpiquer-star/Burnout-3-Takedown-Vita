/* 0x00107670 — elevado automáticamente de 313 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 7 — panel/debris | 0x003B1108 | `FUN_001072A0` | @0x001073CF | || runs anyway, and `FUN_001072A0` @0x001072AC then takes its attached-pose arm). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00031540(void);
extern void fn_00040CF0(void);
extern void fn_001077B0(void);
extern void fn_0010A0F0(void);
extern void fn_0010A270(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00107670(uint32_t ecx)
{
    XB_COV(3025);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_107670: ;
    /* 107670: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107671: mov ebp, esp */
    ebp = esp;
    /* 107673: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 107676: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 107679: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10767A: mov edi, ecx */
    edi = ecx;
    /* 10767C: mov al, byte ptr [edi + 0x20e] */
    SET_LO8(eax, U8((edi + 0x20Eu), 0));
    /* 107682: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 107684: je 0x1076f5 */
    if (CC_E(fl)) goto L_1076F5;
    /* 107686: cmp byte ptr [edi + 0x2ba], 1 */
    (void)lf_sub(&fl, U8((edi + 0x2BAu), 0), 0x1u, 0xFFu, 0x80u);
    /* 10768D: jne 0x1077a4 */
    if (CC_NE(fl)) goto L_1077A4;
    /* 107693: mov ecx, dword ptr [edi + 0x204] */
    ecx = U32((edi + 0x204u), 0);
    /* 107699: lea eax, [edi + 0x260] */
    eax = (edi + 0x260u);
    /* 10769F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1076A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1076A1: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1076A5: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 1076AA: mov ecx, dword ptr [edi + 0x204] */
    ecx = U32((edi + 0x204u), 0);
    /* 1076B0: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1076B3: movaps xmm1, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm1, (ecx + 0x30u));
    /* 1076B7: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1076BA: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 1076BD: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
    /* 1076C0: mov ecx, dword ptr [edi + 0x204] */
    ecx = U32((edi + 0x204u), 0);
    /* 1076C6: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 1076C9: lea eax, [edi + 0x70] */
    eax = (edi + 0x70u);
    /* 1076CC: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 1076CF: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 1076D3: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 1076D7: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 1076DB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1076DE: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 1076E2: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 1076E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1076E7: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 1076EB: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 1076F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1076F1: mov esp, ebp */
    esp = ebp;
    /* 1076F3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1076F4: ret  */
    goto Lret;
L_1076F5: ;
    /* 1076F5: mov dword ptr [edi + 0x200], 0x5a3e50 */
    U32((edi + 0x200u), 0) = (uint32_t)(0x5A3E50u);
    /* 1076FF: mov dword ptr [0x5a3e50], 0 */
    U32(0x005A3E50u, 0) = (uint32_t)(0x0u);
    /* 107709: mov dword ptr [0x5a3e54], 0x5a3e60 */
    U32(0x005A3E54u, 0) = (uint32_t)(0x5A3E60u);
    /* 107713: mov dword ptr [0x5a3e58], 0x5a5660 */
    U32(0x005A3E58u, 0) = (uint32_t)(0x5A5660u);
    /* 10771D: mov al, byte ptr [edi + 0x2ba] */
    SET_LO8(eax, U8((edi + 0x2BAu), 0));
    /* 107723: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 107725: jne 0x107737 */
    if (CC_NE(fl)) goto L_107737;
    /* 107727: call 0x10a0f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010A0F0)(edi);
    /* 10772C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10772D: call 0x1077b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001077B0)(P_U32(esp, 0));
    esp += 4;
    /* 107732: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 107733: mov esp, ebp */
    esp = ebp;
    /* 107735: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 107736: ret  */
    goto Lret;
L_107737: ;
    /* 107737: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 107739: jne 0x107798 */
    if (CC_NE(fl)) goto L_107798;
    /* 10773B: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 107741: lea edx, [edi + 0x260] */
    edx = (edi + 0x260u);
    /* 107747: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107748: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107749: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 10774D: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 107752: mov ecx, dword ptr [edi + 0x204] */
    ecx = U32((edi + 0x204u), 0);
    /* 107758: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10775B: movaps xmm1, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm1, (ecx + 0x30u));
    /* 10775F: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 107762: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 107765: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
    /* 107768: mov ecx, dword ptr [edi + 0x204] */
    ecx = U32((edi + 0x204u), 0);
    /* 10776E: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 107771: lea eax, [edi + 0x70] */
    eax = (edi + 0x70u);
    /* 107774: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 107777: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 10777B: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 10777F: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 107783: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 107786: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 10778A: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 10778E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10778F: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 107793: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
L_107798: ;
    /* 107798: call 0x10a0f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010A0F0)(edi);
    /* 10779D: mov ecx, edi */
    ecx = edi;
    /* 10779F: call 0x10a270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010A270)(ecx);
L_1077A4: ;
    /* 1077A4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1077A5: mov esp, ebp */
    esp = ebp;
    /* 1077A7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1077A8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
