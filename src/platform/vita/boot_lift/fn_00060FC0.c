/* 0x00060FC0 — elevado automáticamente de 279 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DE30(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00060FC0(uint32_t esi)
{
    XB_COV(1698);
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
L_60FC0: ;
    /* 60FC0: mov al, byte ptr [esi + 0xd6] */
    SET_LO8(eax, U8((esi + 0xD6u), 0));
    /* 60FC6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 60FC8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 60FC9: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 60FCB: mov byte ptr [esi + 0xd4], bl */
    U8((esi + 0xD4u), 0) = (uint8_t)(LO8(ebx));
    /* 60FD1: je 0x61014 */
    if (CC_E(fl)) goto L_61014;
    /* 60FD3: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 60FD8: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 60FDE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 60FE0: call dword ptr [edx + 0xf8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xF8u), 0))(ecx);
    /* 60FE6: mov byte ptr [esi + 0xdb], al */
    U8((esi + 0xDBu), 0) = (uint8_t)(LO8(eax));
    /* 60FEC: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 60FF2: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 60FF4: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x18u), 0))(ecx);
    /* 60FF7: cmp byte ptr [esi + 0xdb], al */
    (void)lf_sub(&fl, U8((esi + 0xDBu), 0), LO8(eax), 0xFFu, 0x80u);
    /* 60FFD: setl cl */
    SET_LO8(ecx, (CC_L(fl) ? 1u : 0u));
    /* 61000: mov byte ptr [esi + 0xdc], al */
    U8((esi + 0xDCu), 0) = (uint8_t)(LO8(eax));
    /* 61006: mov byte ptr [esi + 0xda], bl */
    U8((esi + 0xDAu), 0) = (uint8_t)(LO8(ebx));
    /* 6100C: mov byte ptr [esi + 0xd2], cl */
    U8((esi + 0xD2u), 0) = (uint8_t)(LO8(ecx));
    /* 61012: jmp 0x6106f */
    goto L_6106F;
L_61014: ;
    /* 61014: mov ecx, 0x4d5630 */
    ecx = 0x4D5630u;
    /* 61019: call 0x2de30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002DE30)(ecx);
    /* 6101E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 61020: je 0x61044 */
    if (CC_E(fl)) goto L_61044;
    /* 61022: mov byte ptr [esi + 0xda], bl */
    U8((esi + 0xDAu), 0) = (uint8_t)(LO8(ebx));
    /* 61028: movzx edx, byte ptr [0x4d56e0] */
    edx = U8(0x004D56E0u, 0);
    /* 6102F: movzx eax, byte ptr [0x4d56e2] */
    eax = U8(0x004D56E2u, 0);
    /* 61036: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61037: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 61039: setl cl */
    SET_LO8(ecx, (CC_L(fl) ? 1u : 0u));
    /* 6103C: mov byte ptr [esi + 0xd2], cl */
    U8((esi + 0xD2u), 0) = (uint8_t)(LO8(ecx));
    /* 61042: jmp 0x6104a */
    goto L_6104A;
L_61044: ;
    /* 61044: mov byte ptr [esi + 0xd2], bl */
    U8((esi + 0xD2u), 0) = (uint8_t)(LO8(ebx));
L_6104A: ;
    /* 6104A: mov dl, byte ptr [0x4d56e0] */
    SET_LO8(edx, U8(0x004D56E0u, 0));
    /* 61050: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 61052: mov byte ptr [esi + 0xdb], dl */
    U8((esi + 0xDBu), 0) = (uint8_t)(LO8(edx));
    /* 61058: mov al, byte ptr [0x4d56e2] */
    SET_LO8(eax, U8(0x004D56E2u, 0));
    /* 6105D: mov byte ptr [esi + 0xdc], al */
    U8((esi + 0xDCu), 0) = (uint8_t)(LO8(eax));
    /* 61063: mov cl, byte ptr [0x4d56e1] */
    SET_LO8(ecx, U8(0x004D56E1u, 0));
    /* 61069: mov byte ptr [esi + 0xdd], cl */
    U8((esi + 0xDDu), 0) = (uint8_t)(LO8(ecx));
L_6106F: ;
    /* 6106F: mov al, byte ptr [esi + 0xd2] */
    SET_LO8(eax, U8((esi + 0xD2u), 0));
    /* 61075: mov cl, byte ptr [esi + 0xd9] */
    SET_LO8(ecx, U8((esi + 0xD9u), 0));
    /* 6107B: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 6107D: neg dl */
    SET_LO8(edx, lf_neg(&fl, LO8(edx), 0xFFu, 0x80u));
    /* 6107F: mov dword ptr [esi + 0x14], 0x9b9 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x9B9u);
    /* 61086: mov dword ptr [esi + 0x20], 0x70 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x70u);
    /* 6108D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6108E: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 61090: and edx, 0x649 */
    edx = lf_logic(&fl, edx & 0x649u, 0xFFFFFFFFu, 0x80000000u);
    /* 61096: add edx, 0x371 */
    edx = lf_add(&fl, edx, 0x371u, 0xFFFFFFFFu, 0x80000000u);
    /* 6109C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 6109E: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 610A1: je 0x610ba */
    if (CC_E(fl)) goto L_610BA;
    /* 610A3: mov cl, byte ptr [esi + 0xdd] */
    SET_LO8(ecx, U8((esi + 0xDDu), 0));
    /* 610A9: shl cl, 1 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u));
    /* 610AB: mov dword ptr [esi + 0x20], 0x170 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x170u);
    /* 610B2: mov byte ptr [esi + 0xdd], cl */
    U8((esi + 0xDDu), 0) = (uint8_t)(LO8(ecx));
    /* 610B8: jmp 0x610c1 */
    goto L_610C1;
L_610BA: ;
    /* 610BA: mov dword ptr [esi + 0x20], 0xf0 */
    U32((esi + 0x20u), 0) = (uint32_t)(0xF0u);
L_610C1: ;
    /* 610C1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 610C3: jne 0x610cf */
    if (CC_NE(fl)) goto L_610CF;
    /* 610C5: mov al, byte ptr [esi + 0xda] */
    SET_LO8(eax, U8((esi + 0xDAu), 0));
    /* 610CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 610CD: jne 0x610d6 */
    if (CC_NE(fl)) goto L_610D6;
L_610CF: ;
    /* 610CF: mov dword ptr [esi + 0x24], 0 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x0u);
L_610D6: ;
    /* 610D6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
