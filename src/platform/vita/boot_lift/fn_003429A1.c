/* 0x003429A1 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00342238(void);
extern void fn_0034235D(void);
extern void fn_003424B6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003429A1(uint32_t ecx, uint32_t ebx, uint32_t edi)
{
    XB_COV(8267);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_3429A1: ;
    /* 3429A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3429A2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3429A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3429A4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3429A5: mov ebp, ecx */
    ebp = ecx;
    /* 3429A7: mov esi, 0xfef00000 */
    esi = 0xFEF00000u;
    /* 3429AC: jmp 0x3429e2 */
    goto L_3429E2;
L_3429AE: ;
    /* 3429AE: test bl, 0x40 */
    (void)lf_logic(&fl, LO8(ebx) & 0x40u, 0xFFu, 0x80u);
    /* 3429B1: je 0x3429bd */
    if (CC_E(fl)) goto L_3429BD;
    /* 3429B3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3429B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3429B6: mov ecx, ebp */
    ecx = ebp;
    /* 3429B8: call 0x342238 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00342238)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3429BD: ;
    /* 3429BD: mov dword ptr [0xfef00180], edi */
    U32(0xFEF00180u, 0) = (uint32_t)(edi);
    /* 3429C3: mov ecx, ebp */
    ecx = ebp;
    /* 3429C5: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 3429C7: call 0x34235d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034235D)(ecx);
    /* 3429CC: mov ecx, ebp */
    ecx = ebp;
    /* 3429CE: call 0x3424b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003424B6)(ecx);
    /* 3429D3: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 3429D6: je 0x3429e2 */
    if (CC_E(fl)) goto L_3429E2;
    /* 3429D8: mov dword ptr [0xfef00144], 2 */
    U32(0xFEF00144u, 0) = (uint32_t)(0x2u);
L_3429E2: ;
    /* 3429E2: mov edi, dword ptr [0xfef00180] */
    edi = U32(0xFEF00180u, 0);
    /* 3429E8: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 3429EA: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3429EC: jne 0x3429ae */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3429AE; }
    /* 3429EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3429EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3429F0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3429F1: mov dword ptr [0xfef00004], 0x5f */
    U32(0xFEF00004u, 0) = (uint32_t)(0x5Fu);
    /* 3429FB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3429FC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
