/* 0x002F5B5C — elevado automáticamente de 203 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4AD4(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002F5B5C(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7109);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F5B5C: ;
    /* 2F5B5C: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2F5B60: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5B61: mov esi, ecx */
    esi = ecx;
    /* 2F5B63: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5B65: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5B67: jne 0x2f5b95 */
    if (CC_NE(fl)) goto L_2F5B95;
    /* 2F5B69: test dword ptr [esi + 8], 0x200010 */
    (void)lf_logic(&fl, U32((esi + 0x8u), 0) & 0x200010u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5B70: je 0x2f5b79 */
    if (CC_E(fl)) goto L_2F5B79;
    /* 2F5B72: mov eax, 0x3005f4 */
    eax = 0x3005F4u;
    /* 2F5B77: jmp 0x2f5b95 */
    goto L_2F5B95;
L_2F5B79: ;
    /* 2F5B79: cmp dword ptr [esi + 0xb0], ecx */
    (void)lf_sub(&fl, U32((esi + 0xB0u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5B7F: je 0x2f5b88 */
    if (CC_E(fl)) goto L_2F5B88;
    /* 2F5B81: mov eax, 0x2ff33c */
    eax = 0x2FF33Cu;
    /* 2F5B86: jmp 0x2f5b95 */
    goto L_2F5B95;
L_2F5B88: ;
    /* 2F5B88: movzx eax, byte ptr [esi + 0xe] */
    eax = U8((esi + 0xEu), 0);
    /* 2F5B8C: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5B8E: mov eax, dword ptr [eax*4 + 0x2ff32c] */
    eax = U32((eax * 4 + 0x2FF32Cu), 0);
L_2F5B95: ;
    /* 2F5B95: cmp dword ptr [eax], ecx */
    (void)lf_sub(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5B97: jbe 0x2f5bb8 */
    if (CC_BE(fl)) goto L_2F5BB8;
    /* 2F5B99: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2F5B9A: ;
    /* 2F5B9A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 2F5B9D: mov dl, byte ptr [edx + ecx*8] */
    SET_LO8(edx, U8((edx + ecx * 8), 0));
    /* 2F5BA0: mov byte ptr [esi + ecx + 0x28], dl */
    U8((esi + ecx + 0x28u), 0) = (uint8_t)(LO8(edx));
    /* 2F5BA4: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 2F5BA7: mov edi, dword ptr [edi + ecx*8 + 4] */
    edi = U32((edi + ecx * 8 + 0x4u), 0);
    /* 2F5BAB: movzx edx, dl */
    edx = LO8(edx);
    /* 2F5BAE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F5BAF: mov dword ptr [esi + edx*4 + 0x30], edi */
    U32((esi + edx * 4 + 0x30u), 0) = (uint32_t)(edi);
    /* 2F5BB3: cmp ecx, dword ptr [eax] */
    (void)lf_sub(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F5BB5: jb 0x2f5b9a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F5B9A; }
    /* 2F5BB7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2F5BB8: ;
    /* 2F5BB8: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2F5BBA: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 2F5BBD: mov eax, dword ptr [esi + 0xb0] */
    eax = U32((esi + 0xB0u), 0);
    /* 2F5BC3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5BC5: je 0x2f5be0 */
    if (CC_E(fl)) goto L_2F5BE0;
    /* 2F5BC7: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* 2F5BCA: test dword ptr [eax + 8], 0x82000 */
    (void)lf_logic(&fl, U32((eax + 0x8u), 0) & 0x82000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5BD1: je 0x2f5be0 */
    if (CC_E(fl)) goto L_2F5BE0;
    /* 2F5BD3: push dword ptr [eax + 0xd4] */
    { uint32_t lf_v = U32((eax + 0xD4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5BD9: mov ecx, esi */
    ecx = esi;
    /* 2F5BDB: call 0x2f4ad4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F4AD4)(ecx, P_U32(esp, 0));
    esp += 4;
L_2F5BE0: ;
    /* 2F5BE0: test byte ptr [esi + 8], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x8u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 2F5BE4: je 0x2f5c23 */
    if (CC_E(fl)) goto L_2F5C23;
    /* 2F5BE6: cmp dword ptr [esi + 0x24], 5 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5BEA: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2F5BEC: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 2F5BED: jb 0x2f5c0c */
    if (CC_B(fl)) goto L_2F5C0C;
    /* 2F5BEF: cmp byte ptr [esi + 0x2c], dl */
    (void)lf_sub(&fl, U8((esi + 0x2Cu), 0), LO8(edx), 0xFFu, 0x80u);
    /* 2F5BF2: jne 0x2f5c0c */
    if (CC_NE(fl)) goto L_2F5C0C;
    /* 2F5BF4: lea ecx, [esi + 0xb4] */
    ecx = (esi + 0xB4u);
    /* 2F5BFA: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2F5BFC: test byte ptr [eax + 0x58], dl */
    (void)lf_logic(&fl, U8((eax + 0x58u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 2F5BFF: jne 0x2f5c23 */
    if (CC_NE(fl)) goto L_2F5C23;
    /* 2F5C01: or dword ptr [eax + 0x58], edx */
    U32((eax + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x58u), 0) | edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2F5C04: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2F5C06: or byte ptr [eax + 3], 4 */
    U8((eax + 0x3u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x3u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 2F5C0A: jmp 0x2f5c23 */
    goto L_2F5C23;
L_2F5C0C: ;
    /* 2F5C0C: lea ecx, [esi + 0xb4] */
    ecx = (esi + 0xB4u);
    /* 2F5C12: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2F5C14: test byte ptr [eax + 0x58], dl */
    (void)lf_logic(&fl, U8((eax + 0x58u), 0) & LO8(edx), 0xFFu, 0x80u);
    /* 2F5C17: je 0x2f5c23 */
    if (CC_E(fl)) goto L_2F5C23;
    /* 2F5C19: and dword ptr [eax + 0x58], 0xfffffffd */
    U32((eax + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x58u), 0) & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u));
    /* 2F5C1D: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 2F5C1F: or byte ptr [ecx + 3], 4 */
    U8((ecx + 0x3u), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0x3u), 0) | 0x4u, 0xFFu, 0x80u));
L_2F5C23: ;
    /* 2F5C23: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F5C24: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
