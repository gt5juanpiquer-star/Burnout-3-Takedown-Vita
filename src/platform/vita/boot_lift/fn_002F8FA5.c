/* 0x002F8FA5 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F88D1(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F8FA5(uint32_t ecx)
{
    XB_COV(7211);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2F8FA5: ;
    /* 2F8FA5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8FA6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8FA7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8FA8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8FA9: mov edi, dword ptr [0x36bd18] */
    edi = U32(0x0036BD18u, 0);
    /* 2F8FAF: mov esi, ecx */
    esi = ecx;
    /* 2F8FB1: mov ebp, 0x2f894a */
    ebp = 0x2F894Au;
    /* 2F8FB6: mov ebx, 0x300f18 */
    ebx = 0x300F18u;
    /* 2F8FBB: jmp 0x2f8fd4 */
    goto L_2F8FD4;
L_2F8FBD: ;
    /* 2F8FBD: test byte ptr [esi + 0x4c0], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0x4C0u), 0) & 0x40u, 0xFFu, 0x80u);
    /* 2F8FC4: je 0x2f8fcd */
    if (CC_E(fl)) goto L_2F8FCD;
    /* 2F8FC6: mov ecx, esi */
    ecx = esi;
    /* 2F8FC8: call 0x2f88d1 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002F88D1)(ecx);
L_2F8FCD: ;
    /* 2F8FCD: and dword ptr [esi + 0x4c0], 0 */
    U32((esi + 0x4C0u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4C0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F8FD4: ;
    /* 2F8FD4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8FD5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8FD6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8FD7: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, edi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F8FD9: test byte ptr [esi + 0x4c0], 1 */
    (void)lf_logic(&fl, U8((esi + 0x4C0u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2F8FE0: jne 0x2f8fbd */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F8FBD; }
    /* 2F8FE2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F8FE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F8FE4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F8FE5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F8FE6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
