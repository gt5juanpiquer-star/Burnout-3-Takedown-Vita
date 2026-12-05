/* 0x000E7DA0 — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E4320(void);
extern void fn_000E45A0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E7DA0(uint32_t eax, uint32_t ecx, uint32_t ebx)
{
    XB_COV(2832);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t edx = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_E7DA0: ;
    /* E7DA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7DA1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7DA2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7DA3: mov edi, ecx */
    edi = ecx;
    /* E7DA5: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E7DA7: mov edx, ebx */
    edx = ebx;
    /* E7DA9: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E7DAE: movaps xmm0, xmmword ptr [0x4a3850] */
    lf_load_ps(&xm0, 0x004A3850u);
    /* E7DB5: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E7DBD: lea ecx, [ebx + ebx*8] */
    ecx = (ebx + ebx * 8);
    /* E7DC0: mov edx, dword ptr [edi + ecx*4 + 0xc] */
    edx = U32((edi + ecx * 4 + 0xCu), 0);
    /* E7DC4: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* E7DC8: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* E7DCD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E7DCF: je 0xe7de8 */
    if (CC_E(fl)) goto L_E7DE8;
    /* E7DD1: mov al, byte ptr [0x46410d] */
    SET_LO8(eax, U8(0x0046410Du, 0));
    /* E7DD6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E7DD8: mov esi, 0x73bf04 */
    esi = 0x73BF04u;
    /* E7DDD: je 0xe7e31 */
    if (CC_E(fl)) goto L_E7E31;
    /* E7DDF: mov eax, esi */
    eax = esi;
    /* E7DE1: mov esi, 0x74c4f4 */
    esi = 0x74C4F4u;
    /* E7DE6: jmp 0xe7e1d */
    goto L_E7E1D;
L_E7DE8: ;
    /* E7DE8: mov al, byte ptr [0x46410f] */
    SET_LO8(eax, U8(0x0046410Fu, 0));
    /* E7DED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E7DEF: je 0xe7e4a */
    if (CC_E(fl)) goto L_E7E4A;
    /* E7DF1: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E7DF6: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* E7DF9: movsx ecx, byte ptr [0x464115] */
    ecx = SX8(U8(0x00464115u, 0));
    /* E7E00: mov al, byte ptr [0x46410d] */
    SET_LO8(eax, U8(0x0046410Du, 0));
    /* E7E05: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E7E07: mov esi, dword ptr [edx + ecx*4 + 0xbd0] */
    esi = U32((edx + ecx * 4 + 0xBD0u), 0);
    /* E7E0E: je 0xe7e31 */
    if (CC_E(fl)) goto L_E7E31;
    /* E7E10: mov eax, esi */
    eax = esi;
    /* E7E12: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E7E14: mov esi, dword ptr [edx + ecx*4 + 0xbd4] */
    esi = U32((edx + ecx * 4 + 0xBD4u), 0);
    /* E7E1B: je 0xe7e31 */
    if (CC_E(fl)) goto L_E7E31;
L_E7E1D: ;
    /* E7E1D: push 0xc33e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC33E0000u;
    /* E7E22: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7E23: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E7E25: mov ecx, ebx */
    ecx = ebx;
    /* E7E27: mov edx, edi */
    edx = edi;
    /* E7E29: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* E7E2C: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_E7E31: ;
    /* E7E31: mov ecx, dword ptr [0x571e04] */
    ecx = U32(0x00571E04u, 0);
    /* E7E37: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7E38: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7E39: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E7E3B: mov ecx, ebx */
    ecx = ebx;
    /* E7E3D: mov edx, edi */
    edx = edi;
    /* E7E3F: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* E7E42: call 0xe45a0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E45A0 */
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000E45A0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* E7E47: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E7E48: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E7E49: ret  */
    goto Lret;
L_E7E4A: ;
    /* E7E4A: mov al, byte ptr [0x46410d] */
    SET_LO8(eax, U8(0x0046410Du, 0));
    /* E7E4F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E7E51: mov esi, 0x73bf04 */
    esi = 0x73BF04u;
    /* E7E56: je 0xe7e31 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_E7E31; }
    /* E7E58: mov eax, esi */
    eax = esi;
    /* E7E5A: mov esi, 0x73e6e4 */
    esi = 0x73E6E4u;
    /* E7E5F: jmp 0xe7e1d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_E7E1D; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
