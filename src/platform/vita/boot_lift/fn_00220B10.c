/* 0x00220B10 — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00220B10(uint32_t eax, uint32_t esi)
{
    XB_COV(5927);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_220B10: ;
    /* 220B10: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220B11: mov edi, dword ptr [0x41d3ac] */
    edi = U32(0x0041D3ACu, 0);
    /* 220B17: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 220B19: mov ecx, edi */
    ecx = edi;
    /* 220B1B: je 0x220b8b */
    if (CC_E(fl)) goto L_220B8B;
    /* 220B1D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 220B1F: mov dh, byte ptr [eax + 4] */
    SET_HI8(edx, U8((eax + 0x4u), 0));
    /* 220B22: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220B23: movzx ebx, byte ptr [eax + 6] */
    ebx = U8((eax + 0x6u), 0);
    /* 220B27: mov dl, byte ptr [eax + 5] */
    SET_LO8(edx, U8((eax + 0x5u), 0));
    /* 220B2A: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 220B2D: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 220B2F: movzx ebx, byte ptr [eax + 7] */
    ebx = U8((eax + 0x7u), 0);
    /* 220B33: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 220B36: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 220B38: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* 220B3B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 220B3D: je 0x220b8a */
    if (CC_E(fl)) goto L_220B8A;
    /* 220B3F: nop  */
L_220B40: ;
    /* 220B40: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 220B43: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 220B45: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 220B47: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 220B49: je 0x220b58 */
    if (CC_E(fl)) goto L_220B58;
    /* 220B4B: mov edi, dword ptr [ecx + 0x14] */
    edi = U32((ecx + 0x14u), 0);
    /* 220B4E: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 220B51: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 220B53: jne 0x220b40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_220B40; }
    /* 220B55: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 220B56: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 220B57: ret  */
    goto Lret;
L_220B58: ;
    /* 220B58: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 220B5A: mov edx, esi */
    edx = esi;
    /* 220B5C: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 220B5E: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 220B61: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
    /* 220B64: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 220B67: mov dword ptr [edx + 8], edi */
    U32((edx + 0x8u), 0) = (uint32_t)(edi);
    /* 220B6A: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 220B6D: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
    /* 220B70: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 220B73: mov byte ptr [esi + 7], cl */
    U8((esi + 0x7u), 0) = (uint8_t)(LO8(ecx));
    /* 220B76: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 220B79: mov byte ptr [esi + 6], cl */
    U8((esi + 0x6u), 0) = (uint8_t)(LO8(ecx));
    /* 220B7C: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 220B7F: mov byte ptr [esi + 5], cl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 220B82: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 220B85: mov byte ptr [esi + 4], cl */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* 220B88: mov eax, esi */
    eax = esi;
L_220B8A: ;
    /* 220B8A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_220B8B: ;
    /* 220B8B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 220B8C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
