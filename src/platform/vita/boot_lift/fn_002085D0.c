// @difftest args=s0:ptr,s1:u32,s2:ptr ret=u32 calls=fn_001FF760:s0,s1,s2 campos=a0+0x20:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x002085D0 — elevado automáticamente de 53 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001FF760(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002085D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5403);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2085D0: ;
    /* 2085D0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 2085D4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2085D6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2085D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2085D8: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 2085DC: mov esi, dword ptr [edi + 0x20] */
    esi = U32((edi + 0x20u), 0);
    /* 2085DF: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 2085E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2085E4: push 0x1ff7d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1FF7D0u;
    /* 2085E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2085EA: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 2085EE: call 0x1ff760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001FF760)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2085F3: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2085F7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2085FA: mov dword ptr [esi + 0xac], eax */
    U32((esi + 0xACu), 0) = (uint32_t)(eax);
    /* 208600: mov eax, edi */
    eax = edi;
    /* 208602: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 208603: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208604: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
