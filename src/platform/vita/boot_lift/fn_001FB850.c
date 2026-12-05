// @difftest args=s0:ptr,s1:u32,s2:ptr ret=u32 calls=fn_001FCA20:s0,s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x001FB850 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001FCA20(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001FB850(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5124);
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
L_1FB850: ;
    /* 1FB850: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1FB854: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB857: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB858: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1FB85C: je 0x1fb879 */
    if (CC_E(fl)) goto L_1FB879;
    /* 1FB85E: lea ecx, [esi + 0x28] */
    ecx = (esi + 0x28u);
    /* 1FB861: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FB863: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB864: call 0x1fca20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FCA20)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FB869: mov edx, dword ptr [0x41bc40] */
    edx = U32(0x0041BC40u, 0);
    /* 1FB86F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB872: mov dword ptr [esi + 0x74], edx */
    U32((esi + 0x74u), 0) = (uint32_t)(edx);
    /* 1FB875: mov eax, esi */
    eax = esi;
    /* 1FB877: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FB878: ret  */
    goto Lret;
L_1FB879: ;
    /* 1FB879: lea eax, [esi + 0x28] */
    eax = (esi + 0x28u);
    /* 1FB87C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FB87E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB87F: call 0x1fca20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FCA20)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FB884: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB887: mov eax, esi */
    eax = esi;
    /* 1FB889: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FB88A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
