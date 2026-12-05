/* 0x00243DF6 — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __atoi64 [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244B00(void);
extern void fn_00247B02(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00243DF6(uint32_t a_s0)
{
    XB_COV(6349);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_243DF6: ;
    /* 243DF6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243DF7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243DF8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243DF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243DFA: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 243DFE: jmp 0x243e01 */
    goto L_243E01;
L_243E00: ;
    /* 243E00: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_243E01: ;
    /* 243E01: movzx eax, byte ptr [edi] */
    eax = U8((edi), 0);
    /* 243E04: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243E05: call 0x247b02 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B02)(P_U32(esp, 0));
    /* 243E0A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243E0C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 243E0D: jne 0x243e00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_243E00; }
    /* 243E0F: movzx esi, byte ptr [edi] */
    esi = U8((edi), 0);
    /* 243E12: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243E13: cmp esi, 0x2d */
    (void)lf_sub(&fl, esi, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 243E16: mov ebx, esi */
    ebx = esi;
    /* 243E18: je 0x243e1f */
    if (CC_E(fl)) goto L_243E1F;
    /* 243E1A: cmp esi, 0x2b */
    (void)lf_sub(&fl, esi, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 243E1D: jne 0x243e23 */
    if (CC_NE(fl)) goto L_243E23;
L_243E1F: ;
    /* 243E1F: movzx esi, byte ptr [edi] */
    esi = U8((edi), 0);
    /* 243E22: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_243E23: ;
    /* 243E23: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243E25: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_243E27: ;
    /* 243E27: cmp esi, 0x30 */
    (void)lf_sub(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 243E2A: jl 0x243e36 */
    if (CC_L(fl)) goto L_243E36;
    /* 243E2C: cmp esi, 0x39 */
    (void)lf_sub(&fl, esi, 0x39u, 0xFFFFFFFFu, 0x80000000u);
    /* 243E2F: jg 0x243e36 */
    if (CC_G(fl)) goto L_243E36;
    /* 243E31: sub esi, 0x30 */
    esi = lf_sub(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 243E34: jmp 0x243e39 */
    goto L_243E39;
L_243E36: ;
    /* 243E36: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_243E39: ;
    /* 243E39: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 243E3C: je 0x243e5e */
    if (CC_E(fl)) goto L_243E5E;
    /* 243E3E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 243E40: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 243E42: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243E43: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243E44: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 243E49: mov ecx, eax */
    ecx = eax;
    /* 243E4B: mov ebp, edx */
    ebp = edx;
    /* 243E4D: mov eax, esi */
    eax = esi;
    /* 243E4F: movzx esi, byte ptr [edi] */
    esi = U8((edi), 0);
    /* 243E52: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 243E53: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243E55: adc ebp, edx */
    ebp = lf_adc(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 243E57: mov eax, ecx */
    eax = ecx;
    /* 243E59: mov edx, ebp */
    edx = ebp;
    /* 243E5B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243E5C: jmp 0x243e27 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_243E27; }
L_243E5E: ;
    /* 243E5E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 243E5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 243E60: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 243E61: cmp ebx, 0x2d */
    (void)lf_sub(&fl, ebx, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 243E64: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 243E65: jne 0x243e6e */
    if (CC_NE(fl)) goto L_243E6E;
    /* 243E67: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243E69: adc edx, 0 */
    edx = lf_adc(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 243E6C: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
L_243E6E: ;
    /* 243E6E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
