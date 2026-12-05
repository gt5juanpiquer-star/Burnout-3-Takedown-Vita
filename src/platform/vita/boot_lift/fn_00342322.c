// @difftest args=ecx:u32,s0:ptr ret=u32 calls=fn_0033D052:ecx,s0:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x00342322 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0033D052(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00342322(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8255);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_342322: ;
    /* 342322: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342323: mov ebp, esp */
    ebp = esp;
    /* 342325: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 342328: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342329: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34232A: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 34232D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34232E: add ecx, 0xfffffd9c */
    ecx = lf_add(&fl, ecx, 0xFFFFFD9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 342334: call 0x33d052 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0033D052)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 342339: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 34233C: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 34233F: lea edi, [ecx + 2] */
    edi = (ecx + 0x2u);
    /* 342342: lea esi, [ebp - 0x1a] */
    esi = (ebp + 0xFFFFFFE6u);
    /* 342345: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 342346: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 342348: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 342349: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 34234C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34234D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34234E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
