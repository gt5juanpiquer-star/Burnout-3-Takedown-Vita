/* 0x001BA390 — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9D20(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001BA390(uint32_t eax)
{
    XB_COV(3905);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1BA390: ;
    /* 1BA390: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA391: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA392: mov esi, eax */
    esi = eax;
    /* 1BA394: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1BA397: mov cl, byte ptr [eax + 0x38] */
    SET_LO8(ecx, U8((eax + 0x38u), 0));
    /* 1BA39A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA39C: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 1BA39E: je 0x1ba3a8 */
    if (CC_E(fl)) goto L_1BA3A8;
    /* 1BA3A0: mov dword ptr [esi + 0x34], ebx */
    U32((esi + 0x34u), 0) = (uint32_t)(ebx);
    /* 1BA3A3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BA3A4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1BA3A6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BA3A7: ret  */
    goto Lret;
L_1BA3A8: ;
    /* 1BA3A8: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* 1BA3AB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BA3AC: mov eax, ecx */
    eax = ecx;
    /* 1BA3AE: cmp eax, 0x3e8 */
    (void)lf_sub(&fl, eax, 0x3E8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA3B3: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* 1BA3B6: jl 0x1ba3ee */
    if (CC_L(fl)) goto L_1BA3EE;
    /* 1BA3B8: call 0x1b9d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9D20)(esi);
    /* 1BA3BD: mov ecx, dword ptr [esi + 0x3e0] */
    ecx = U32((esi + 0x3E0u), 0);
    /* 1BA3C3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA3C4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1BA3C6: mov byte ptr [esi + 0x20], bl */
    U8((esi + 0x20u), 0) = (uint8_t)(LO8(ebx));
    /* 1BA3C9: mov byte ptr [esi + 0x21], bl */
    U8((esi + 0x21u), 0) = (uint8_t)(LO8(ebx));
    /* 1BA3CC: mov dword ptr [esi + 0x30], 0xffffffff */
    U32((esi + 0x30u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1BA3D3: mov dword ptr [esi + 0x38], ebx */
    U32((esi + 0x38u), 0) = (uint32_t)(ebx);
    /* 1BA3D6: mov byte ptr [esi + 0x25], bl */
    U8((esi + 0x25u), 0) = (uint8_t)(LO8(ebx));
    /* 1BA3D9: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* 1BA3DC: mov dword ptr [esi + 0x34], ebx */
    U32((esi + 0x34u), 0) = (uint32_t)(ebx);
    /* 1BA3DF: mov byte ptr [esi + 0x348], bl */
    U8((esi + 0x348u), 0) = (uint8_t)(LO8(ebx));
    /* 1BA3E5: call dword ptr [esi + 0x3dc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esi + 0x3DCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BA3EB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1BA3EE: ;
    /* 1BA3EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BA3EF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1BA3F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BA3F2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
