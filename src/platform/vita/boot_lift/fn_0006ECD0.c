/* 0x0006ECD0 — elevado automáticamente de 139 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00097AD0(void);
extern void fn_000A6530(void);
extern void fn_000AE0D0(void);
extern void fn_000AE250(void);
extern void fn_000AE350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006ECD0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1863);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6ECD0: ;
    /* 6ECD0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6ECD1: cmp eax, 0x2b */
    (void)lf_sub(&fl, eax, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 6ECD4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ECD5: ja 0x6ecf6 */
    if (CC_A(fl)) goto L_6ECF6;
    /* 6ECD7: movzx eax, byte ptr [eax + 0x6ed7c] */
    eax = U8((eax + 0x6ED7Cu), 0);
    /* 6ECDE: jmp dword ptr [eax*4 + 0x6ed5c] */
    switch (eax) {
    case 0: goto L_6ECE5;
    case 1: goto L_6ECF6;
    case 2: goto L_6ED50;
    case 3: goto L_6ED45;
    case 4: goto L_6ECF8;
    case 5: goto L_6ED13;
    case 6: goto L_6ED2D;
    case 7: goto L_6ECF6;
    default: goto Lret;
    }
L_6ECE5: ;
    /* 6ECE5: push 0x55e310 */
    esp -= 4;
    P_U32(esp, 0) = 0x55E310u;
    /* 6ECEA: mov dword ptr [ecx + 0x18], 0 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x0u);
    /* 6ECF1: call 0xa6530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A6530)(P_U32(esp, 0));
    esp += 4;
L_6ECF6: ;
    /* 6ECF6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6ECF7: ret  */
    goto Lret;
L_6ECF8: ;
    /* 6ECF8: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6ECFD: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6ED02: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6ED07: mov edi, 1 */
    edi = 0x1u;
    /* 6ED0C: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6ED11: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6ED12: ret  */
    goto Lret;
L_6ED13: ;
    /* 6ED13: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6ED15: push 0x560330 */
    esp -= 4;
    P_U32(esp, 0) = 0x560330u;
    /* 6ED1A: mov eax, 0x566774 */
    eax = 0x566774u;
    /* 6ED1F: mov dword ptr [ecx + 0x18], 3 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x3u);
    /* 6ED26: call 0x97ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00097AD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 8;
    /* 6ED2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6ED2C: ret  */
    goto Lret;
L_6ED2D: ;
    /* 6ED2D: push 0x566774 */
    esp -= 4;
    P_U32(esp, 0) = 0x566774u;
    /* 6ED32: push 0x5654f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5654F0u;
    /* 6ED37: mov dword ptr [ecx + 0x18], 4 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x4u);
    /* 6ED3E: call 0xae350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AE350)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6ED43: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6ED44: ret  */
    goto Lret;
L_6ED45: ;
    /* 6ED45: mov eax, 0x566770 */
    eax = 0x566770u;
    /* 6ED4A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6ED4B: jmp 0xae0d0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AE0D0)(eax);
    esp -= 4;
    goto Lret;
L_6ED50: ;
    /* 6ED50: mov eax, 0x566770 */
    eax = 0x566770u;
    /* 6ED55: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6ED56: jmp 0xae250 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AE250)(eax);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
