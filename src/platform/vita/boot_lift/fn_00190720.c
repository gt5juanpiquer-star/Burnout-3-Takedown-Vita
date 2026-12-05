/* 0x00190720 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — reading/following header pointers. Top hits `FUN_00190330`/`FUN_00190380` || `FUN_00190380` scored 16/16 — and are **not** parsers. They are 33-line loops */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00190720(uint32_t ecx, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(3674);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_190720: ;
    /* 190720: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 190721: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 190725: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 190728: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 190729: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 19072B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19072D: jle 0x19075e */
    if (CC_LE(fl)) goto L_19075E;
    /* 19072F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 190730: lea edi, [ebp + 8] */
    edi = (ebp + 0x8u);
    /* 190733: mov edx, 4 */
    edx = 0x4u;
L_190738: ;
    /* 190738: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 19073A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19073C: je 0x190753 */
    if (CC_E(fl)) goto L_190753;
    /* 19073E: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 190740: je 0x19074b */
    if (CC_E(fl)) goto L_19074B;
    /* 190742: or byte ptr [eax + ecx + 0x4d93], dl */
    U8((eax + ecx + 0x4D93u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + ecx + 0x4D93u), 0) | LO8(edx), 0xFFu, 0x80u));
    /* 190749: jmp 0x190753 */
    goto L_190753;
L_19074B: ;
    /* 19074B: or byte ptr [eax + ecx + 0x4d93], 2 */
    U8((eax + ecx + 0x4D93u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + ecx + 0x4D93u), 0) | 0x2u, 0xFFu, 0x80u));
L_190753: ;
    /* 190753: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 190756: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 190757: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 190759: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19075B: jl 0x190738 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_190738; }
    /* 19075D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_19075E: ;
    /* 19075E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19075F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 190760: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
