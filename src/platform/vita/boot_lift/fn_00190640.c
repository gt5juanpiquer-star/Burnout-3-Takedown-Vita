/* 0x00190640 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00190640(uint32_t esi, uint32_t edi)
{
    XB_COV(3670);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_190640: ;
    /* 190640: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 190643: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 190645: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 190647: jle 0x190669 */
    if (CC_LE(fl)) goto L_190669;
    /* 190649: lea edx, [esi + 8] */
    edx = (esi + 0x8u);
    /* 19064C: lea esp, [esp] */
    esp = (esp);
L_190650: ;
    /* 190650: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 190652: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 190654: je 0x19065e */
    if (CC_E(fl)) goto L_19065E;
    /* 190656: or byte ptr [eax + edi + 0x4d93], 0x10 */
    U8((eax + edi + 0x4D93u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + edi + 0x4D93u), 0) | 0x10u, 0xFFu, 0x80u));
L_19065E: ;
    /* 19065E: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 190661: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 190662: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 190665: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 190667: jl 0x190650 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_190650; }
L_190669: ;
    /* 190669: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
