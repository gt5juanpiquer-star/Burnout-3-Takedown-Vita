/* 0x0031B420 — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D19DA(void);
extern void fn_0031B2E4(void);
extern void fn_00326D0B(void);
extern void fn_0032CF61(void);
extern void fn_00339BD4(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0031B420(void)
{
    XB_COV(7611);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(864), esp;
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
    esp = lf_base + 864 - 4;
    P_U32(esp, 0) = 0;
L_31B420: ;
    /* 31B420: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B421: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B422: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_31B424: ;
    /* 31B424: mov eax, 0 */
    eax = 0x0u;
    /* 31B429: mov ecx, 0x41d040 */
    ecx = 0x41D040u;
    /* 31B42E: mov edx, 1 */
    edx = 0x1u;
    /* 31B433: cmpxchg dword ptr [ecx], edx */
    { uint32_t lf_t = U32((ecx), 0); (void)lf_sub(&fl, eax, lf_t, 0xFFFFFFFFu, 0x80000000u); if (eax == lf_t) { U32((ecx), 0) = (uint32_t)(edx); } else { eax = lf_t; } }
    /* 31B436: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31B438: je 0x31b443 */
    if (CC_E(fl)) goto L_31B443;
    /* 31B43A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31B43C: call 0x1d19da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D19DA)(P_U32(esp, 0));
    esp += 4;
    /* 31B441: jmp 0x31b424 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_31B424; }
L_31B443: ;
    /* 31B443: mov esi, dword ptr [0x41d03c] */
    esi = U32(0x0041D03Cu, 0);
    /* 31B449: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31B44B: jne 0x31b454 */
    if (CC_NE(fl)) goto L_31B454;
    /* 31B44D: mov ebx, 0x80150005 */
    ebx = 0x80150005u;
    /* 31B452: jmp 0x31b483 */
    goto L_31B483;
L_31B454: ;
    /* 31B454: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31B456: lea ecx, [esi + 0x1580] */
    ecx = (esi + 0x1580u);
    /* 31B45C: call 0x326d0b */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00326D0B)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31B461: dec dword ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U32((esi), 0) = (uint32_t)(lf_dec(&fl, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31B463: jne 0x31b47e */
    if (CC_NE(fl)) goto L_31B47E;
    /* 31B465: mov ecx, esi */
    ecx = esi;
    /* 31B467: call 0x31b2e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031B2E4)(ecx);
    /* 31B46C: push 0x8001 */
    esp -= 4;
    P_U32(esp, 0) = 0x8001u;
    /* 31B471: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B472: call 0x32cf61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF61)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31B477: and dword ptr [0x41d03c], 0 */
    U32(0x0041D03Cu, 0) = (uint32_t)(lf_logic(&fl, U32(0x0041D03Cu, 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31B47E: ;
    /* 31B47E: call 0x339bd4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339BD4)();
L_31B483: ;
    /* 31B483: and dword ptr [0x41d040], 0 */
    U32(0x0041D040u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0041D040u, 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31B48A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31B48B: mov eax, ebx */
    eax = ebx;
    /* 31B48D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31B48E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
