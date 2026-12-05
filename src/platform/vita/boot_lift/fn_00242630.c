/* 0x00242630 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024E3AA(void);
extern void fn_0024E4E7(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00242630(uint32_t esi, uint32_t edi)
{
    XB_COV(6296);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_242630: ;
    /* 242630: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 242633: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 242636: je 0x24264c */
    if (CC_E(fl)) goto L_24264C;
    /* 242638: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242639: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24263B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24263C: call 0x24e4e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E4E7)(P_U32(esp, 0), P_U32(esp, 4));
    /* 242641: and dword ptr [esi + 0x60], 0xffffffaf */
    U32((esi + 0x60u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x60u), 0) & 0xFFFFFFAFu, 0xFFFFFFFFu, 0x80000000u));
    /* 242645: mov dword ptr [esi + 0x68], 0xffffffff */
    U32((esi + 0x68u), 0) = (uint32_t)(0xFFFFFFFFu);
L_24264C: ;
    /* 24264C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24264E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24264F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242650: call 0x24e3aa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E3AA)(P_U32(esp, 0), P_U32(esp, 4));
    /* 242655: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242657: jne 0x24265c */
    if (CC_NE(fl)) goto L_24265C;
    /* 242659: mov dword ptr [esi + 0x68], edi */
    U32((esi + 0x68u), 0) = (uint32_t)(edi);
L_24265C: ;
    /* 24265C: mov ecx, dword ptr [esi + 0x68] */
    ecx = U32((esi + 0x68u), 0);
    /* 24265F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242661: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 242663: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 242666: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
