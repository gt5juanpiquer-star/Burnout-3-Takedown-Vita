/* 0x001C8830 — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — state (FUN_001C8470 / FUN_001C82E0 with 0/1) — so the **layer intensities** || (`FUN_001C8470` / `FUN_001C82E0` called with 0/1 around the draw sections) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001C8830(uint32_t esi)
{
    XB_COV(4099);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1C8830: ;
    /* 1C8830: cmp esi, dword ptr [0x4a1ee0] */
    (void)lf_sub(&fl, esi, U32(0x004A1EE0u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C8836: je 0x1c88c3 */
    if (CC_E(fl)) goto L_1C88C3;
    /* 1C883C: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C8841: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8843: jbe 0x1c884a */
    if (CC_BE(fl)) goto L_1C884A;
    /* 1C8845: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1C884A: ;
    /* 1C884A: mov edx, dword ptr [0x75dd20] */
    edx = U32(0x0075DD20u, 0);
    /* 1C8850: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8852: mov eax, dword ptr [esi*4 + 0x4a1ee4] */
    eax = U32((esi * 4 + 0x4A1EE4u), 0);
    /* 1C8859: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C885A: mov ecx, 1 */
    ecx = 0x1u;
    /* 1C885F: jne 0x1c8883 */
    if (CC_NE(fl)) goto L_1C8883;
    /* 1C8861: mov edx, dword ptr [0x75dd00] */
    edx = U32(0x0075DD00u, 0);
    /* 1C8867: mov edi, edx */
    edi = edx;
    /* 1C8869: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C886C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C886D: mov dword ptr [0x75dd20], ecx */
    U32(0x0075DD20u, 0) = (uint32_t)(ecx);
    /* 1C8873: mov dword ptr [edi + 0x75d660], 0 */
    U32((edi + 0x75D660u), 0) = (uint32_t)(0x0u);
    /* 1C887D: mov dword ptr [0x75dd00], edx */
    U32(0x0075DD00u, 0) = (uint32_t)(edx);
L_1C8883: ;
    /* 1C8883: mov edx, dword ptr [0x75dd30] */
    edx = U32(0x0075DD30u, 0);
    /* 1C8889: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C888B: mov dword ptr [0x75db00], eax */
    U32(0x0075DB00u, 0) = (uint32_t)(eax);
    /* 1C8890: mov eax, dword ptr [esi*4 + 0x4a1f28] */
    eax = U32((esi * 4 + 0x4A1F28u), 0);
    /* 1C8897: jne 0x1c88b7 */
    if (CC_NE(fl)) goto L_1C88B7;
    /* 1C8899: mov edx, dword ptr [0x75dd00] */
    edx = U32(0x0075DD00u, 0);
    /* 1C889F: mov edi, edx */
    edi = edx;
    /* 1C88A1: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C88A4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C88A5: mov dword ptr [0x75dd30], ecx */
    U32(0x0075DD30u, 0) = (uint32_t)(ecx);
    /* 1C88AB: mov dword ptr [edi + 0x75d660], ecx */
    U32((edi + 0x75D660u), 0) = (uint32_t)(ecx);
    /* 1C88B1: mov dword ptr [0x75dd00], edx */
    U32(0x0075DD00u, 0) = (uint32_t)(edx);
L_1C88B7: ;
    /* 1C88B7: mov dword ptr [0x75db10], eax */
    U32(0x0075DB10u, 0) = (uint32_t)(eax);
    /* 1C88BC: mov dword ptr [0x4a1ee0], esi */
    U32(0x004A1EE0u, 0) = (uint32_t)(esi);
    /* 1C88C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1C88C3: ;
    /* 1C88C3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
