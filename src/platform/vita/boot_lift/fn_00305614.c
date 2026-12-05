// @difftest args=s0:ptr,s1:ptr,s2:ptr,s3:u32 ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x00305614 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00305614(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7513);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_305614: ;
    /* 305614: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 305618: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30561A: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 30561E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30561F: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 305623: je 0x30564a */
    if (CC_E(fl)) goto L_30564A;
    /* 305625: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 305627: je 0x305651 */
    if (CC_E(fl)) goto L_305651;
    /* 305629: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30562B: je 0x30564a */
    if (CC_E(fl)) goto L_30564A;
    /* 30562D: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 305630: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 305632: je 0x305645 */
    if (CC_E(fl)) goto L_305645;
    /* 305634: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 305636: movzx ecx, word ptr [eax + 0x10] */
    ecx = U16((eax + 0x10u), 0);
    /* 30563A: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 30563C: and dword ptr [eax + 0xc], 0 */
    U32((eax + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 305640: and word ptr [eax + 0x10], 0 */
    U16((eax + 0x10u), 0) = (uint16_t)(lf_logic(&fl, U16((eax + 0x10u), 0) & 0x0u, 0xFFFFu, 0x8000u));
L_305645: ;
    /* 305645: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 305647: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 305648: jmp 0x30565d */
    goto L_30565D;
L_30564A: ;
    /* 30564A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30564C: je 0x305651 */
    if (CC_E(fl)) goto L_305651;
    /* 30564E: and dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(lf_logic(&fl, U32((edx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_305651: ;
    /* 305651: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 305653: je 0x305658 */
    if (CC_E(fl)) goto L_305658;
    /* 305655: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_305658: ;
    /* 305658: mov eax, 0x80070057 */
    eax = 0x80070057u;
L_30565D: ;
    /* 30565D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30565E: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
