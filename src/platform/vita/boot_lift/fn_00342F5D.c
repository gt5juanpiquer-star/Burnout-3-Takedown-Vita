/* 0x00342F5D — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244F61(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00342F5D(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8273);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_342F5D: ;
    /* 342F5D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342F5E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342F5F: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 342F63: mov esi, ecx */
    esi = ecx;
    /* 342F65: jmp 0x342f99 */
    goto L_342F99;
L_342F67: ;
    /* 342F67: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 342F69: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 342F6B: je 0x342f9e */
    if (CC_E(fl)) goto L_342F9E;
    /* 342F6D: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 342F6F: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 342F71: jne 0x342fa6 */
    if (CC_NE(fl)) goto L_342FA6;
    /* 342F73: movzx eax, al */
    eax = LO8(eax);
    /* 342F76: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342F77: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 342F7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342F7B: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
    /* 342F7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342F7F: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 342F84: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 342F87: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342F89: jne 0x342fa6 */
    if (CC_NE(fl)) goto L_342FA6;
    /* 342F8B: movzx eax, byte ptr [esi] */
    eax = U8((esi), 0);
    /* 342F8E: lea esi, [esi + eax + 1] */
    esi = (esi + eax + 0x1u);
    /* 342F92: movzx eax, byte ptr [edi] */
    eax = U8((edi), 0);
    /* 342F95: lea edi, [edi + eax + 1] */
    edi = (edi + eax + 0x1u);
L_342F99: ;
    /* 342F99: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 342F9C: jne 0x342f67 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_342F67; }
L_342F9E: ;
    /* 342F9E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342FA0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_342FA1: ;
    /* 342FA1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 342FA2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 342FA3: ret 4 */
    goto Lret;
L_342FA6: ;
    /* 342FA6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342FA8: jmp 0x342fa1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_342FA1; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
