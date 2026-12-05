/* 0x00225990 — elevado automáticamente de 220 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00225050(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00225990(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6002);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_225990: ;
    /* 225990: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225991: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225992: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225993: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225994: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 225998: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 22599A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22599B: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 22599F: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 2259A7: mov bl, 0x80 */
    SET_LO8(ebx, 0x80u);
    /* 2259A9: and eax, 0x3f */
    eax = lf_logic(&fl, eax & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2259AC: lea esp, [esp] */
    esp = (esp);
L_2259B0: ;
    /* 2259B0: mov byte ptr [esi + eax + 0x14], bl */
    U8((esi + eax + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 2259B4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2259B5: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 2259B7: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2259BA: jne 0x2259c9 */
    if (CC_NE(fl)) goto L_2259C9;
    /* 2259BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2259BD: call 0x225050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00225050)(P_U32(esp, 0));
    /* 2259C2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2259C5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2259C7: jmp 0x2259b0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2259B0; }
L_2259C9: ;
    /* 2259C9: cmp eax, 0x38 */
    (void)lf_sub(&fl, eax, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 2259CC: jne 0x2259b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2259B0; }
    /* 2259CE: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 2259D0: shl al, 3 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u));
    /* 2259D3: mov byte ptr [esi + 0x4c], al */
    U8((esi + 0x4Cu), 0) = (uint8_t)(LO8(eax));
    /* 2259D6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2259D8: mov ecx, eax */
    ecx = eax;
    /* 2259DA: shr ecx, 5 */
    ecx = lf_shr(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2259DD: mov byte ptr [esi + 0x4d], cl */
    U8((esi + 0x4Du), 0) = (uint8_t)(LO8(ecx));
    /* 2259E0: mov edx, eax */
    edx = eax;
    /* 2259E2: mov ecx, eax */
    ecx = eax;
    /* 2259E4: shr edx, 0xd */
    edx = lf_shr(&fl, edx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2259E7: shr ecx, 0x15 */
    ecx = lf_shr(&fl, ecx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 2259EA: shr eax, 0x1d */
    eax = lf_shr(&fl, eax, 0x1Du, 0xFFFFFFFFu, 0x80000000u);
    /* 2259ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2259EE: mov byte ptr [esi + 0x4e], dl */
    U8((esi + 0x4Eu), 0) = (uint8_t)(LO8(edx));
    /* 2259F1: mov byte ptr [esi + 0x4f], cl */
    U8((esi + 0x4Fu), 0) = (uint8_t)(LO8(ecx));
    /* 2259F4: mov byte ptr [esi + 0x50], al */
    U8((esi + 0x50u), 0) = (uint8_t)(LO8(eax));
    /* 2259F7: mov byte ptr [esi + 0x51], 0 */
    U8((esi + 0x51u), 0) = (uint8_t)(0x0u);
    /* 2259FB: mov byte ptr [esi + 0x52], 0 */
    U8((esi + 0x52u), 0) = (uint8_t)(0x0u);
    /* 2259FF: mov byte ptr [esi + 0x53], 0 */
    U8((esi + 0x53u), 0) = (uint8_t)(0x0u);
    /* 225A03: call 0x225050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00225050)(P_U32(esp, 0));
    /* 225A08: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 225A0C: mov ebp, dword ptr [0x3c628c] */
    ebp = U32(0x003C628Cu, 0);
    /* 225A12: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 225A15: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_225A17: ;
    /* 225A17: test cl, 3 */
    (void)lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u);
    /* 225A1A: jne 0x225a27 */
    if (CC_NE(fl)) goto L_225A27;
    /* 225A1C: mov eax, ecx */
    eax = ecx;
    /* 225A1E: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 225A21: mov eax, dword ptr [esi + eax*4 + 4] */
    eax = U32((esi + eax * 4 + 0x4u), 0);
    /* 225A25: jmp 0x225a2b */
    goto L_225A2B;
L_225A27: ;
    /* 225A27: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
L_225A2B: ;
    /* 225A2B: cmp edx, 0x21 */
    (void)lf_sub(&fl, edx, 0x21u, 0xFFFFFFFFu, 0x80000000u);
    /* 225A2E: jl 0x225a4a */
    if (CC_L(fl)) goto L_225A4A;
    /* 225A30: mov ebx, eax */
    ebx = eax;
    /* 225A32: shr ebx, 4 */
    ebx = lf_shr(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 225A35: and ebx, 0xf */
    ebx = lf_logic(&fl, ebx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 225A38: mov bl, byte ptr [ebx + ebp] */
    SET_LO8(ebx, U8((ebx + ebp), 0));
    /* 225A3B: mov byte ptr [edi], bl */
    U8((edi), 0) = (uint8_t)(LO8(ebx));
    /* 225A3D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 225A3E: mov ebx, eax */
    ebx = eax;
    /* 225A40: and ebx, 0xf */
    ebx = lf_logic(&fl, ebx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 225A43: mov bl, byte ptr [ebx + ebp] */
    SET_LO8(ebx, U8((ebx + ebp), 0));
    /* 225A46: mov byte ptr [edi], bl */
    U8((edi), 0) = (uint8_t)(LO8(ebx));
    /* 225A48: jmp 0x225a50 */
    goto L_225A50;
L_225A4A: ;
    /* 225A4A: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 225A4C: jge 0x225a51 */
    if (CC_GE(fl)) goto L_225A51;
    /* 225A4E: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
L_225A50: ;
    /* 225A50: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_225A51: ;
    /* 225A51: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 225A54: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 225A55: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 225A58: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 225A5C: jl 0x225a17 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_225A17; }
    /* 225A5E: cmp edx, 0x21 */
    (void)lf_sub(&fl, edx, 0x21u, 0xFFFFFFFFu, 0x80000000u);
    /* 225A61: jl 0x225a66 */
    if (CC_L(fl)) goto L_225A66;
    /* 225A63: mov byte ptr [edi], 0 */
    U8((edi), 0) = (uint8_t)(0x0u);
L_225A66: ;
    /* 225A66: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 225A67: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 225A68: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 225A69: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 225A6A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 225A6B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
