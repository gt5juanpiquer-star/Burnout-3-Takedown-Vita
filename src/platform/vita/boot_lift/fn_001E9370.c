/* 0x001E9370 — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001E9370(uint32_t eax)
{
    XB_COV(4711);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1E9370: ;
    /* 1E9370: mov ecx, dword ptr [0x3c10bc] */
    ecx = U32(0x003C10BCu, 0);
    /* 1E9376: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9377: mov esi, eax */
    esi = eax;
    /* 1E9379: mov eax, 8 */
    eax = 0x8u;
    /* 1E937E: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9380: movzx edx, al */
    edx = LO8(eax);
    /* 1E9383: movzx eax, byte ptr [esi] */
    eax = U8((esi), 0);
    /* 1E9386: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9387: movzx edi, byte ptr [esi + 1] */
    edi = U8((esi + 0x1u), 0);
    /* 1E938B: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 1E938D: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E938F: shr edi, cl */
    edi = lf_shr(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E9391: mov eax, dword ptr [eax*4 + 0x41b1c8] */
    eax = U32((eax * 4 + 0x41B1C8u), 0);
    /* 1E9398: mov ecx, dword ptr [edi*4 + 0x41b1c8] */
    ecx = U32((edi * 4 + 0x41B1C8u), 0);
    /* 1E939F: movzx edi, byte ptr [esi + 2] */
    edi = U8((esi + 0x2u), 0);
    /* 1E93A3: movzx esi, byte ptr [esi + 3] */
    esi = U8((esi + 0x3u), 0);
    /* 1E93A7: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E93A9: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E93AB: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 1E93AD: shr edi, cl */
    edi = lf_shr(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E93AF: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E93B1: or eax, dword ptr [edi*4 + 0x41b1c8] */
    eax = lf_logic(&fl, eax | U32((edi * 4 + 0x41B1C8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E93B8: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 1E93BA: shr esi, cl */
    esi = lf_shr(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E93BC: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E93BE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E93BF: or eax, dword ptr [esi*4 + 0x41b1c8] */
    eax = lf_logic(&fl, eax | U32((esi * 4 + 0x41B1C8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E93C6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E93C7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
