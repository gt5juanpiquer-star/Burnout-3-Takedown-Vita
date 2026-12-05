/* 0x00048640 — elevado automáticamente de 434 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ### 6.10.2 FUN_00048430 is not a generic sprite builder — it is a 3-slice plate [C] || An `E8` scan of FUN_00048430's whole body (`0x00048430..0x000485E1`) finds */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00048640(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1588);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_48640: ;
    /* 48640: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48641: mov ebp, esp */
    ebp = esp;
    /* 48643: sub esp, 0x6c */
    esp = lf_sub(&fl, esp, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 48646: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 48649: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 4864C: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48650: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 48653: movss xmm2, dword ptr [0x54f754] */
    xm2.u[0] = U32(0x0054F754u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4865B: movss xmm3, dword ptr [0x54f734] */
    xm3.u[0] = U32(0x0054F734u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 48663: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48664: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48665: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 48666: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 48669: mov esi, 2 */
    esi = 0x2u;
    /* 4866E: movss dword ptr [ebp - 0x68], xmm1 */
    U32((ebp + 0xFFFFFF98u), 0) = xm1.u[0];
    /* 48673: movss dword ptr [ebp - 0x64], xmm1 */
    U32((ebp + 0xFFFFFF9Cu), 0) = xm1.u[0];
    /* 48678: jbe 0x486d5 */
    if (CC_BE(fl)) goto L_486D5;
    /* 4867A: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4867F: mulss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] * F32((eax), 0);
    /* 48683: movss xmm4, dword ptr [edi + 0xc] */
    xm4.u[0] = U32((edi + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 48688: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* 4868D: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 48690: movss dword ptr [ebp - 4], xmm2 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* 48695: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 48698: movss dword ptr [ebp - 0x60], xmm0 */
    U32((ebp + 0xFFFFFFA0u), 0) = xm0.u[0];
    /* 4869D: movss dword ptr [ebp - 0x58], xmm0 */
    U32((ebp + 0xFFFFFFA8u), 0) = xm0.u[0];
    /* 486A2: movss xmm0, dword ptr [0x54f75c] */
    xm0.u[0] = U32(0x0054F75Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 486AA: mov dword ptr [ebp - 0x38], ecx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(ecx);
    /* 486AD: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* 486B0: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 486B5: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 486B8: movss dword ptr [ebp - 4], xmm3 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm3.u[0];
    /* 486BD: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 486C0: movss dword ptr [ebp - 0x5c], xmm4 */
    U32((ebp + 0xFFFFFFA4u), 0) = xm4.u[0];
    /* 486C5: movss dword ptr [ebp - 0x54], xmm1 */
    U32((ebp + 0xFFFFFFACu), 0) = xm1.u[0];
    /* 486CA: mov dword ptr [ebp - 0x30], ecx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ecx);
    /* 486CD: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* 486D0: mov esi, 4 */
    esi = 0x4u;
L_486D5: ;
    /* 486D5: movss xmm0, dword ptr [0x54f740] */
    xm0.u[0] = U32(0x0054F740u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 486DD: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 486E2: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 486E5: movss xmm0, dword ptr [0x54f73c] */
    xm0.u[0] = U32(0x0054F73Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 486ED: movss dword ptr [ebp - 4], xmm2 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* 486F2: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 486F5: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 486FA: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 486FF: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 48702: mov dword ptr [ebp + esi*8 - 0x48], ecx */
    U32((ebp + esi * 8 + 0xFFFFFFB8u), 0) = (uint32_t)(ecx);
    /* 48706: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 48709: mov dword ptr [ebp + esi*8 - 0x44], edx */
    U32((ebp + esi * 8 + 0xFFFFFFBCu), 0) = (uint32_t)(edx);
    /* 4870D: movss dword ptr [ebp - 4], xmm3 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm3.u[0];
    /* 48712: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 48715: mov dword ptr [ebp + esi*8 - 0x40], ecx */
    U32((ebp + esi * 8 + 0xFFFFFFC0u), 0) = (uint32_t)(ecx);
    /* 48719: mov dword ptr [ebp + esi*8 - 0x3c], edx */
    U32((ebp + esi * 8 + 0xFFFFFFC4u), 0) = (uint32_t)(edx);
    /* 4871D: jbe 0x48788 */
    if (CC_BE(fl)) goto L_48788;
    /* 4871F: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 48727: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 4872A: subss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x4u), 0);
    /* 4872F: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 48734: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 48737: movss dword ptr [ebp + esi*8 - 0x70], xmm0 */
    U32((ebp + esi * 8 + 0xFFFFFF90u), 0) = xm0.u[0];
    /* 4873D: mov dword ptr [ebp + esi*8 - 0x6c], eax */
    U32((ebp + esi * 8 + 0xFFFFFF94u), 0) = (uint32_t)(eax);
    /* 48741: movss dword ptr [ebp + esi*8 - 0x68], xmm0 */
    U32((ebp + esi * 8 + 0xFFFFFF98u), 0) = xm0.u[0];
    /* 48747: movss xmm0, dword ptr [0x54f72c] */
    xm0.u[0] = U32(0x0054F72Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4874F: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 48754: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 48757: movss dword ptr [ebp - 4], xmm2 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* 4875C: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 4875F: mov dword ptr [ebp + esi*8 - 0x38], ecx */
    U32((ebp + esi * 8 + 0xFFFFFFC8u), 0) = (uint32_t)(ecx);
    /* 48763: movss dword ptr [ebp - 8], xmm4 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm4.u[0];
    /* 48768: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 4876B: movss dword ptr [ebp - 4], xmm3 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm3.u[0];
    /* 48770: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 48773: movss dword ptr [ebp + esi*8 - 0x64], xmm1 */
    U32((ebp + esi * 8 + 0xFFFFFF9Cu), 0) = xm1.u[0];
    /* 48779: mov dword ptr [ebp + esi*8 - 0x34], edx */
    U32((ebp + esi * 8 + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* 4877D: mov dword ptr [ebp + esi*8 - 0x30], eax */
    U32((ebp + esi * 8 + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 48781: mov dword ptr [ebp + esi*8 - 0x2c], ecx */
    U32((ebp + esi * 8 + 0xFFFFFFD4u), 0) = (uint32_t)(ecx);
    /* 48785: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_48788: ;
    /* 48788: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 4878B: mov ecx, dword ptr [0x4a1f38] */
    ecx = U32(0x004A1F38u, 0);
    /* 48791: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 48794: mov dword ptr [ebp + esi*8 - 0x6c], eax */
    U32((ebp + esi * 8 + 0xFFFFFF94u), 0) = (uint32_t)(eax);
    /* 48798: mov eax, dword ptr [0x460cfc] */
    eax = U32(0x00460CFCu, 0);
    /* 4879D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4879F: mov dword ptr [ebp + esi*8 - 0x70], edx */
    U32((ebp + esi * 8 + 0xFFFFFF90u), 0) = (uint32_t)(edx);
    /* 487A3: mov ebx, eax */
    ebx = eax;
    /* 487A5: je 0x487d0 */
    if (CC_E(fl)) goto L_487D0;
    /* 487A7: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 487AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 487AE: jbe 0x487b5 */
    if (CC_BE(fl)) goto L_487B5;
    /* 487B0: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_487B5: ;
    /* 487B5: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 487B8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 487BA: je 0x487c4 */
    if (CC_E(fl)) goto L_487C4;
    /* 487BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 487BD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 487BF: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_487C4: ;
    /* 487C4: mov dword ptr [0x75df30], ebx */
    U32(0x0075DF30u, 0) = (uint32_t)(ebx);
    /* 487CA: mov dword ptr [0x4a1f38], ebx */
    U32(0x004A1F38u, 0) = (uint32_t)(ebx);
L_487D0: ;
    /* 487D0: mov eax, esi */
    eax = esi;
    /* 487D2: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 487D3: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 487D5: lea ecx, [ebp - 0x38] */
    ecx = (ebp + 0xFFFFFFC8u);
    /* 487D8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 487D9: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 487DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 487DC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 487DD: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* 487E0: lea eax, [ebp - 0x68] */
    eax = (ebp + 0xFFFFFF98u);
    /* 487E3: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 487E8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 487EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 487EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 487ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 487EE: mov esp, ebp */
    esp = ebp;
    /* 487F0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 487F1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
