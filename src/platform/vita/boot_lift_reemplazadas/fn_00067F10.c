/* 0x00067F10 — elevado automáticamente de 110 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000147A0(void);
extern void fn_0007AF30(void);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00067F10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1767);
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_67F10: ;
    /* 67F10: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 67F14: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 67F17: je 0x67f71 */
    if (CC_E(fl)) goto L_67F71;
    /* 67F19: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 67F1A: je 0x67f41 */
    if (CC_E(fl)) goto L_67F41;
    /* 67F1C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 67F1D: jne 0x67f7b */
    if (CC_NE(fl)) goto L_67F7B;
    /* 67F1F: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 67F23: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 67F24: jne 0x67f7b */
    if (CC_NE(fl)) goto L_67F7B;
    /* 67F26: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67F27: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 67F2C: push 0x552cb1e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x552CB1E0u;
    /* 67F31: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67F36: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67F38: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67F3D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67F3E: ret 0x10 */
    goto Lret;
L_67F41: ;
    /* 67F41: mov ecx, dword ptr [0x3f9f74] */
    ecx = U32(0x003F9F74u, 0);
    /* 67F47: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 67F49: je 0x67f7b */
    if (CC_E(fl)) goto L_67F7B;
    /* 67F4B: mov edx, dword ptr [0x3f9f78] */
    edx = U32(0x003F9F78u, 0);
    /* 67F51: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 67F53: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 67F5B: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 67F63: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 67F67: mov dword ptr [esp + 4], 4 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x4u);
    /* 67F6F: jmp dword ptr [eax] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_67F71: ;
    /* 67F71: push 0x55ba70 */
    esp -= 4;
    P_U32(esp, 0) = 0x55BA70u;
    /* 67F76: call 0x7af30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007AF30)(P_U32(esp, 0));
    esp += 4;
L_67F7B: ;
    /* 67F7B: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
