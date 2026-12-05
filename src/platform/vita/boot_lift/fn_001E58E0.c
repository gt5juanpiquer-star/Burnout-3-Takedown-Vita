/* 0x001E58E0 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001E58E0(uint32_t ebx, uint32_t esi)
{
    XB_COV(4663);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1E58E0: ;
    /* 1E58E0: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E58E3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E58E4: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E58E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E58E8: jle 0x1e5927 */
    if (CC_LE(fl)) goto L_1E5927;
    /* 1E58EA: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1E58ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E58EE: mov edi, edi */
    edi = edi;
L_1E58F0: ;
    /* 1E58F0: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 1E58F3: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 1E58F6: imul eax, ebp */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E58F9: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 1E58FC: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E58FE: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 1E5901: imul ecx, ebp */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E5904: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5906: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5908: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E590A: jle 0x1e591e */
    if (CC_LE(fl)) goto L_1E591E;
    /* 1E590C: lea esp, [esp] */
    esp = (esp);
L_1E5910: ;
    /* 1E5910: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 1E5912: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5913: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 1E5915: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1E5918: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5919: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E591A: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E591C: jl 0x1e5910 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5910; }
L_1E591E: ;
    /* 1E591E: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E5921: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5922: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5924: jl 0x1e58f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E58F0; }
    /* 1E5926: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1E5927: ;
    /* 1E5927: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5928: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
