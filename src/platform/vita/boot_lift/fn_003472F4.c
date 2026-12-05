/* 0x003472F4 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00346731(void);
extern void fn_00346C8D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_003472F4(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8334);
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3472F4: ;
    /* 3472F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3472F5: mov esi, ecx */
    esi = ecx;
    /* 3472F7: mov dl, byte ptr [esi + 0x8c8] */
    SET_LO8(edx, U8((esi + 0x8C8u), 0));
    /* 3472FD: cmp dl, 5 */
    (void)lf_sub(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u);
    /* 347300: je 0x34732e */
    if (CC_E(fl)) goto L_34732E;
    /* 347302: cmp dl, 0xc */
    (void)lf_sub(&fl, LO8(edx), 0xCu, 0xFFu, 0x80u);
    /* 347305: je 0x34732e */
    if (CC_E(fl)) goto L_34732E;
    /* 347307: cmp dl, 0xe */
    (void)lf_sub(&fl, LO8(edx), 0xEu, 0xFFu, 0x80u);
    /* 34730A: je 0x34732e */
    if (CC_E(fl)) goto L_34732E;
    /* 34730C: cmp dl, 0x16 */
    (void)lf_sub(&fl, LO8(edx), 0x16u, 0xFFu, 0x80u);
    /* 34730F: je 0x34732e */
    if (CC_E(fl)) goto L_34732E;
    /* 347311: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 347315: lea eax, [esi + 0xa78] */
    eax = (esi + 0xA78u);
    /* 34731B: or dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 34731D: cmp dl, 0x14 */
    (void)lf_sub(&fl, LO8(edx), 0x14u, 0xFFu, 0x80u);
    /* 347320: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 347322: jne 0x347335 */
    if (CC_NE(fl)) goto L_347335;
    /* 347324: or ecx, 0x80010000 */
    ecx = lf_logic(&fl, ecx | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34732A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 34732C: jmp 0x347335 */
    goto L_347335;
L_34732E: ;
    /* 34732E: mov ecx, esi */
    ecx = esi;
    /* 347330: call 0x346c8d */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00346C8D)(ecx);
L_347335: ;
    /* 347335: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 347337: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 347339: mov ecx, esi */
    ecx = esi;
    /* 34733B: call 0x346731 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00346731)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 347340: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 347341: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
