/* 0x00227340 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00227340(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(6050);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1136), esp;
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
    esp = lf_base + 1136 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_227340: ;
    /* 227340: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227341: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227342: mov esi, eax */
    esi = eax;
    /* 227344: mov ebx, ecx */
    ebx = ecx;
    /* 227346: lea eax, [ebx + ebx] */
    eax = (ebx + ebx);
    /* 227349: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22734A: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 22734E: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227350: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227352: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227354: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227356: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 227358: jle 0x227384 */
    if (CC_LE(fl)) goto L_227384;
    /* 22735A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22735B: jmp 0x227360 */
    goto L_227360;
L_227360: ;
    /* 227360: movzx ecx, word ptr [edx - 2] */
    ecx = U16((edx + 0xFFFFFFFEu), 0);
    /* 227364: movzx ebp, word ptr [esi - 2] */
    ebp = U16((esi + 0xFFFFFFFEu), 0);
    /* 227368: sub edx, 2 */
    edx = lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22736B: sub esi, 2 */
    esi = lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22736E: sub ecx, ebp */
    ecx = lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 227370: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227372: sub edi, 2 */
    edi = lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 227375: mov word ptr [edi], cx */
    U16((edi), 0) = (uint16_t)(LO16(ecx));
    /* 227378: shr ecx, 0x10 */
    ecx = lf_shr(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22737B: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22737E: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22737F: mov eax, ecx */
    eax = ecx;
    /* 227381: jne 0x227360 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_227360; }
    /* 227383: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_227384: ;
    /* 227384: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227385: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227386: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 227387: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
