/* 0x000ECE20 — elevado automáticamente de 311 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FB130(void);
extern void fn_001C3680(void);
extern void fn_001C3740(void);
extern void fn_001C3860(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000ECE20(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(2861);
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
    esp = lf_base + 304 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_ECE20: ;
    /* ECE20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECE21: mov ebp, esp */
    ebp = esp;
    /* ECE23: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* ECE26: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECE27: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* ECE2A: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* ECE2E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECE2F: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* ECE33: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* ECE37: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* ECE3D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECE3E: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* ECE41: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECE42: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* ECE43: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* ECE48: mov dword ptr [ebx + 0x30], 5 */
    U32((ebx + 0x30u), 0) = (uint32_t)(0x5u);
    /* ECE4F: mov dword ptr [ebx + 0x1c], 0 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* ECE56: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* ECE5B: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* ECE5E: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* ECE61: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* ECE64: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* ECE69: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECE6A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECE6B: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* ECE6E: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* ECE71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECE72: mov eax, esi */
    eax = esi;
    /* ECE74: call 0x1c3680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C3680)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* ECE79: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECE7D: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* ECE80: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* ECE83: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECE84: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECE85: mov edi, 1 */
    edi = 0x1u;
    /* ECE8A: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* ECE8F: call 0x1c3740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C3740)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* ECE94: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECE99: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* ECE9B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* ECE9E: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* ECEA1: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* ECEA4: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* ECEA7: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* ECEAC: subss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x4u), 0);
    /* ECEB1: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* ECEB5: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* ECEB8: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECEBD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECEBE: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* ECEC2: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* ECEC7: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* ECECC: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* ECED1: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* ECED4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ECED6: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* ECED8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECED9: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* ECEDC: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* ECEDF: lea esi, [ebp - 0x1c] */
    esi = (ebp + 0xFFFFFFE4u);
    /* ECEE2: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* ECEE5: movss dword ptr [ebp - 0x14], xmm2 */
    U32((ebp + 0xFFFFFFECu), 0) = xm2.u[0];
    /* ECEEA: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* ECEEF: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* ECEF4: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* ECEF7: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* ECEF9: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* ECEFC: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* ECEFF: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* ECF02: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* ECF05: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECF06: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* ECF08: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* ECF0B: call 0x1c3860 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_001C3860)(eax, edx, P_U32(esp, 0));      /* EAXT: fn_001C3860 no escribe EAX en x86 (17-nov) */
    esp += 4;
    /* ECF10: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECF15: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* ECF18: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* ECF1C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECF1D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* ECF22: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* ECF27: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* ECF2C: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* ECF2F: movss dword ptr [ebp - 0x1c], xmm2 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm2.u[0];
    /* ECF34: movss dword ptr [ebp - 0x18], xmm2 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm2.u[0];
    /* ECF39: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* ECF3C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ECF3E: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* ECF40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECF41: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* ECF44: lea edx, [ebp - 0x1c] */
    edx = (ebp + 0xFFFFFFE4u);
    /* ECF47: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* ECF4C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ECF4D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ECF4E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* ECF50: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* ECF51: mov esp, ebp */
    esp = ebp;
    /* ECF53: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ECF54: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
