/* 0x0018E690 — elevado automáticamente de 220 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — car ~3 nodes back, camera-occlusion tested through `FUN_0018E2F0`) + || | 42 | The reset itself | teleport to the nearest route point | `FUN_001714F0`: set node `+0x18D0` (wrapped by `DAT_0073A188`), re-walk the section links, **zero the ph */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0018E640(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0018E690(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3652);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_18E690: ;
    /* 18E690: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E691: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18E693: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E694: mov bl, byte ptr [esp + 0x10] */
    SET_LO8(ebx, P_U8((esp + 0x10u), 0));
    /* 18E698: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 18E69A: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 18E69D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E69E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E69F: mov ebp, eax */
    ebp = eax;
    /* 18E6A1: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 18E6A4: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 18E6A7: lea esi, [ebp + ecx*4] */
    esi = (ebp + ecx * 4);
    /* 18E6AB: lea eax, [ecx + ecx*4] */
    eax = (ecx + ecx * 4);
    /* 18E6AE: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18E6B0: lea eax, [edx + eax*2] */
    eax = (edx + eax * 2);
    /* 18E6B3: movzx edx, word ptr [edx + esi*2 + 6] */
    edx = U16((edx + esi * 2 + 0x6u), 0);
    /* 18E6B8: mov al, byte ptr [eax + ebp + 4] */
    SET_LO8(eax, U8((eax + ebp + 0x4u), 0));
    /* 18E6BC: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 18E6BE: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 18E6C0: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 18E6C4: mov byte ptr [esp + 0x18], cl */
    P_U8((esp + 0x18u), 0) = (uint8_t)(LO8(ecx));
    /* 18E6C8: je 0x18e76c */
    if (CC_E(fl)) goto L_18E76C;
    /* 18E6CE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E6CF: jmp 0x18e6e0 */
    goto L_18E6E0;
L_18E6D1: ;
    /* 18E6D1: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 18E6D5: jmp 0x18e6e0 */
    goto L_18E6E0;
L_18E6E0: ;
    /* 18E6E0: movzx ebx, al */
    ebx = LO8(eax);
    /* 18E6E3: mov ecx, dword ptr [ebx*8 + 0x60ede0] */
    ecx = U32((ebx * 8 + 0x60EDE0u), 0);
    /* 18E6EA: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 18E6ED: movzx esi, dx */
    esi = LO16(edx);
    /* 18E6F0: lea ebx, [ebx*8 + 0x60eddc] */
    ebx = (ebx * 8 + 0x60EDDCu);
    /* 18E6F7: lea edi, [esi + esi*4] */
    edi = (esi + esi * 4);
    /* 18E6FA: shl edi, 1 */
    edi = lf_shl(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E6FC: mov cl, byte ptr [eax + edi + 3] */
    SET_LO8(ecx, U8((eax + edi + 0x3u), 0));
    /* 18E700: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18E702: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 18E704: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E707: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E70A: je 0x18e724 */
    if (CC_E(fl)) goto L_18E724;
    /* 18E70C: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E70F: je 0x18e724 */
    if (CC_E(fl)) goto L_18E724;
    /* 18E711: test cl, 0xc0 */
    (void)lf_logic(&fl, LO8(ecx) & 0xC0u, 0xFFu, 0x80u);
    /* 18E714: je 0x18e724 */
    if (CC_E(fl)) goto L_18E724;
    /* 18E716: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E717: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 18E71B: call 0x18e640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0018E640)(edx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 18E720: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18E722: jne 0x18e750 */
    if (CC_NE(fl)) goto L_18E750;
L_18E724: ;
    /* 18E724: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 18E727: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 18E72A: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18E72C: mov al, byte ptr [edi + ebp + 4] */
    SET_LO8(eax, U8((edi + ebp + 0x4u), 0));
    /* 18E730: lea edx, [ebp + esi*4] */
    edx = (ebp + esi * 4);
    /* 18E734: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18E736: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 18E738: mov cx, word ptr [ecx + edx*2 + 6] */
    SET_LO16(ecx, U16((ecx + edx * 2 + 0x6u), 0));
    /* 18E73D: mov word ptr [esp + 0x10], cx */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(ecx));
    /* 18E742: jne 0x18e6d1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_18E6D1; }
    /* 18E744: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 18E748: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18E749: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18E74A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18E74B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18E74C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 18E74D: ret 0x10 */
    goto Lret;
L_18E750: ;
    /* 18E750: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 18E754: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 18E758: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18E759: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 18E75B: mov dx, word ptr [esp + 0xc] */
    SET_LO16(edx, P_U16((esp + 0xCu), 0));
    /* 18E760: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18E761: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18E762: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 18E764: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 18E767: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18E768: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 18E769: ret 0x10 */
    goto Lret;
L_18E76C: ;
    /* 18E76C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18E76D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18E76E: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 18E770: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18E771: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 18E772: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
