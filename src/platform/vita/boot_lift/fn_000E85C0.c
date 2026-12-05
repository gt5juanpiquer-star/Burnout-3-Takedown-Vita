/* 0x000E85C0 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E85C0(uint32_t ecx, uint32_t esi)
{
    XB_COV(2839);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_E85C0: ;
    /* E85C0: mov al, byte ptr [esi + 0x1f9] */
    SET_LO8(eax, U8((esi + 0x1F9u), 0));
    /* E85C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E85C8: jge 0xe861b */
    if (CC_GE(fl)) goto L_E861B;
    /* E85CA: movsx eax, byte ptr [esi + 0x1f8] */
    eax = SX8(U8((esi + 0x1F8u), 0));
    /* E85D1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E85D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E85D4: jge 0xe8613 */
    if (CC_GE(fl)) goto L_E8613;
    /* E85D6: jmp 0xe85e0 */
    goto L_E85E0;
L_E85E0: ;
    /* E85E0: mov al, byte ptr [esi + 0x1f8] */
    SET_LO8(eax, U8((esi + 0x1F8u), 0));
    /* E85E6: movsx edx, al */
    edx = SX8(LO8(eax));
    /* E85E9: mov ebx, edx */
    ebx = edx;
    /* E85EB: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E85ED: jge 0xe8604 */
    if (CC_GE(fl)) goto L_E8604;
    /* E85EF: nop  */
L_E85F0: ;
    /* E85F0: cmp byte ptr [esi + ebx + 0x1c0], al */
    (void)lf_sub(&fl, U8((esi + ebx + 0x1C0u), 0), LO8(eax), 0xFFu, 0x80u);
    /* E85F7: je 0xe8600 */
    if (CC_E(fl)) goto L_E8600;
    /* E85F9: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E85FA: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E85FC: jl 0xe85f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E85F0; }
    /* E85FE: jmp 0xe8604 */
    goto L_E8604;
L_E8600: ;
    /* E8600: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E8602: jne 0xe861c */
    if (CC_NE(fl)) goto L_E861C;
L_E8604: ;
    /* E8604: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* E8606: movsx edx, al */
    edx = SX8(LO8(eax));
    /* E8609: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E860B: mov byte ptr [esi + 0x1f8], al */
    U8((esi + 0x1F8u), 0) = (uint8_t)(LO8(eax));
    /* E8611: jl 0xe85e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E85E0; }
L_E8613: ;
    /* E8613: mov byte ptr [esi + 0x1f9], 0xff */
    U8((esi + 0x1F9u), 0) = (uint8_t)(0xFFu);
    /* E861A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_E861B: ;
    /* E861B: ret  */
    goto Lret;
L_E861C: ;
    /* E861C: mov eax, dword ptr [0x411980] */
    eax = U32(0x00411980u, 0);
    /* E8621: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E8623: jne 0xe8651 */
    if (CC_NE(fl)) goto L_E8651;
    /* E8625: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* E862A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E862C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E862E: push 0x40000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40000000u;
    /* E8633: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* E8638: push 0xb9a33e76 */
    esp -= 4;
    P_U32(esp, 0) = 0xB9A33E76u;
    /* E863D: push 0x54300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x54300000u;
    /* E8642: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* E8647: mov dword ptr [0x411980], 5 */
    U32(0x00411980u, 0) = (uint32_t)(0x5u);
L_E8651: ;
    /* E8651: mov byte ptr [esi + 0x1f9], bl */
    U8((esi + 0x1F9u), 0) = (uint8_t)(LO8(ebx));
    /* E8657: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E8658: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
