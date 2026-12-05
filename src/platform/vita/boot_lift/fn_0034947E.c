/* 0x0034947E — elevado automáticamente de 115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0034947E(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8362);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_34947E: ;
    /* 34947E: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 349482: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349483: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 349487: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349488: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 34948C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34948D: mov dword ptr [esi], 0x200 */
    U32((esi), 0) = (uint32_t)(0x200u);
    /* 349493: jmp 0x3494e0 */
    goto L_3494E0;
L_349495: ;
    /* 349495: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 349497: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 349499: je 0x3494e4 */
    if (CC_E(fl)) goto L_3494E4;
    /* 34949B: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 34949E: jne 0x3494a4 */
    if (CC_NE(fl)) goto L_3494A4;
    /* 3494A0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3494A1: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3494A2: jmp 0x3494e0 */
    goto L_3494E0;
L_3494A4: ;
    /* 3494A4: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3494A7: jb 0x3494ed */
    if (CC_B(fl)) goto L_3494ED;
    /* 3494A9: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 3494AC: cmp dl, 2 */
    (void)lf_sub(&fl, LO8(edx), 0x2u, 0xFFu, 0x80u);
    /* 3494AF: jb 0x3494ed */
    if (CC_B(fl)) goto L_3494ED;
    /* 3494B1: movzx edi, dl */
    edi = LO8(edx);
    /* 3494B4: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3494B6: ja 0x3494ed */
    if (CC_A(fl)) goto L_3494ED;
    /* 3494B8: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 3494BB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3494BC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3494BD: jne 0x3494dc */
    if (CC_NE(fl)) goto L_3494DC;
    /* 3494BF: cmp dl, 4 */
    (void)lf_sub(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u);
    /* 3494C2: jne 0x3494ed */
    if (CC_NE(fl)) goto L_3494ED;
    /* 3494C4: movzx edx, byte ptr [eax + 3] */
    edx = U8((eax + 0x3u), 0);
    /* 3494C8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3494CA: mov ch, byte ptr [eax + 2] */
    SET_HI8(ecx, U8((eax + 0x2u), 0));
    /* 3494CD: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3494CF: cmp ecx, 0x58 */
    (void)lf_sub(&fl, ecx, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 3494D2: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 3494D4: jae 0x3494dc */
    if (CC_AE(fl)) goto L_3494DC;
    /* 3494D6: mov dword ptr [esi], 0x200 */
    U32((esi), 0) = (uint32_t)(0x200u);
L_3494DC: ;
    /* 3494DC: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3494DE: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
L_3494E0: ;
    /* 3494E0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3494E2: jne 0x349495 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_349495; }
L_3494E4: ;
    /* 3494E4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3494E6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_3494E7: ;
    /* 3494E7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3494E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3494E9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3494EA: ret 0xc */
    goto Lret;
L_3494ED: ;
    /* 3494ED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3494EF: jmp 0x3494e7 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3494E7; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
