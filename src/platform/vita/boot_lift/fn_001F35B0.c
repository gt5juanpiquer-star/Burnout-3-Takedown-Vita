/* 0x001F35B0 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001F35B0(uint32_t ecx, uint32_t ebx, uint32_t edi)
{
    XB_COV(4872);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1104), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 1104 - 4;
    P_U32(esp, 0) = 0;
L_1F35B0: ;
    /* 1F35B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F35B1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F35B2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F35B4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F35B6: jle 0x1f35f1 */
    if (CC_LE(fl)) goto L_1F35F1;
    /* 1F35B8: lea ebp, [ecx - 1] */
    ebp = (ecx + 0xFFFFFFFFu);
    /* 1F35BB: jmp 0x1f35c0 */
    goto L_1F35C0;
L_1F35C0: ;
    /* 1F35C0: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F35C3: jle 0x1f35f9 */
    if (CC_LE(fl)) goto L_1F35F9;
    /* 1F35C5: mov eax, ecx */
    eax = ecx;
    /* 1F35C7: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1F35C8: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F35CA: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F35CC: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F35CF: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F35D1: lea eax, [ecx + eax - 1] */
    eax = (ecx + eax + 0xFFFFFFFFu);
    /* 1F35D5: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1F35D7: mov edx, dword ptr [edi + eax*8] */
    edx = U32((edi + eax * 8), 0);
    /* 1F35DA: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F35DC: je 0x1f35f6 */
    if (CC_E(fl)) goto L_1F35F6;
    /* 1F35DE: jae 0x1f35e5 */
    if (CC_AE(fl)) goto L_1F35E5;
    /* 1F35E0: lea ebp, [eax - 1] */
    ebp = (eax + 0xFFFFFFFFu);
    /* 1F35E3: jmp 0x1f35e8 */
    goto L_1F35E8;
L_1F35E5: ;
    /* 1F35E5: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
L_1F35E8: ;
    /* 1F35E8: mov ecx, ebp */
    ecx = ebp;
    /* 1F35EA: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F35EC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F35ED: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F35EF: jg 0x1f35c0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1F35C0; }
L_1F35F1: ;
    /* 1F35F1: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F35F4: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
L_1F35F6: ;
    /* 1F35F6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F35F7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F35F8: ret  */
    goto Lret;
L_1F35F9: ;
    /* 1F35F9: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1F35FB: mov ecx, dword ptr [edi + esi*8] */
    ecx = U32((edi + esi * 8), 0);
    /* 1F35FE: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3600: jne 0x1f3607 */
    if (CC_NE(fl)) goto L_1F3607;
    /* 1F3602: mov eax, esi */
    eax = esi;
    /* 1F3604: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F3605: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F3606: ret  */
    goto Lret;
L_1F3607: ;
    /* 1F3607: jb 0x1f35f1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1F35F1; }
    /* 1F3609: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 1F360E: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3610: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F3611: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F3612: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
