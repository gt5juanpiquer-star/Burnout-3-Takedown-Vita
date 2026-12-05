/* 0x00069540 — elevado automáticamente de 143 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00080EC0(void);
extern void fn_00081380(void);
extern void fn_00082640(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00069540(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1783);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 2000) == 0) boot_log("PGFN fn_00069540 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_69540: ;
    /* 69540: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69541: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 69543: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 69544: je 0x69566 */
    if (CC_E(fl)) goto L_69566;
    /* 69546: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 69549: jne 0x695ca */
    if (CC_NE(fl)) goto L_695CA;
    /* 6954B: push 0x94413fd6 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FD6u;
    /* 69550: push 0xef6e02d9 */
    esp -= 4;
    P_U32(esp, 0) = 0xEF6E02D9u;
    /* 69555: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6955A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6955C: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 69561: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 69562: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 69563: ret 4 */
    goto Lret;
L_69566: ;
    /* 69566: mov eax, dword ptr [0x55a784] */
    eax = U32(0x0055A784u, 0);
    /* 6956B: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6956E: ja 0x695bf */
    if (CC_A(fl)) goto L_695BF;
    /* 69570: jmp dword ptr [eax*4 + 0x695d0] */
    switch (eax) {
    case 0: goto L_69577;
    case 1: goto L_69591;
    case 2: goto L_695AB;
    case 3: goto L_695AF;
    case 4: goto L_695B3;
    default: goto Lret;
    }
L_69577: ;
    /* 69577: mov eax, 0x55a7b8 */
    eax = 0x55A7B8u;
    /* 6957C: call 0x82640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00082640)(eax);
    /* 69581: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 69585: mov dword ptr [eax + 0x18], 1 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x1u);
    /* 6958C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6958D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6958E: ret 4 */
    goto Lret;
L_69591: ;
    /* 69591: push 0x55a7c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A7C8u;
    /* 69596: call 0x80ec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00080EC0)(P_U32(esp, 0));
    esp += 4;
    /* 6959B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 6959F: mov dword ptr [eax + 0x18], 1 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x1u);
    /* 695A6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 695A7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 695A8: ret 4 */
    goto Lret;
L_695AB: ;
    /* 695AB: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 695AD: jmp 0x695b5 */
    goto L_695B5;
L_695AF: ;
    /* 695AF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 695B1: jmp 0x695b5 */
    goto L_695B5;
L_695B3: ;
    /* 695B3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_695B5: ;
    /* 695B5: push 0x55a7e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A7E0u;
    /* 695BA: call 0x81380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00081380)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_695BF: ;
    /* 695BF: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 695C3: mov dword ptr [eax + 0x18], 1 */
    U32((eax + 0x18u), 0) = (uint32_t)(0x1u);
L_695CA: ;
    /* 695CA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 695CB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 695CC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
