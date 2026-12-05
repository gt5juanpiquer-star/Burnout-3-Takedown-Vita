/* 0x00243D99 — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _atol [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00247B02(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00243D99(uint32_t a_s0)
{
    XB_COV(6347);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_243D99: ;
    /* 243D99: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243D9A: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 243D9E: jmp 0x243da1 */
    goto L_243DA1;
L_243DA0: ;
    /* 243DA0: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_243DA1: ;
    /* 243DA1: movzx eax, byte ptr [esi] */
    eax = U8((esi), 0);
    /* 243DA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243DA5: call 0x247b02 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247B02)(P_U32(esp, 0));
    /* 243DAA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243DAC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 243DAD: jne 0x243da0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_243DA0; }
    /* 243DAF: movzx ecx, byte ptr [esi] */
    ecx = U8((esi), 0);
    /* 243DB2: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243DB3: cmp ecx, 0x2d */
    (void)lf_sub(&fl, ecx, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 243DB6: mov edx, ecx */
    edx = ecx;
    /* 243DB8: je 0x243dbf */
    if (CC_E(fl)) goto L_243DBF;
    /* 243DBA: cmp ecx, 0x2b */
    (void)lf_sub(&fl, ecx, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 243DBD: jne 0x243dc3 */
    if (CC_NE(fl)) goto L_243DC3;
L_243DBF: ;
    /* 243DBF: movzx ecx, byte ptr [esi] */
    ecx = U8((esi), 0);
    /* 243DC2: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_243DC3: ;
    /* 243DC3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_243DC5: ;
    /* 243DC5: cmp ecx, 0x30 */
    (void)lf_sub(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 243DC8: jl 0x243dd4 */
    if (CC_L(fl)) goto L_243DD4;
    /* 243DCA: cmp ecx, 0x39 */
    (void)lf_sub(&fl, ecx, 0x39u, 0xFFFFFFFFu, 0x80000000u);
    /* 243DCD: jg 0x243dd4 */
    if (CC_G(fl)) goto L_243DD4;
    /* 243DCF: sub ecx, 0x30 */
    ecx = lf_sub(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 243DD2: jmp 0x243dd7 */
    goto L_243DD7;
L_243DD4: ;
    /* 243DD4: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_243DD7: ;
    /* 243DD7: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 243DDA: je 0x243de8 */
    if (CC_E(fl)) goto L_243DE8;
    /* 243DDC: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 243DDF: lea eax, [ecx + eax*2] */
    eax = (ecx + eax * 2);
    /* 243DE2: movzx ecx, byte ptr [esi] */
    ecx = U8((esi), 0);
    /* 243DE5: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 243DE6: jmp 0x243dc5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_243DC5; }
L_243DE8: ;
    /* 243DE8: cmp edx, 0x2d */
    (void)lf_sub(&fl, edx, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 243DEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 243DEC: jne 0x243df0 */
    if (CC_NE(fl)) goto L_243DF0;
    /* 243DEE: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
L_243DF0: ;
    /* 243DF0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
