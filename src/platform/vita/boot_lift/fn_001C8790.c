/* 0x001C8790 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 0 = plain alpha**, `FUN_001C83D0(0)` = the default texture, */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001C8790(uint32_t esi)
{
    XB_COV(4098);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1C8790: ;
    /* 1C8790: cmp esi, dword ptr [0x4a1f24] */
    (void)lf_sub(&fl, esi, U32(0x004A1F24u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C8796: je 0x1c8820 */
    if (CC_E(fl)) goto L_1C8820;
    /* 1C879C: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C87A1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C87A3: jbe 0x1c87aa */
    if (CC_BE(fl)) goto L_1C87AA;
    /* 1C87A5: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1C87AA: ;
    /* 1C87AA: mov edx, dword ptr [0x75dd50] */
    edx = U32(0x0075DD50u, 0);
    /* 1C87B0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C87B2: mov eax, dword ptr [esi*4 + 0x4a1f14] */
    eax = U32((esi * 4 + 0x4A1F14u), 0);
    /* 1C87B9: mov ecx, 1 */
    ecx = 0x1u;
    /* 1C87BE: jne 0x1c87e4 */
    if (CC_NE(fl)) goto L_1C87E4;
    /* 1C87C0: mov edx, dword ptr [0x75dd00] */
    edx = U32(0x0075DD00u, 0);
    /* 1C87C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C87C7: mov edi, edx */
    edi = edx;
    /* 1C87C9: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C87CC: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C87CD: mov dword ptr [edi + 0x75d660], 3 */
    U32((edi + 0x75D660u), 0) = (uint32_t)(0x3u);
    /* 1C87D7: mov dword ptr [0x75dd50], ecx */
    U32(0x0075DD50u, 0) = (uint32_t)(ecx);
    /* 1C87DD: mov dword ptr [0x75dd00], edx */
    U32(0x0075DD00u, 0) = (uint32_t)(edx);
    /* 1C87E3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1C87E4: ;
    /* 1C87E4: mov edx, dword ptr [0x75dd60] */
    edx = U32(0x0075DD60u, 0);
    /* 1C87EA: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C87EC: mov dword ptr [0x75db30], eax */
    U32(0x0075DB30u, 0) = (uint32_t)(eax);
    /* 1C87F1: jne 0x1c8815 */
    if (CC_NE(fl)) goto L_1C8815;
    /* 1C87F3: mov dword ptr [0x75dd60], ecx */
    U32(0x0075DD60u, 0) = (uint32_t)(ecx);
    /* 1C87F9: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 1C87FF: mov edx, ecx */
    edx = ecx;
    /* 1C8801: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8804: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C8805: mov dword ptr [edx + 0x75d660], 4 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x4u);
    /* 1C880F: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_1C8815: ;
    /* 1C8815: mov dword ptr [0x75db40], eax */
    U32(0x0075DB40u, 0) = (uint32_t)(eax);
    /* 1C881A: mov dword ptr [0x4a1f24], esi */
    U32(0x004A1F24u, 0) = (uint32_t)(esi);
L_1C8820: ;
    /* 1C8820: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
