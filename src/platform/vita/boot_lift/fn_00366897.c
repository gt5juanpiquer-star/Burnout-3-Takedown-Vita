/* 0x00366897 — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365762(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00366897(uint32_t ecx, uint32_t edx)
{
    XB_COV(8741);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
L_366897: ;
    /* 366897: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366898: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366899: mov edi, edx */
    edi = edx;
    /* 36689B: cmp byte ptr [edi + 0x26], 0 */
    (void)lf_sub(&fl, U8((edi + 0x26u), 0), 0x0u, 0xFFu, 0x80u);
    /* 36689F: je 0x36690a */
    if (CC_E(fl)) goto L_36690A;
    /* 3668A1: movzx eax, byte ptr [edi + 0x11] */
    eax = U8((edi + 0x11u), 0);
    /* 3668A5: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3668A8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3668A9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3668AA: je 0x3668c9 */
    if (CC_E(fl)) goto L_3668C9;
    /* 3668AC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3668AD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3668AE: je 0x3668bb */
    if (CC_E(fl)) goto L_3668BB;
    /* 3668B0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3668B1: jne 0x366908 */
    if (CC_NE(fl)) goto L_366908;
    /* 3668B3: lea ebx, [edi + 0x28] */
    ebx = (edi + 0x28u);
    /* 3668B6: lea ebp, [edi + 0x2c] */
    ebp = (edi + 0x2Cu);
    /* 3668B9: jmp 0x3668d5 */
    goto L_3668D5;
L_3668BB: ;
    /* 3668BB: lea ebx, [ecx + 0x424] */
    ebx = (ecx + 0x424u);
    /* 3668C1: lea ebp, [ecx + 0x428] */
    ebp = (ecx + 0x428u);
    /* 3668C7: jmp 0x3668d5 */
    goto L_3668D5;
L_3668C9: ;
    /* 3668C9: lea ebx, [ecx + 0x41c] */
    ebx = (ecx + 0x41Cu);
    /* 3668CF: lea ebp, [ecx + 0x420] */
    ebp = (ecx + 0x420u);
L_3668D5: ;
    /* 3668D5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_3668D6: ;
    /* 3668D6: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 3668D8: cmp dword ptr [esi + 0x10], edi */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3668DB: jne 0x3668f4 */
    if (CC_NE(fl)) goto L_3668F4;
    /* 3668DD: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 3668E0: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 3668E2: mov dword ptr [esi + 4], 0xc000000f */
    U32((esi + 0x4u), 0) = (uint32_t)(0xC000000Fu);
    /* 3668E9: dec byte ptr [edi + 0x26] */
    { uint32_t lf_c = fl.cf;
      U8((edi + 0x26u), 0) = (uint8_t)(lf_dec(&fl, U8((edi + 0x26u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3668EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3668ED: call 0x365762 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365762)(P_U32(esp, 0));
    esp += 4;
    /* 3668F2: jmp 0x3668fb */
    goto L_3668FB;
L_3668F4: ;
    /* 3668F4: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 3668F8: lea ebx, [esi + 0x24] */
    ebx = (esi + 0x24u);
L_3668FB: ;
    /* 3668FB: cmp dword ptr [ebp], esi */
    (void)lf_sub(&fl, U32((ebp), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3668FE: jne 0x3668d6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3668D6; }
    /* 366900: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 366904: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 366907: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_366908: ;
    /* 366908: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 366909: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_36690A: ;
    /* 36690A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 36690B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 36690C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
