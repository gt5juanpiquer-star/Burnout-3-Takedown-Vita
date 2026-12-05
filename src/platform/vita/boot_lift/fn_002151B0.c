/* 0x002151B0 — elevado automáticamente de 122 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00214FD0(void);
extern void fn_00221340(void);
extern void fn_0031AE66(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002151B0(uint32_t esi, uint32_t edi)
{
    XB_COV(5749);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2151B0: ;
    /* 2151B0: mov ecx, dword ptr [esi + 0x720] */
    ecx = U32((esi + 0x720u), 0);
    /* 2151B6: lea eax, [esi + 0x714] */
    eax = (esi + 0x714u);
    /* 2151BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2151BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2151BE: call 0x31ae66 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_0031AE66)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 2151C3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2151C5: je 0x2151cb */
    if (CC_E(fl)) goto L_2151CB;
    /* 2151C7: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2151CA: ret  */
    goto Lret;
L_2151CB: ;
    /* 2151CB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2151CD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2151CE: lea edi, [esi + 0x78c] */
    edi = (esi + 0x78Cu);
    /* 2151D4: mov eax, edi */
    eax = edi;
    /* 2151D6: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2151D8: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 2151DB: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 2151DE: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 2151E1: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 2151E4: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 2151E7: mov ecx, dword ptr [esi + 0x718] */
    ecx = U32((esi + 0x718u), 0);
    /* 2151ED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2151EE: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 2151F0: mov dword ptr [esi + 0x790], edx */
    U32((esi + 0x790u), 0) = (uint32_t)(edx);
    /* 2151F6: call 0x214fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00214FD0)(P_U32(esp, 0));
    /* 2151FB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2151FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2151FE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 215200: push 0x786d6170 */
    esp -= 4;
    P_U32(esp, 0) = 0x786D6170u;
    /* 215205: mov dword ptr [esi + 0x794], eax */
    U32((esi + 0x794u), 0) = (uint32_t)(eax);
    /* 21520B: call 0x221340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00221340)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 215210: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 215212: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 215214: push 0x7f000001 */
    esp -= 4;
    P_U32(esp, 0) = 0x7F000001u;
    /* 215219: push 0x78646e73 */
    esp -= 4;
    P_U32(esp, 0) = 0x78646E73u;
    /* 21521E: call 0x221340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00221340)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 215223: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 215226: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215228: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 215229: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
