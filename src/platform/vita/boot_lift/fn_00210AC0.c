/* 0x00210AC0 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00215760(void);
extern void fn_002158E0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00210AC0(uint32_t esi, uint32_t edi)
{
    XB_COV(5622);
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
L_210AC0: ;
    /* 210AC0: call 0x2158e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002158E0)();
    /* 210AC5: lea eax, [edi + 8] */
    eax = (edi + 0x8u);
    /* 210AC8: lea edx, [esi + 0x1780] */
    edx = (esi + 0x1780u);
    /* 210ACE: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_210AD0: ;
    /* 210AD0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 210AD2: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 210AD5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 210AD6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 210AD8: jne 0x210ad0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_210AD0; }
    /* 210ADA: lea eax, [esi + 0x1790] */
    eax = (esi + 0x1790u);
    /* 210AE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210AE1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210AE2: call 0x215760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215760)(P_U32(esp, 0), P_U32(esp, 4));
    /* 210AE7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 210AEA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210AEC: jle 0x210b03 */
    if (CC_LE(fl)) goto L_210B03;
    /* 210AEE: mov dword ptr [esi + 0x17ac], 2 */
    U32((esi + 0x17ACu), 0) = (uint32_t)(0x2u);
    /* 210AF8: mov dword ptr [esi + 0x17a4], 3 */
    U32((esi + 0x17A4u), 0) = (uint32_t)(0x3u);
    /* 210B02: ret  */
    goto Lret;
L_210B03: ;
    /* 210B03: jne 0x210b21 */
    if (CC_NE(fl)) goto L_210B21;
    /* 210B05: mov dword ptr [esi + 0x17a8], 4 */
    U32((esi + 0x17A8u), 0) = (uint32_t)(0x4u);
    /* 210B0F: mov dword ptr [esi + 0x17a4], 0 */
    U32((esi + 0x17A4u), 0) = (uint32_t)(0x0u);
    /* 210B19: mov byte ptr [esi + 0x17c0], 0 */
    U8((esi + 0x17C0u), 0) = (uint8_t)(0x0u);
    /* 210B20: ret  */
    goto Lret;
L_210B21: ;
    /* 210B21: mov dword ptr [esi + 0x17b8], 0x2d737663 */
    U32((esi + 0x17B8u), 0) = (uint32_t)(0x2D737663u);
    /* 210B2B: mov dword ptr [esi + 0x17ac], 3 */
    U32((esi + 0x17ACu), 0) = (uint32_t)(0x3u);
    /* 210B35: mov dword ptr [esi + 0x17b0], 0 */
    U32((esi + 0x17B0u), 0) = (uint32_t)(0x0u);
    /* 210B3F: mov dword ptr [esi + 0x17a4], 0 */
    U32((esi + 0x17A4u), 0) = (uint32_t)(0x0u);
    /* 210B49: mov byte ptr [esi + 0x17c0], 0 */
    U8((esi + 0x17C0u), 0) = (uint8_t)(0x0u);
    /* 210B50: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
