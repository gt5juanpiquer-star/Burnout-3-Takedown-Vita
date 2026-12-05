/* 0x0024BEF9 — elevado automáticamente de 186 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: ___dtold [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024BEF9(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6579);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_24BEF9: ;
    /* 24BEF9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BEFA: mov ebp, esp */
    ebp = esp;
    /* 24BEFC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BEFD: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 24BF00: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF02: mov ax, word ptr [edx + 6] */
    SET_LO16(eax, U16((edx + 0x6u), 0));
    /* 24BF06: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BF07: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BF08: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24BF09: mov edi, 0x7ff */
    edi = 0x7FFu;
    /* 24BF0E: mov esi, 0x80000000 */
    esi = 0x80000000u;
    /* 24BF13: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 24BF16: mov ecx, eax */
    ecx = eax;
    /* 24BF18: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF1B: and eax, 0x8000 */
    eax = lf_logic(&fl, eax & 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF20: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF22: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 24BF25: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 24BF28: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 24BF2A: movzx ebx, cx */
    ebx = LO16(ecx);
    /* 24BF2D: and eax, 0xfffff */
    eax = lf_logic(&fl, eax & 0xFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF32: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF34: je 0x24bf49 */
    if (CC_E(fl)) goto L_24BF49;
    /* 24BF36: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF38: je 0x24bf42 */
    if (CC_E(fl)) goto L_24BF42;
    /* 24BF3A: lea edi, [ecx + 0x3c00] */
    edi = (ecx + 0x3C00u);
    /* 24BF40: jmp 0x24bf6a */
    goto L_24BF6A;
L_24BF42: ;
    /* 24BF42: mov edi, 0x7fff */
    edi = 0x7FFFu;
    /* 24BF47: jmp 0x24bf6a */
    goto L_24BF6A;
L_24BF49: ;
    /* 24BF49: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF4B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF4D: jne 0x24bf61 */
    if (CC_NE(fl)) goto L_24BF61;
    /* 24BF4F: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF51: jne 0x24bf61 */
    if (CC_NE(fl)) goto L_24BF61;
    /* 24BF53: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24BF56: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 24BF59: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 24BF5B: mov word ptr [eax + 8], bx */
    U16((eax + 0x8u), 0) = (uint16_t)(LO16(ebx));
    /* 24BF5F: jmp 0x24bfae */
    goto L_24BFAE;
L_24BF61: ;
    /* 24BF61: lea edi, [ecx + 0x3c01] */
    edi = (ecx + 0x3C01u);
    /* 24BF67: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_24BF6A: ;
    /* 24BF6A: mov ecx, edx */
    ecx = edx;
    /* 24BF6C: shr ecx, 0x15 */
    ecx = lf_shr(&fl, ecx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF6F: shl eax, 0xb */
    eax = lf_shl(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF72: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF74: or ecx, dword ptr [ebp - 4] */
    ecx = lf_logic(&fl, ecx | U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24BF77: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24BF7A: shl edx, 0xb */
    edx = lf_shl(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF7D: test esi, ecx */
    (void)lf_logic(&fl, esi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF7F: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 24BF82: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 24BF84: jne 0x24bfa5 */
    if (CC_NE(fl)) goto L_24BFA5;
L_24BF86: ;
    /* 24BF86: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 24BF88: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 24BF8B: mov ebx, ecx */
    ebx = ecx;
    /* 24BF8D: shl edx, 1 */
    edx = lf_shl(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF8F: shr ebx, 0x1f */
    ebx = lf_shr(&fl, ebx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF92: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF94: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF96: add edi, 0xffff */
    edi = lf_add(&fl, edi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF9C: test esi, edx */
    (void)lf_logic(&fl, esi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24BF9E: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 24BFA1: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 24BFA3: je 0x24bf86 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24BF86; }
L_24BFA5: ;
    /* 24BFA5: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 24BFA8: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24BFAA: mov word ptr [eax + 8], cx */
    U16((eax + 0x8u), 0) = (uint16_t)(LO16(ecx));
L_24BFAE: ;
    /* 24BFAE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24BFAF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24BFB0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24BFB1: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24BFB2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
