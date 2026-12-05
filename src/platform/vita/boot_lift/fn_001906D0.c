/* 0x001906D0 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — reading/following header pointers. Top hits `FUN_00190330`/`FUN_00190380` || pointers (`+0x4C..+0x68`) and then following them. Top hits `FUN_00190330` / */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001906D0(uint32_t ecx, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(3673);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1906D0: ;
    /* 1906D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1906D1: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1906D5: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 1906D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1906D9: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1906DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1906DD: jle 0x19070e */
    if (CC_LE(fl)) goto L_19070E;
    /* 1906DF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1906E0: lea edi, [ebp + 8] */
    edi = (ebp + 0x8u);
    /* 1906E3: mov edx, 4 */
    edx = 0x4u;
L_1906E8: ;
    /* 1906E8: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1906EA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1906EC: je 0x190703 */
    if (CC_E(fl)) goto L_190703;
    /* 1906EE: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1906F0: je 0x1906fb */
    if (CC_E(fl)) goto L_1906FB;
    /* 1906F2: or byte ptr [eax + ecx + 0x4d8d], dl */
    U8((eax + ecx + 0x4D8Du), 0) = (uint8_t)(lf_logic(&fl, U8((eax + ecx + 0x4D8Du), 0) | LO8(edx), 0xFFu, 0x80u));
    /* 1906F9: jmp 0x190703 */
    goto L_190703;
L_1906FB: ;
    /* 1906FB: or byte ptr [eax + ecx + 0x4d8d], 2 */
    U8((eax + ecx + 0x4D8Du), 0) = (uint8_t)(lf_logic(&fl, U8((eax + ecx + 0x4D8Du), 0) | 0x2u, 0xFFu, 0x80u));
L_190703: ;
    /* 190703: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 190706: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 190707: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 190709: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19070B: jl 0x1906e8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1906E8; }
    /* 19070D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_19070E: ;
    /* 19070E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19070F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 190710: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
