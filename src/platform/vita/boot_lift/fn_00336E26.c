/* 0x00336E26 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00336684(void);
extern void fn_003369FB(void);
extern void fn_00336DBA(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00336E26(uint32_t a_s0)
{
    XB_COV(7990);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_336E26: ;
    /* 336E26: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336E27: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 336E2B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336E2C: call 0x336684 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00336684)(P_U32(esp, 0));
    esp += 4;
    /* 336E31: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 336E34: cmp eax, dword ptr [esi + 0x24] */
    (void)lf_sub(&fl, eax, U32((esi + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336E37: jne 0x336e51 */
    if (CC_NE(fl)) goto L_336E51;
    /* 336E39: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 336E3B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336E3C: call 0x336dba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00336DBA)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 336E41: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336E43: je 0x336e7c */
    if (CC_E(fl)) goto L_336E7C;
    /* 336E45: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 336E48: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 336E4B: jne 0x336e71 */
    if (CC_NE(fl)) goto L_336E71;
    /* 336E4D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 336E4E: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
L_336E51: ;
    /* 336E51: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 336E54: sub eax, dword ptr [esi + 0x10] */
    eax = lf_sub(&fl, eax, U32((esi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336E57: cmp eax, dword ptr [esi + 0x14] */
    (void)lf_sub(&fl, eax, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336E5A: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 336E5D: jae 0x336e6a */
    if (CC_AE(fl)) goto L_336E6A;
    /* 336E5F: push 0x3ea */
    esp -= 4;
    P_U32(esp, 0) = 0x3EAu;
    /* 336E64: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336E65: call 0x3369fb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003369FB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_336E6A: ;
    /* 336E6A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336E6C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_336E6D: ;
    /* 336E6D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 336E6E: ret 4 */
    goto Lret;
L_336E71: ;
    /* 336E71: push 0xfffffc15 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC15u;
    /* 336E76: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336E77: call 0x3369fb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003369FB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_336E7C: ;
    /* 336E7C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336E7E: jmp 0x336e6d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_336E6D; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
