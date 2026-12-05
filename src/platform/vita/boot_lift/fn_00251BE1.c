/* 0x00251BE1 — elevado automáticamente de 334 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255AF2(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00251BE1(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6829);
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_251BE1: ;
    /* 251BE1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251BE2: mov ebp, esp */
    ebp = esp;
    /* 251BE4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251BE5: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 251BE8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251BE9: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 251BEC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251BED: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 251BF0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251BF1: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 251BF3: movzx eax, word ptr [esi + 0x9c] */
    eax = U16((esi + 0x9Cu), 0);
    /* 251BFA: shl ebx, 3 */
    ebx = lf_shl(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 251BFD: lea ecx, [eax + edi] */
    ecx = (eax + edi);
    /* 251C00: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 251C02: mov dword ptr [ebp + 0x14], ebx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ebx);
    /* 251C05: jg 0x251c8d */
    if (CC_G(fl)) goto L_251C8D;
    /* 251C0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251C0C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251C0D: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251C10: call 0x255af2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255AF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 251C15: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 251C18: movzx eax, word ptr [esi + 0x9c] */
    eax = U16((esi + 0x9Cu), 0);
    /* 251C1F: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251C21: movzx eax, word ptr [esi + 0xb0] */
    eax = U16((esi + 0xB0u), 0);
    /* 251C28: lea ecx, [eax + edi] */
    ecx = (eax + edi);
    /* 251C2B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 251C2E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 251C30: jg 0x251c8d */
    if (CC_G(fl)) goto L_251C8D;
    /* 251C32: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251C33: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251C34: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251C37: call 0x255af2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255AF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 251C3C: movzx ecx, word ptr [esi + 0xa2] */
    ecx = U16((esi + 0xA2u), 0);
    /* 251C43: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 251C46: movzx eax, word ptr [esi + 0xb0] */
    eax = U16((esi + 0xB0u), 0);
    /* 251C4D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 251C50: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251C52: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_251C54: ;
    /* 251C54: lea eax, [ecx + edi] */
    eax = (ecx + edi);
    /* 251C57: cmp eax, dword ptr [ebp + 0x14] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 251C5A: jg 0x251c8d */
    if (CC_G(fl)) goto L_251C8D;
    /* 251C5C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251C5D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251C5E: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251C61: call 0x255af2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255AF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 251C66: movzx ecx, word ptr [esi + 0xa2] */
    ecx = U16((esi + 0xA2u), 0);
    /* 251C6D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 251C6F: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 251C70: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 251C72: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 251C75: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 251C77: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251C79: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 251C7A: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 251C7C: je 0x251c54 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_251C54; }
    /* 251C7E: movzx eax, word ptr [esi + 0xa8] */
    eax = U16((esi + 0xA8u), 0);
    /* 251C85: lea ecx, [eax + edi] */
    ecx = (eax + edi);
    /* 251C88: cmp ecx, dword ptr [ebp + 0x14] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 251C8B: jle 0x251c97 */
    if (CC_LE(fl)) goto L_251C97;
L_251C8D: ;
    /* 251C8D: mov eax, 0x80040004 */
    eax = 0x80040004u;
    /* 251C92: jmp 0x251d2a */
    goto L_251D2A;
L_251C97: ;
    /* 251C97: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251C98: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251C99: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251C9C: call 0x255af2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255AF2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 251CA1: mov cx, word ptr [ebp + 8] */
    SET_LO16(ecx, U16((ebp + 0x8u), 0));
    /* 251CA5: mov dword ptr [esi + 0xac], eax */
    U32((esi + 0xACu), 0) = (uint32_t)(eax);
    /* 251CAB: movzx eax, word ptr [esi + 0xa8] */
    eax = U16((esi + 0xA8u), 0);
    /* 251CB2: mov word ptr [esi + 0xa0], cx */
    U16((esi + 0xA0u), 0) = (uint16_t)(LO16(ecx));
    /* 251CB9: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 251CBC: mov dword ptr [esi + 0xb4], ecx */
    U32((esi + 0xB4u), 0) = (uint32_t)(ecx);
    /* 251CC2: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 251CC5: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 251CC7: mov dword ptr [esi + 0xa4], ebx */
    U32((esi + 0xA4u), 0) = (uint32_t)(ebx);
    /* 251CCD: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 251CD0: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 251CD2: cmp dword ptr [esi + 0x28], 3 */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 251CD6: jne 0x251ce8 */
    if (CC_NE(fl)) goto L_251CE8;
    /* 251CD8: mov ax, word ptr [esi + 0xa0] */
    SET_LO16(eax, U16((esi + 0xA0u), 0));
    /* 251CDF: mov word ptr [esi + 0x9e], ax */
    U16((esi + 0x9Eu), 0) = (uint16_t)(LO16(eax));
    /* 251CE6: jmp 0x251d10 */
    goto L_251D10;
L_251CE8: ;
    /* 251CE8: inc word ptr [esi + 0x9e] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x9Eu), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x9Eu), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 251CEF: mov cl, byte ptr [esi + 0x9c] */
    SET_LO8(ecx, U8((esi + 0x9Cu), 0));
    /* 251CF5: mov ax, word ptr [esi + 0x9e] */
    SET_LO16(eax, U16((esi + 0x9Eu), 0));
    /* 251CFC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 251CFE: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 251CFF: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 251D01: movzx eax, ax */
    eax = LO16(eax);
    /* 251D04: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 251D06: jl 0x251d10 */
    if (CC_L(fl)) goto L_251D10;
    /* 251D08: and word ptr [esi + 0x9e], 0 */
    U16((esi + 0x9Eu), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x9Eu), 0) & 0x0u, 0xFFFFu, 0x8000u));
L_251D10: ;
    /* 251D10: movzx eax, word ptr [esi + 0x9e] */
    eax = U16((esi + 0x9Eu), 0);
    /* 251D17: movsx ecx, word ptr [esi + 0xa0] */
    ecx = SX16(U16((esi + 0xA0u), 0));
    /* 251D1E: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 251D20: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251D22: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251D24: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 251D25: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 251D28: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_251D2A: ;
    /* 251D2A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 251D2B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251D2C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 251D2D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 251D2E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
