// @difftest args=eax:u32,ecx:ptr ret=u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x0002D980 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_0002D980(uint32_t eax, uint32_t ecx)
{
    XB_COV(1472);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2D980: ;
    /* 2D980: mov al, byte ptr [ecx + 0xb4] */
    SET_LO8(eax, U8((ecx + 0xB4u), 0));
    /* 2D986: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2D988: je 0x2d98d */
    if (CC_E(fl)) goto L_2D98D;
    /* 2D98A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2D98C: ret  */
    goto Lret;
L_2D98D: ;
    /* 2D98D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D98E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D98F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D990: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D991: lea edi, [ecx + 0xa0] */
    edi = (ecx + 0xA0u);
    /* 2D997: mov edx, ecx */
    edx = ecx;
    /* 2D999: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D99B: lea ebp, [edx + 0x98] */
    ebp = (edx + 0x98u);
    /* 2D9A1: mov edx, ecx */
    edx = ecx;
    /* 2D9A3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D9A5: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D9A7: lea esi, [ecx + 0x78] */
    esi = (ecx + 0x78u);
    /* 2D9AA: lea ebx, [edx + 0xa8] */
    ebx = (edx + 0xA8u);
L_2D9B0: ;
    /* 2D9B0: lea edx, [edi + eax] */
    edx = (edi + eax);
    /* 2D9B3: mov dword ptr [esi - 0x20], 0 */
    U32((esi + 0xFFFFFFE0u), 0) = (uint32_t)(0x0u);
    /* 2D9BA: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 2D9C0: mov byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(LO8(eax));
    /* 2D9C2: mov byte ptr [ebx + edx], al */
    U8((ebx + edx), 0) = (uint8_t)(LO8(eax));
    /* 2D9C5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D9C6: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D9C9: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D9CC: mov byte ptr [edx + ebp], 0 */
    U8((edx + ebp), 0) = (uint8_t)(0x0u);
    /* 2D9D0: jl 0x2d9b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2D9B0; }
    /* 2D9D2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D9D3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2D9D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D9D6: mov byte ptr [ecx + 0xb0], al */
    U8((ecx + 0xB0u), 0) = (uint8_t)(LO8(eax));
    /* 2D9DC: mov byte ptr [ecx + 0xb1], al */
    U8((ecx + 0xB1u), 0) = (uint8_t)(LO8(eax));
    /* 2D9E2: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2D9E4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2D9E5: mov byte ptr [ecx + 0xb4], al */
    U8((ecx + 0xB4u), 0) = (uint8_t)(LO8(eax));
    /* 2D9EB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D9EC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
