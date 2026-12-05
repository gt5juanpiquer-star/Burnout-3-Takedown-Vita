/* 0x003651AB — elevado automáticamente de 110 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003651AB(uint32_t a_s0)
{
    XB_COV(8711);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3651AB: ;
    /* 3651AB: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 3651AF: mov ecx, 0xc000000f */
    ecx = 0xC000000Fu;
    /* 3651B4: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3651B6: jg 0x3651f8 */
    if (CC_G(fl)) goto L_3651F8;
    /* 3651B8: je 0x3651f1 */
    if (CC_E(fl)) goto L_3651F1;
    /* 3651BA: cmp eax, 0x80000000 */
    (void)lf_sub(&fl, eax, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3651BF: je 0x3651dd */
    if (CC_E(fl)) goto L_3651DD;
    /* 3651C1: cmp eax, 0x80000100 */
    (void)lf_sub(&fl, eax, 0x80000100u, 0xFFFFFFFFu, 0x80000000u);
    /* 3651C6: je 0x3651ec */
    if (CC_E(fl)) goto L_3651EC;
    /* 3651C8: cmp eax, 0x80000800 */
    (void)lf_sub(&fl, eax, 0x80000800u, 0xFFFFFFFFu, 0x80000000u);
    /* 3651CD: je 0x3651e5 */
    if (CC_E(fl)) goto L_3651E5;
    /* 3651CF: cmp eax, 0xbfffffff */
    (void)lf_sub(&fl, eax, 0xBFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3651D4: jle 0x36520a */
    if (CC_LE(fl)) goto L_36520A;
    /* 3651D6: cmp eax, 0xc000000e */
    (void)lf_sub(&fl, eax, 0xC000000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 3651DB: jg 0x36520a */
    if (CC_G(fl)) goto L_36520A;
L_3651DD: ;
    /* 3651DD: mov eax, 0x45d */
    eax = 0x45Du;
L_3651E2: ;
    /* 3651E2: ret 4 */
    goto Lret;
L_3651E5: ;
    /* 3651E5: mov eax, 0x5aa */
    eax = 0x5AAu;
    /* 3651EA: jmp 0x3651e2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3651E2; }
L_3651EC: ;
    /* 3651EC: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
L_3651EE: ;
    /* 3651EE: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 3651EF: jmp 0x3651e2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3651E2; }
L_3651F1: ;
    /* 3651F1: mov eax, 0x4c7 */
    eax = 0x4C7u;
    /* 3651F6: jmp 0x3651e2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3651E2; }
L_3651F8: ;
    /* 3651F8: cmp eax, 0xc0000010 */
    (void)lf_sub(&fl, eax, 0xC0000010u, 0xFFFFFFFFu, 0x80000000u);
    /* 3651FD: je 0x3651dd */
    if (CC_E(fl)) { XB_PUNTO(); goto L_3651DD; }
    /* 3651FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 365201: je 0x365215 */
    if (CC_E(fl)) goto L_365215;
    /* 365203: cmp eax, 0x40000000 */
    (void)lf_sub(&fl, eax, 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 365208: je 0x36520e */
    if (CC_E(fl)) goto L_36520E;
L_36520A: ;
    /* 36520A: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 36520C: jmp 0x3651ee */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3651EE; }
L_36520E: ;
    /* 36520E: mov eax, 0x3e5 */
    eax = 0x3E5u;
    /* 365213: jmp 0x3651e2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3651E2; }
L_365215: ;
    /* 365215: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 365217: jmp 0x3651e2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3651E2; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
