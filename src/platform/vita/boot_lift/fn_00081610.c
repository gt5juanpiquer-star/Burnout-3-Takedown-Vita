/* 0x00081610 — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CB0A0(void);
extern void fn_000D6560(void);
extern void fn_000D65E0(void);
extern void fn_000D6720(void);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00081610(uint32_t eax, uint32_t esi)
{
    XB_COV(2052);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 2000) == 0) boot_log("PGFN fn_00081610 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_81610: ;
    /* 81610: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81611: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81612: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81613: mov edi, eax */
    edi = eax;
    /* 81615: cmp dword ptr [0x5566e4], 4 */
    (void)lf_sub(&fl, U32(0x005566E4u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8161C: jne 0x81639 */
    if (CC_NE(fl)) goto L_81639;
    /* 8161E: mov eax, dword ptr [0x5566e8] */
    eax = U32(0x005566E8u, 0);
    /* 81623: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 81626: je 0x8162d */
    if (CC_E(fl)) goto L_8162D;
    /* 81628: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8162B: jne 0x81639 */
    if (CC_NE(fl)) goto L_81639;
L_8162D: ;
    /* 8162D: lea eax, [esi + esi*2] */
    eax = (esi + esi * 2);
    /* 81630: mov al, byte ptr [eax*4 + 0x5565b3] */
    SET_LO8(eax, U8((eax * 4 + 0x5565B3u), 0));
    /* 81637: jmp 0x81643 */
    goto L_81643;
L_81639: ;
    /* 81639: lea ecx, [esi + esi*2] */
    ecx = (esi + esi * 2);
    /* 8163C: mov al, byte ptr [ecx*4 + 0x5564c3] */
    SET_LO8(eax, U8((ecx * 4 + 0x5564C3u), 0));
L_81643: ;
    /* 81643: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 81646: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 81648: mov eax, 0x556010 */
    eax = 0x556010u;
    /* 8164D: je 0x81665 */
    if (CC_E(fl)) goto L_81665;
    /* 8164F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 81651: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81652: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 81654: call 0xd6720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000D6720)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 81659: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 8165C: mov eax, esi */
    eax = esi;
    /* 8165E: call 0xd6560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000D6560)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 81663: jmp 0x8167e */
    goto L_8167E;
L_81665: ;
    /* 81665: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 81667: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81668: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8166A: call 0xd6720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000D6720)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8166F: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 81672: push 0x556010 */
    esp -= 4;
    P_U32(esp, 0) = 0x556010u;
    /* 81677: mov eax, esi */
    eax = esi;
    /* 81679: call 0xd65e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000D65E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_8167E: ;
    /* 8167E: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 81686: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 81688: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8168A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8168B: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* 81690: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 81695: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 81696: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 81697: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 81698: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
