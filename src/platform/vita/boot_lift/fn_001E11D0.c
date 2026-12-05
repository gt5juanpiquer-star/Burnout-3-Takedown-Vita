/* 0x001E11D0 — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0D40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E11D0(void)
{
    XB_COV(4577);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1E11D0: ;
    /* 1E11D0: mov eax, dword ptr [0x41aff0] */
    eax = U32(0x0041AFF0u, 0);
    /* 1E11D5: cmp eax, 0x41aff0 */
    (void)lf_sub(&fl, eax, 0x41AFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E11DA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E11DB: je 0x1e1204 */
    if (CC_E(fl)) goto L_1E1204;
    /* 1E11DD: lea ecx, [ecx] */
    ecx = (ecx);
L_1E11E0: ;
    /* 1E11E0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1E11E2: lea edi, [eax - 0x1c] */
    edi = (eax + 0xFFFFFFE4u);
    /* 1E11E5: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 1E11E8: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1E11EA: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
    /* 1E11ED: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 1E11F0: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1E11F3: call 0x1e0d40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0D40)(edi);
    /* 1E11F8: mov eax, dword ptr [0x41aff0] */
    eax = U32(0x0041AFF0u, 0);
    /* 1E11FD: cmp eax, 0x41aff0 */
    (void)lf_sub(&fl, eax, 0x41AFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1202: jne 0x1e11e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E11E0; }
L_1E1204: ;
    /* 1E1204: mov edi, dword ptr [0x41b020] */
    edi = U32(0x0041B020u, 0);
    /* 1E120A: mov ecx, dword ptr [edi + 0x20] */
    ecx = U32((edi + 0x20u), 0);
    /* 1E120D: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
    /* 1E1210: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1E1212: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* 1E1215: mov ecx, dword ptr [edi + 0x20] */
    ecx = U32((edi + 0x20u), 0);
    /* 1E1218: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1E121B: call 0x1e0d40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0D40)(edi);
    /* 1E1220: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1222: mov dword ptr [0x41b020], eax */
    U32(0x0041B020u, 0) = (uint32_t)(eax);
    /* 1E1227: mov dword ptr [0x41b01c], eax */
    U32(0x0041B01Cu, 0) = (uint32_t)(eax);
    /* 1E122C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E122D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
