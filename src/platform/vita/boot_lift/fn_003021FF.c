// @difftest args=s0:ptr ret=u32 calls=fn_00302041: zonas=16 cases=1500 min=150 finitos=1
/* 0x003021FF — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_00302041(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_003021FF(uint32_t a_s0)
{
    XB_COV(7470);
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
L_3021FF: ;
    /* 3021FF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302200: mov ebp, esp */
    ebp = esp;
    /* 302202: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 302205: lea eax, [edx + 0x84] */
    eax = (edx + 0x84u);
    /* 30220B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30220C: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 30220F: mov eax, 0xffffffff */
    eax = 0xFFFFFFFFu;
    /* 302214: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 302217: xadd dword ptr [ecx], eax */
    { uint32_t t = lf_add(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u); eax = U32((ecx), 0); U32((ecx), 0) = (uint32_t)(t); }
    /* 30221A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30221B: mov esi, eax */
    esi = eax;
    /* 30221D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30221F: jne 0x30222e */
    if (CC_NE(fl)) goto L_30222E;
    /* 302221: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 302223: je 0x30222e */
    if (CC_E(fl)) goto L_30222E;
    /* 302225: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 302227: mov ecx, edx */
    ecx = edx;
    /* 302229: call 0x302041 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_00302041)(ecx, P_U32(esp, 0));
L_30222E: ;
    /* 30222E: mov eax, esi */
    eax = esi;
    /* 302230: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 302231: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 302232: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
