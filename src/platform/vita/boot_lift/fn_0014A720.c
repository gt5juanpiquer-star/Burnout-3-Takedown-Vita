/* 0x0014A720 — elevado automáticamente de 162 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FB490(void);
extern void fn_001FB4D0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0014A720(uint32_t ecx)
{
    XB_COV(3249);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_14A720: ;
    /* 14A720: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A721: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A722: mov ebp, ecx */
    ebp = ecx;
    /* 14A724: mov eax, dword ptr [ebp + 0x34] */
    eax = U32((ebp + 0x34u), 0);
    /* 14A727: mov cl, byte ptr [eax + 0x40] */
    SET_LO8(ecx, U8((eax + 0x40u), 0));
    /* 14A72A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14A72C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 14A72E: jbe 0x14a7bb */
    if (CC_BE(fl)) goto L_14A7BB;
    /* 14A734: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A735: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A736: lea edi, [ebp + 0x98] */
    edi = (ebp + 0x98u);
    /* 14A73C: lea esp, [esp] */
    esp = (esp);
L_14A740: ;
    /* 14A740: mov esi, dword ptr [edi - 0x30] */
    esi = U32((edi + 0xFFFFFFD0u), 0);
    /* 14A743: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 14A746: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14A748: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A749: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A74E: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 14A751: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14A753: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A754: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A759: mov cl, byte ptr [esi + 0x37] */
    SET_LO8(ecx, U8((esi + 0x37u), 0));
    /* 14A75C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14A75F: and cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u));
    /* 14A762: mov byte ptr [esi + 0x34], 0 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 14A766: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 14A76B: mov byte ptr [esi + 0x37], cl */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(ecx));
    /* 14A76E: mov al, byte ptr [ebp + 0xc8] */
    SET_LO8(eax, U8((ebp + 0xC8u), 0));
    /* 14A774: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A777: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14A779: je 0x14a7aa */
    if (CC_E(fl)) goto L_14A7AA;
    /* 14A77B: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 14A77D: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 14A780: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14A782: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A783: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A788: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 14A78B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14A78D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A78E: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A793: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 14A796: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14A799: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A79C: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 14A79E: mov byte ptr [esi + 0x34], 0 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 14A7A2: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 14A7A7: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
L_14A7AA: ;
    /* 14A7AA: mov edx, dword ptr [ebp + 0x34] */
    edx = U32((ebp + 0x34u), 0);
    /* 14A7AD: movzx eax, byte ptr [edx + 0x40] */
    eax = U8((edx + 0x40u), 0);
    /* 14A7B1: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14A7B2: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A7B5: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14A7B7: jb 0x14a740 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_14A740; }
    /* 14A7B9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14A7BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_14A7BB: ;
    /* 14A7BB: mov byte ptr [ebp + 0x5f], 0 */
    U8((ebp + 0x5Fu), 0) = (uint8_t)(0x0u);
    /* 14A7BF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14A7C0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14A7C1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
