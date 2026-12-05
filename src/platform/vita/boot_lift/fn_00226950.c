/* 0x00226950 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_003396C3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00226950(uint32_t eax, uint32_t edi)
{
    XB_COV(6033);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_226950: ;
    /* 226950: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226951: mov esi, eax */
    esi = eax;
    /* 226953: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 226956: je 0x226985 */
    if (CC_E(fl)) goto L_226985;
L_226958: ;
    /* 226958: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 22695A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22695C: je 0x226967 */
    if (CC_E(fl)) goto L_226967;
    /* 22695E: mov esi, eax */
    esi = eax;
    /* 226960: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 226963: jne 0x226958 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_226958; }
    /* 226965: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 226966: ret  */
    goto Lret;
L_226967: ;
    /* 226967: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 226969: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 22696C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22696E: je 0x226976 */
    if (CC_E(fl)) goto L_226976;
    /* 226970: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226971: call 0x3396c3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003396C3)(P_U32(esp, 0));
L_226976: ;
    /* 226976: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 226978: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 22697A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22697B: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 22697D: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 226982: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_226985: ;
    /* 226985: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 226986: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
