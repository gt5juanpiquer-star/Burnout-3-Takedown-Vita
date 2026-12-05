/* 0x00251553 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251411(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00251553(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6819);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_251553: ;
    /* 251553: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251554: mov esi, ecx */
    esi = ecx;
    /* 251556: push dword ptr [esi + 0x6c] */
    { uint32_t lf_v = U32((esi + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251559: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 25155C: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251560: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 251563: call 0x251411 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251411)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 251568: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25156A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25156C: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 25156F: je 0x25157d */
    if (CC_E(fl)) goto L_25157D;
    /* 251571: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 251574: mov dword ptr [esi + 0x6c], 0x320 */
    U32((esi + 0x6Cu), 0) = (uint32_t)(0x320u);
    /* 25157B: jmp 0x251598 */
    goto L_251598;
L_25157D: ;
    /* 25157D: add dword ptr [esi + 0x14], 0x14 */
    U32((esi + 0x14u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x14u), 0), 0x14u, 0xFFFFFFFFu, 0x80000000u));
    /* 251581: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 251584: mov edx, 0xc8 */
    edx = 0xC8u;
    /* 251589: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25158B: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25158D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25158E: mov dword ptr [esi + 0x6c], 0x258 */
    U32((esi + 0x6Cu), 0) = (uint32_t)(0x258u);
    /* 251595: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_251598: ;
    /* 251598: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 25159B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25159D: jne 0x2515a4 */
    if (CC_NE(fl)) goto L_2515A4;
    /* 25159F: cmp dword ptr [esi + 0x10], ecx */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2515A2: jne 0x2515ad */
    if (CC_NE(fl)) goto L_2515AD;
L_2515A4: ;
    /* 2515A4: cmp dword ptr [esi + 8], 0x7530 */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), 0x7530u, 0xFFFFFFFFu, 0x80000000u);
    /* 2515AB: jbe 0x2515b3 */
    if (CC_BE(fl)) goto L_2515B3;
L_2515AD: ;
    /* 2515AD: inc byte ptr [esi + 4] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x4u), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x4u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 2515B0: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
L_2515B3: ;
    /* 2515B3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2515B5: je 0x2515bb */
    if (CC_E(fl)) goto L_2515BB;
    /* 2515B7: add dword ptr [esi + 8], 0x14 */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x8u), 0), 0x14u, 0xFFFFFFFFu, 0x80000000u));
L_2515BB: ;
    /* 2515BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2515BC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
