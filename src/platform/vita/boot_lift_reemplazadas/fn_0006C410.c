/* 0x0006C410 — elevado automáticamente de 138 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0008DA80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006C410(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1825);
#ifdef XB_HOST
    if (a_s0 == 5 && a_s2 == 5) { extern void xk_bt_aqui(void); static int nb; if (nb++ < 2) xk_bt_aqui(); }
#endif
    { extern void boot_log(const char *, ...); static unsigned ne; if (a_s0 != 4 && ne++ < 60) boot_log("E6C410 ecx=%X evento=%u a=%X b=%X c=%X", ecx, a_s0, a_s1, a_s2, a_s3); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_6C410: ;

    /* 6C410: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 6C414: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C417: je 0x6c480 */
    if (CC_E(fl)) goto L_6C480;
    /* 6C419: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C41C: jne 0x6c442 */
    if (CC_NE(fl)) goto L_6C442;
    /* 6C41E: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 6C422: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6C423: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C424: je 0x6c445 */
    if (CC_E(fl)) goto L_6C445;
    /* 6C426: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C429: jne 0x6c441 */
    if (CC_NE(fl)) goto L_6C441;
    /* 6C42B: push 0x944140d3 */
    esp -= 4;
    P_U32(esp, 0) = 0x944140D3u;
    /* 6C430: push 0x20fede85 */
    esp -= 4;
    P_U32(esp, 0) = 0x20FEDE85u;
    /* 6C435: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6C437: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6C43C: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_6C441: ;
    /* 6C441: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_6C442: ;
    /* 6C442: ret 0x10 */
    goto Lret;
L_6C445: ;
    /* 6C445: mov al, byte ptr [0x464026] */
    SET_LO8(eax, U8(0x00464026u, 0));
    /* 6C44A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6C44C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6C44E: je 0x6c468 */
    if (CC_E(fl)) goto L_6C468;
    /* 6C450: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 6C455: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 6C45A: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6C45F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6C464: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C465: ret 0x10 */
    goto Lret;
L_6C468: ;
    /* 6C468: push 0x94413e2e */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Eu;
    /* 6C46D: push 0xc6d1aff5 */
    esp -= 4;
    P_U32(esp, 0) = 0xC6D1AFF5u;
    /* 6C472: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6C477: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6C47C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6C47D: ret 0x10 */
    goto Lret;
L_6C480: ;
    /* 6C480: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6C488: push 0x55c934 */
    esp -= 4;
    P_U32(esp, 0) = 0x55C934u;
    /* 6C48D: movss dword ptr [ecx + 0x18], xmm0 */
    U32((ecx + 0x18u), 0) = xm0.u[0];
    /* 6C492: call 0x8da80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0008DA80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 6C497: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
