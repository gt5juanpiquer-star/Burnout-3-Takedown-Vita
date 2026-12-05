/* 0x00255AF2 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00255AF2(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6885);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_255AF2: ;
    /* 255AF2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255AF3: mov ebp, esp */
    ebp = esp;
    /* 255AF5: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 255AF8: cmp ecx, 0x20 */
    (void)lf_sub(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 255AFB: jle 0x255b00 */
    if (CC_LE(fl)) goto L_255B00;
    /* 255AFD: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 255AFF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_255B00: ;
    /* 255B00: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 255B03: mov edx, eax */
    edx = eax;
    /* 255B05: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 255B08: add eax, dword ptr [ebp + 8] */
    eax = lf_add(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 255B0B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255B0C: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 255B0F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 255B11: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255B12: js 0x255b42 */
    if (CC_S(fl)) goto L_255B42;
    /* 255B14: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255B15: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255B16: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
    /* 255B19: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_255B1A: ;
    /* 255B1A: movzx ebx, byte ptr [eax] */
    ebx = U8((eax), 0);
    /* 255B1D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 255B1F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255B20: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 255B22: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 255B23: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 255B25: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 255B27: and edi, ebx */
    edi = lf_logic(&fl, edi & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 255B29: sar edi, cl */
    edi = lf_sar(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 255B2B: lea ecx, [esi + esi] */
    ecx = (esi + esi);
    /* 255B2E: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255B30: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255B31: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 255B34: mov esi, edi */
    esi = edi;
    /* 255B36: jl 0x255b3b */
    if (CC_L(fl)) goto L_255B3B;
    /* 255B38: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 255B3A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_255B3B: ;
    /* 255B3B: dec dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 255B3E: jne 0x255b1a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_255B1A; }
    /* 255B40: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 255B41: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_255B42: ;
    /* 255B42: mov eax, esi */
    eax = esi;
    /* 255B44: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 255B45: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 255B46: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
