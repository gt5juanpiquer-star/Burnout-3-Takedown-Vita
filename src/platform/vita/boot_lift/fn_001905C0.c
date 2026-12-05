/* 0x001905C0 — elevado automáticamente de 79 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00018CC0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001905C0(uint32_t esi)
{
    XB_COV(3668);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_1905C0: ;
    /* 1905C0: cmp dword ptr [esi + 4], 1 */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1905C4: je 0x1905c9 */
    if (CC_E(fl)) goto L_1905C9;
    /* 1905C6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1905C8: ret  */
    goto Lret;
L_1905C9: ;
    /* 1905C9: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1905CC: mov dword ptr [esi + 0x80], eax */
    U32((esi + 0x80u), 0) = (uint32_t)(eax);
    /* 1905D2: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 1905D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1905D7: jne 0x19060c */
    if (CC_NE(fl)) goto L_19060C;
    /* 1905D9: mov edx, dword ptr [0x3faa14] */
    edx = U32(0x003FAA14u, 0);
    /* 1905DF: mov ecx, 0x3fa0f4 */
    ecx = 0x3FA0F4u;
    /* 1905E4: call 0x18cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018CC0)(ecx, edx);
    /* 1905E9: mov dword ptr [esi + 0x78], eax */
    U32((esi + 0x78u), 0) = (uint32_t)(eax);
    /* 1905EC: mov ecx, dword ptr [0x3fa0fc] */
    ecx = U32(0x003FA0FCu, 0);
    /* 1905F2: mov dword ptr [esi + 0x60], 0 */
    U32((esi + 0x60u), 0) = (uint32_t)(0x0u);
    /* 1905F9: mov dword ptr [esi + 0x64], eax */
    U32((esi + 0x64u), 0) = (uint32_t)(eax);
    /* 1905FC: mov dword ptr [esi + 0x70], ecx */
    U32((esi + 0x70u), 0) = (uint32_t)(ecx);
    /* 1905FF: mov dword ptr [esi + 0x74], 0 */
    U32((esi + 0x74u), 0) = (uint32_t)(0x0u);
    /* 190606: mov dword ptr [esi + 0x68], eax */
    U32((esi + 0x68u), 0) = (uint32_t)(eax);
    /* 190609: mov dword ptr [esi + 0x6c], eax */
    U32((esi + 0x6Cu), 0) = (uint32_t)(eax);
L_19060C: ;
    /* 19060C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 19060E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
