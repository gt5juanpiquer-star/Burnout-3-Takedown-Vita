/* 0x000FA9F0 — elevado automáticamente de 378 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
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

uint32_t fn_000FA9F0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2936);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_FA9F0: ;
    /* FA9F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA9F1: mov ebp, esp */
    ebp = esp;
    /* FA9F3: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* FA9F6: mov eax, dword ptr [0x4a1f38] */
    eax = U32(0x004A1F38u, 0);
    /* FA9FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA9FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA9FD: mov esi, dword ptr [0x4649bc] */
    esi = U32(0x004649BCu, 0);
    /* FAA03: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FAA05: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FAA06: je 0xfaa31 */
    if (CC_E(fl)) goto L_FAA31;
    /* FAA08: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* FAA0D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FAA0F: jbe 0xfaa16 */
    if (CC_BE(fl)) goto L_FAA16;
    /* FAA11: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_FAA16: ;
    /* FAA16: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* FAA19: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FAA1B: je 0xfaa25 */
    if (CC_E(fl)) goto L_FAA25;
    /* FAA1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FAA1E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* FAA20: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_FAA25: ;
    /* FAA25: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* FAA2B: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_FAA31: ;
    /* FAA31: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* FAA34: movsx ecx, byte ptr [eax + 0xc] */
    ecx = SX8(U8((eax + 0xCu), 0));
    /* FAA38: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* FAA3B: movss xmm3, dword ptr [esi + 8] */
    xm3.u[0] = U32((esi + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* FAA40: movss xmm4, dword ptr [esi + 0xc] */
    xm4.u[0] = U32((esi + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* FAA45: mulss xmm3, dword ptr [0x3b1db4] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1DB4u, 0);
    /* FAA4D: add eax, 0xb */
    eax = lf_add(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* FAA50: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* FAA52: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* FAA55: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* FAA59: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* FAA5B: divss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] / xm0.f[0];
    /* FAA5F: movss dword ptr [ebp - 4], xmm3 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm3.u[0];
    /* FAA64: movss dword ptr [ebp + 0xc], xmm4 */
    U32((ebp + 0xCu), 0) = xm4.u[0];
    /* FAA69: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* FAA6C: mov dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x4u);
    /* FAA73: jmp 0xfaa80 */
    goto L_FAA80;
L_FAA80: ;
    /* FAA80: mov edx, dword ptr [eax + 0x409978] */
    edx = U32((eax + 0x409978u), 0);
    /* FAA86: mov ecx, dword ptr [eax + 0x40997c] */
    ecx = U32((eax + 0x40997Cu), 0);
    /* FAA8C: mov dword ptr [ebp - 0x38], edx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edx);
    /* FAA8F: mov edx, dword ptr [eax + 0x409998] */
    edx = U32((eax + 0x409998u), 0);
    /* FAA95: mov dword ptr [ebp - 0x34], ecx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ecx);
    /* FAA98: mov ecx, dword ptr [eax + 0x40999c] */
    ecx = U32((eax + 0x40999Cu), 0);
    /* FAA9E: mov dword ptr [ebp - 0x30], edx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edx);
    /* FAAA1: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* FAAA4: mov dword ptr [ebp - 0x2c], ecx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ecx);
    /* FAAA7: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* FAAA9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* FAAAB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* FAAAD: jle 0xfab54 */
    if (CC_LE(fl)) goto L_FAB54;
    /* FAAB3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* FAAB6: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* FAABB: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
L_FAAC0: ;
    /* FAAC0: mov eax, ebx */
    eax = ebx;
    /* FAAC2: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* FAAC3: mov ecx, 6 */
    ecx = 0x6u;
    /* FAAC8: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* FAACA: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FAACE: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* FAAD2: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* FAAD6: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* FAADA: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FAADF: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* FAAE3: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* FAAE7: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* FAAEB: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* FAAF0: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* FAAF3: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* FAAF8: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* FAAFB: mov dword ptr [ebp - 0x44], eax */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(eax);
    /* FAAFE: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* FAB02: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* FAB07: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* FAB0A: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* FAB0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FAB0E: mov dword ptr [ebp - 0x40], ecx */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(ecx);
    /* FAB11: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* FAB15: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* FAB18: mov dword ptr [ebp - 0x48], edx */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(edx);
    /* FAB1B: movss dword ptr [ebp - 0x1c], xmm1 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm1.u[0];
    /* FAB20: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* FAB23: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* FAB25: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FAB26: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* FAB29: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* FAB2C: mov dword ptr [ebp - 0x3c], edx */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(edx);
    /* FAB2F: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* FAB34: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* FAB37: movsx eax, byte ptr [edx] */
    eax = SX8(U8((edx), 0));
    /* FAB3A: movss xmm4, dword ptr [ebp + 0xc] */
    xm4.u[0] = U32((ebp + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* FAB3F: movss xmm3, dword ptr [ebp - 4] */
    xm3.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* FAB44: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* FAB47: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FAB48: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FAB49: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FAB4B: jl 0xfaac0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FAAC0; }
    /* FAB51: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
L_FAB54: ;
    /* FAB54: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* FAB57: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* FAB5A: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FAB5D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FAB5E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FAB5F: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* FAB62: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* FAB65: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* FAB68: jne 0xfaa80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_FAA80; }
    /* FAB6E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FAB6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FAB70: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FAB71: mov esp, ebp */
    esp = ebp;
    /* FAB73: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* FAB74: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
