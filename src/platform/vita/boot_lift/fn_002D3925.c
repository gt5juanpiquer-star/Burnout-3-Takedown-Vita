/* 0x002D3925 — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D3925(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7044);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_2D3925: ;
    /* 2D3925: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D3926: mov ebp, esp */
    ebp = esp;
    /* 2D3928: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2D392B: cmp eax, dword ptr [ebp + 0x24] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D392E: jl 0x2d3935 */
    if (CC_L(fl)) goto L_2D3935;
    /* 2D3930: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 2D3933: jmp 0x2d393a */
    goto L_2D393A;
L_2D3935: ;
    /* 2D3935: mov ecx, eax */
    ecx = eax;
    /* 2D3937: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
L_2D393A: ;
    /* 2D393A: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2D393D: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D393F: jle 0x2d3945 */
    if (CC_LE(fl)) goto L_2D3945;
    /* 2D3941: mov ecx, edx */
    ecx = edx;
    /* 2D3943: jmp 0x2d394b */
    goto L_2D394B;
L_2D3945: ;
    /* 2D3945: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3947: jle 0x2d394b */
    if (CC_LE(fl)) goto L_2D394B;
    /* 2D3949: mov eax, edx */
    eax = edx;
L_2D394B: ;
    /* 2D394B: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 2D394E: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3950: jle 0x2d3956 */
    if (CC_LE(fl)) goto L_2D3956;
    /* 2D3952: mov ecx, edx */
    ecx = edx;
    /* 2D3954: jmp 0x2d395c */
    goto L_2D395C;
L_2D3956: ;
    /* 2D3956: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3958: jle 0x2d395c */
    if (CC_LE(fl)) goto L_2D395C;
    /* 2D395A: mov eax, edx */
    eax = edx;
L_2D395C: ;
    /* 2D395C: mov edx, eax */
    edx = eax;
    /* 2D395E: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3960: cmp edx, dword ptr [ebp + 0x28] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D3963: jl 0x2d3969 */
    if (CC_L(fl)) goto L_2D3969;
    /* 2D3965: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3967: jmp 0x2d39b9 */
    goto L_2D39B9;
L_2D3969: ;
    /* 2D3969: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2D396C: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D396E: jle 0x2d3974 */
    if (CC_LE(fl)) goto L_2D3974;
    /* 2D3970: mov ecx, edx */
    ecx = edx;
    /* 2D3972: jmp 0x2d397a */
    goto L_2D397A;
L_2D3974: ;
    /* 2D3974: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3976: jle 0x2d397a */
    if (CC_LE(fl)) goto L_2D397A;
    /* 2D3978: mov eax, edx */
    eax = edx;
L_2D397A: ;
    /* 2D397A: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 2D397D: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D397F: jle 0x2d3985 */
    if (CC_LE(fl)) goto L_2D3985;
    /* 2D3981: mov ecx, edx */
    ecx = edx;
    /* 2D3983: jmp 0x2d398b */
    goto L_2D398B;
L_2D3985: ;
    /* 2D3985: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3987: jle 0x2d398b */
    if (CC_LE(fl)) goto L_2D398B;
    /* 2D3989: mov eax, edx */
    eax = edx;
L_2D398B: ;
    /* 2D398B: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 2D398E: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3990: jle 0x2d3996 */
    if (CC_LE(fl)) goto L_2D3996;
    /* 2D3992: mov ecx, edx */
    ecx = edx;
    /* 2D3994: jmp 0x2d399c */
    goto L_2D399C;
L_2D3996: ;
    /* 2D3996: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D3998: jle 0x2d399c */
    if (CC_LE(fl)) goto L_2D399C;
    /* 2D399A: mov eax, edx */
    eax = edx;
L_2D399C: ;
    /* 2D399C: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 2D399F: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D39A1: jle 0x2d39a7 */
    if (CC_LE(fl)) goto L_2D39A7;
    /* 2D39A3: mov ecx, edx */
    ecx = edx;
    /* 2D39A5: jmp 0x2d39ad */
    goto L_2D39AD;
L_2D39A7: ;
    /* 2D39A7: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D39A9: jle 0x2d39ad */
    if (CC_LE(fl)) goto L_2D39AD;
    /* 2D39AB: mov eax, edx */
    eax = edx;
L_2D39AD: ;
    /* 2D39AD: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D39AF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D39B1: cmp eax, dword ptr [ebp + 0x28] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D39B4: setl cl */
    SET_LO8(ecx, (CC_L(fl) ? 1u : 0u));
    /* 2D39B7: mov eax, ecx */
    eax = ecx;
L_2D39B9: ;
    /* 2D39B9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D39BA: ret 0x24 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
