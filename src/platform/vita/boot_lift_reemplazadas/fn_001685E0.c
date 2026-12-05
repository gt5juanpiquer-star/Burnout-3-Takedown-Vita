/* 0x001685E0 — elevado automáticamente de 153 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001685E0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3426);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1685E0: ;
    /* 1685E0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1685E4: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1685E7: je 0x168651 */
    if (CC_E(fl)) goto L_168651;
    /* 1685E9: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1685EC: jne 0x168676 */
    if (CC_NE(fl)) goto L_168676;
    /* 1685F2: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1685F6: add eax, -0xf */
    eax = lf_add(&fl, eax, 0xFFFFFFF1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1685F9: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1685FC: ja 0x168676 */
    if (CC_A(fl)) goto L_168676;
    /* 1685FE: jmp dword ptr [eax*4 + 0x16867c] */
    switch (eax) {
    case 0: goto L_168605;
    case 1: goto L_168676;
    case 2: goto L_168616;
    case 3: goto L_168676;
    case 4: goto L_168676;
    case 5: goto L_168627;
    case 6: goto L_168676;
    case 7: goto L_168676;
    case 8: goto L_168638;
    default: goto Lret;
    }
L_168605: ;
    /* 168605: mov dword ptr [ecx + 0x18], 0xf8c737ff */
    U32((ecx + 0x18u), 0) = (uint32_t)(0xF8C737FFu);
    /* 16860C: mov dword ptr [ecx + 0x1c], 0xba38e6dc */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0xBA38E6DCu);
    /* 168613: ret 0x10 */
    goto Lret;
L_168616: ;
    /* 168616: mov dword ptr [ecx + 0x18], 0xa6d42a7f */
    U32((ecx + 0x18u), 0) = (uint32_t)(0xA6D42A7Fu);
    /* 16861D: mov dword ptr [ecx + 0x1c], 0xba38e6dc */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0xBA38E6DCu);
    /* 168624: ret 0x10 */
    goto Lret;
L_168627: ;
    /* 168627: mov dword ptr [ecx + 0x18], 0x9cc11f7f */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x9CC11F7Fu);
    /* 16862E: mov dword ptr [ecx + 0x1c], 0xba38e82b */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0xBA38E82Bu);
    /* 168635: ret 0x10 */
    goto Lret;
L_168638: ;
    /* 168638: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* 16863B: mov ecx, dword ptr [ecx + 0x18] */
    ecx = U32((ecx + 0x18u), 0);
    /* 16863E: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 168642: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168643: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168644: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168645: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168646: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 168648: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 16864D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16864E: ret 0x10 */
    goto Lret;
L_168651: ;
    /* 168651: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 168655: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 168657: jne 0x16866a */
    if (CC_NE(fl)) goto L_16866A;
    /* 168659: mov dword ptr [ecx + 0x18], 0x828a38a1 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x828A38A1u);
    /* 168660: mov dword ptr [ecx + 0x1c], 0xba38e6dc */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0xBA38E6DCu);
    /* 168667: ret 0x10 */
    goto Lret;
L_16866A: ;
    /* 16866A: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 16866D: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 168670: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 168673: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
L_168676: ;
    /* 168676: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
