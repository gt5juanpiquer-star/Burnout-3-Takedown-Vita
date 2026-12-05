/* 0x0024ECAD — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002503BD(void);
extern void fn_00250DCA(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024ECAD(uint32_t ecx, uint32_t edx)
{
    XB_COV(6696);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_24ECAD: ;
    /* 24ECAD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24ECAE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24ECAF: mov esi, ecx */
    esi = ecx;
    /* 24ECB1: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 24ECB4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24ECB6: mov ebx, 0x80004005 */
    ebx = 0x80004005u;
    /* 24ECBB: jbe 0x24ecf9 */
    if (CC_BE(fl)) goto L_24ECF9;
    /* 24ECBD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24ECBE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24ECC0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24ECC2: jbe 0x24ecf8 */
    if (CC_BE(fl)) goto L_24ECF8;
L_24ECC4: ;
    /* 24ECC4: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 24ECC7: mov eax, dword ptr [eax + edi*4] */
    eax = U32((eax + edi * 4), 0);
    /* 24ECCA: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 24ECCD: call 0x2503bd */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002503BD)(ecx);
    /* 24ECD2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24ECD4: jne 0x24ecde */
    if (CC_NE(fl)) goto L_24ECDE;
    /* 24ECD6: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24ECD7: cmp edi, dword ptr [esi + 0x14] */
    (void)lf_sub(&fl, edi, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24ECDA: jb 0x24ecc4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24ECC4; }
    /* 24ECDC: jmp 0x24ecf8 */
    goto L_24ECF8;
L_24ECDE: ;
    /* 24ECDE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24ECE0: cmp dword ptr [esi + 0x14], edi */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24ECE3: jbe 0x24ecf6 */
    if (CC_BE(fl)) goto L_24ECF6;
L_24ECE5: ;
    /* 24ECE5: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 24ECE8: mov ecx, dword ptr [eax + edi*4] */
    ecx = U32((eax + edi * 4), 0);
    /* 24ECEB: call 0x250dca */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00250DCA)(ecx);
    /* 24ECF0: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24ECF1: cmp edi, dword ptr [esi + 0x14] */
    (void)lf_sub(&fl, edi, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24ECF4: jb 0x24ece5 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24ECE5; }
L_24ECF6: ;
    /* 24ECF6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_24ECF8: ;
    /* 24ECF8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_24ECF9: ;
    /* 24ECF9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24ECFA: mov eax, ebx */
    eax = ebx;
    /* 24ECFC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24ECFD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
