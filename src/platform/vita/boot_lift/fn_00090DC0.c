/* 0x00090DC0 — elevado automáticamente de 166 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _RwMatrixScale [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00090DC0(uint32_t eax)
{
    XB_COV(2184);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_90DC0: ;
    /* 90DC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90DC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90DC2: mov esi, eax */
    esi = eax;
    /* 90DC4: mov ecx, dword ptr [esi + 0xbc] */
    ecx = U32((esi + 0xBCu), 0);
    /* 90DCA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 90DCB: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 90DCE: mov eax, edi */
    eax = edi;
    /* 90DD0: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 90DD1: mov ebx, 0x190 */
    ebx = 0x190u;
    /* 90DD6: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 90DD8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 90DDA: je 0x90df9 */
    if (CC_E(fl)) goto L_90DF9;
    /* 90DDC: mov eax, edi */
    eax = edi;
    /* 90DDE: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 90DDF: mov ebx, 0x64 */
    ebx = 0x64u;
    /* 90DE4: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 90DE6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 90DE8: je 0x90e31 */
    if (CC_E(fl)) goto L_90E31;
    /* 90DEA: and edi, 0x80000003 */
    edi = lf_logic(&fl, edi & 0x80000003u, 0xFFFFFFFFu, 0x80000000u);
    /* 90DF0: jns 0x90df7 */
    if (CC_NS(fl)) goto L_90DF7;
    /* 90DF2: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 90DF3: or edi, 0xfffffffc */
    edi = lf_logic(&fl, edi | 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 90DF6: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_90DF7: ;
    /* 90DF7: jne 0x90e31 */
    if (CC_NE(fl)) goto L_90E31;
L_90DF9: ;
    /* 90DF9: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 90DFB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 90DFC: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 90DFF: jne 0x90e31 */
    if (CC_NE(fl)) goto L_90E31;
    /* 90E01: movzx edx, word ptr [esi + 0xc0] */
    edx = U16((esi + 0xC0u), 0);
    /* 90E08: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 90E0B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 90E0D: jae 0x90e1e */
    if (CC_AE(fl)) goto L_90E1E;
    /* 90E0F: movzx edx, word ptr [esi + 0xc2] */
    edx = U16((esi + 0xC2u), 0);
    /* 90E16: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90E17: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 90E18: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90E19: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 90E1C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90E1D: ret  */
    goto Lret;
L_90E1E: ;
    /* 90E1E: movzx esi, word ptr [esi + 0xc2] */
    esi = U16((esi + 0xC2u), 0);
    /* 90E25: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 90E26: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 90E28: jbe 0x90e62 */
    if (CC_BE(fl)) goto L_90E62;
    /* 90E2A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90E2B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90E2C: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 90E2F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90E30: ret  */
    goto Lret;
L_90E31: ;
    /* 90E31: movzx eax, word ptr [esi + 0xc0] */
    eax = U16((esi + 0xC0u), 0);
    /* 90E38: cmp dword ptr [ecx + 4], eax */
    (void)lf_sub(&fl, U32((ecx + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 90E3B: jae 0x90e4b */
    if (CC_AE(fl)) goto L_90E4B;
    /* 90E3D: movzx eax, word ptr [esi + 0xc2] */
    eax = U16((esi + 0xC2u), 0);
    /* 90E44: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90E45: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90E46: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 90E49: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90E4A: ret  */
    goto Lret;
L_90E4B: ;
    /* 90E4B: mov esi, dword ptr [esi + 0xbc] */
    esi = U32((esi + 0xBCu), 0);
    /* 90E51: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 90E53: mov esi, dword ptr [esi + 4] */
    esi = U32((esi + 0x4u), 0);
    /* 90E56: cmp esi, dword ptr [edx*4 + 0x3930b4] */
    (void)lf_sub(&fl, esi, U32((edx * 4 + 0x3930B4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 90E5D: jbe 0x90e62 */
    if (CC_BE(fl)) goto L_90E62;
    /* 90E5F: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_90E62: ;
    /* 90E62: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 90E63: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 90E64: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 90E65: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
