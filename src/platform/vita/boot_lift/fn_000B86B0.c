/* 0x000B86B0 — elevado automáticamente de 169 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000B86B0(uint32_t ecx)
{
    XB_COV(2489);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_B86B0: ;
    /* B86B0: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* B86B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B86B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B86B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B86B6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* B86B8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B86BA: je 0xb8705 */
    if (CC_E(fl)) goto L_B8705;
    /* B86BC: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* B86BF: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* B86C1: mov esi, dword ptr [esi + 0x2c] */
    esi = U32((esi + 0x2Cu), 0);
    /* B86C4: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B86C7: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B86CA: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* B86CE: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B86D0: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B86D2: je 0xb86da */
    if (CC_E(fl)) goto L_B86DA;
    /* B86D4: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* B86D7: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_B86DA: ;
    /* B86DA: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B86DD: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B86DF: je 0xb86ea */
    if (CC_E(fl)) goto L_B86EA;
    /* B86E1: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* B86E3: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* B86E5: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* B86E8: jmp 0xb86ef */
    goto L_B86EF;
L_B86EA: ;
    /* B86EA: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B86EC: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B86EF: ;
    /* B86EF: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B86F1: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B86F4: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B86F6: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B86F8: je 0xb86fd */
    if (CC_E(fl)) goto L_B86FD;
    /* B86FA: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B86FD: ;
    /* B86FD: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B86FF: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B8702: mov dword ptr [ecx + 0x18], edi */
    U32((ecx + 0x18u), 0) = (uint32_t)(edi);
L_B8705: ;
    /* B8705: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* B8708: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B870A: je 0xb8755 */
    if (CC_E(fl)) goto L_B8755;
    /* B870C: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* B870F: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* B8711: mov esi, dword ptr [esi + 0x2c] */
    esi = U32((esi + 0x2Cu), 0);
    /* B8714: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B8717: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B871A: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* B871E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B8720: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B8722: je 0xb872a */
    if (CC_E(fl)) goto L_B872A;
    /* B8724: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* B8727: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_B872A: ;
    /* B872A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B872D: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B872F: je 0xb873a */
    if (CC_E(fl)) goto L_B873A;
    /* B8731: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* B8733: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* B8735: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* B8738: jmp 0xb873f */
    goto L_B873F;
L_B873A: ;
    /* B873A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B873C: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B873F: ;
    /* B873F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B8741: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B8744: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B8746: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B8748: je 0xb874d */
    if (CC_E(fl)) goto L_B874D;
    /* B874A: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B874D: ;
    /* B874D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B874F: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B8752: mov dword ptr [ecx + 0x1c], edi */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edi);
L_B8755: ;
    /* B8755: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B8756: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B8757: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B8758: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
