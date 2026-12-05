/* 0x000E7CB0 — elevado automáticamente de 228 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E4320(void);
extern void fn_000E4C40(void);
extern void fn_000E4E30(void);
extern void fn_000E4FD0(void);
extern void fn_000E7360(void);
extern void fn_000E7A40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_f_u_u)(uint32_t, uint32_t, float, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E7CB0(uint32_t eax, uint32_t ecx)
{
    XB_COV(2831);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
L_E7CB0: ;
    /* E7CB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7CB1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7CB2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7CB3: mov esi, ecx */
    esi = ecx;
    /* E7CB5: mov edi, eax */
    edi = eax;
    /* E7CB7: call 0xe4e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E4E30)(esi);
    /* E7CBC: mov ebx, dword ptr [esi + 0x138] */
    ebx = U32((esi + 0x138u), 0);
    /* E7CC2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E7CC4: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E7CC7: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* E7CCA: mov ecx, esi */
    ecx = esi;
    /* E7CCC: mov dword ptr [esi + 0x200], edi */
    U32((esi + 0x200u), 0) = (uint32_t)(edi);
    /* E7CD2: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* E7CD5: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* E7CDB: mov eax, edi */
    eax = edi;
    /* E7CDD: call 0xe7360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E7360)(eax, ecx);
    /* E7CE2: mov ecx, dword ptr [0x571d3c] */
    ecx = U32(0x00571D3Cu, 0);
    /* E7CE8: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E7CEE: movss xmm1, dword ptr [0x3b1c44] */
    xm1.u[0] = U32(0x003B1C44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E7CF6: movss xmm0, dword ptr [0x3a2cec] */
    xm0.u[0] = U32(0x003A2CECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E7CFE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7CFF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7D00: mov edx, ebx */
    edx = ebx;
    /* E7D02: call 0xe4fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_f_u_u)fn_000E4FD0)(eax, edx, xm0.f[0], xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* E7D07: mov ebx, dword ptr [esi + 0x138] */
    ebx = U32((esi + 0x138u), 0);
    /* E7D0D: mov ecx, edi */
    ecx = edi;
    /* E7D0F: call 0xe7a40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E7A40)(ecx, esi);
    /* E7D14: mov edx, dword ptr [0x571d84] */
    edx = U32(0x00571D84u, 0);
    /* E7D1A: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E7D20: movss xmm1, dword ptr [0x3b1c44] */
    xm1.u[0] = U32(0x003B1C44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E7D28: movss xmm0, dword ptr [0x398804] */
    xm0.u[0] = U32(0x00398804u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E7D30: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7D31: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7D32: mov edx, ebx */
    edx = ebx;
    /* E7D34: call 0xe4fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_f_u_u)fn_000E4FD0)(eax, edx, xm0.f[0], xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* E7D39: mov ebx, dword ptr [esi + 0x138] */
    ebx = U32((esi + 0x138u), 0);
    /* E7D3F: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* E7D41: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* E7D43: mov edx, ebx */
    edx = ebx;
    /* E7D45: mov edi, esi */
    edi = esi;
    /* E7D47: call 0xe4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000E4320)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* E7D4C: movaps xmm0, xmmword ptr [0x4a3850] */
    lf_load_ps(&xm0, 0x004A3850u);
    /* E7D53: lea eax, [ebx + ebx*8] */
    eax = (ebx + ebx * 8);
    /* E7D56: mov ecx, dword ptr [esi + eax*4 + 0xc] */
    ecx = U32((esi + eax * 4 + 0xCu), 0);
    /* E7D5A: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* E7D5E: mov ecx, ebx */
    ecx = ebx;
    /* E7D60: mov edx, esi */
    edx = esi;
    /* E7D62: call 0xe4c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E4C40)(ecx, edx);
    /* E7D67: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E7D6D: mov edx, dword ptr [0x571d3c] */
    edx = U32(0x00571D3Cu, 0);
    /* E7D73: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E7D76: movss xmm0, dword ptr [0x398738] */
    xm0.u[0] = U32(0x00398738u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E7D7E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7D7F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E7D80: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E7D81: mov edx, ebx */
    edx = ebx;
    /* E7D83: mov dword ptr [esi + 0x138], eax */
    U32((esi + 0x138u), 0) = (uint32_t)(eax);
    /* E7D89: call 0xe4fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_f_u_u)fn_000E4FD0)(eax, edx, xm0.f[0], xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* E7D8E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E7D8F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E7D90: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E7D92: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E7D93: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
