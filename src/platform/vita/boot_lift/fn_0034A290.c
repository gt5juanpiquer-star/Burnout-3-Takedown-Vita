/* 0x0034A290 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_003499A9(void);
extern void fn_00349B83(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0034A290(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8389);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34A290: ;
    /* 34A290: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A291: mov ebp, esp */
    ebp = esp;
    /* 34A293: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A294: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A295: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A296: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34A299: lea ebx, [esi + 0x34] */
    ebx = (esi + 0x34u);
    /* 34A29C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A29D: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 34A29F: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A2A1: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34A2A4: je 0x34a356 */
    if (CC_E(fl)) goto L_34A356;
    /* 34A2AA: movzx ax, byte ptr [ecx + 0x37] */
    SET_LO16(eax, U8((ecx + 0x37u), 0));
    /* 34A2AF: add edi, -0x14 */
    edi = lf_add(&fl, edi, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 34A2B2: cmp word ptr [edi + 0x30], ax */
    (void)lf_sub(&fl, U16((edi + 0x30u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 34A2B6: jb 0x34a2c8 */
    if (CC_B(fl)) goto L_34A2C8;
    /* 34A2B8: push 0x8007274c */
    esp -= 4;
    P_U32(esp, 0) = 0x8007274Cu;
    /* 34A2BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A2BE: call 0x349b83 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349B83)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A2C3: jmp 0x34a358 */
    goto L_34A358;
L_34A2C8: ;
    /* 34A2C8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A2CA: test byte ptr [esi + 0xd], 2 */
    (void)lf_logic(&fl, U8((esi + 0xDu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 34A2CE: mov dword ptr [esi + 0xe4], eax */
    U32((esi + 0xE4u), 0) = (uint32_t)(eax);
    /* 34A2D4: je 0x34a305 */
    if (CC_E(fl)) goto L_34A305;
    /* 34A2D6: cmp word ptr [edi + 0x30], ax */
    (void)lf_sub(&fl, U16((edi + 0x30u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 34A2DA: jne 0x34a345 */
    if (CC_NE(fl)) goto L_34A345;
    /* 34A2DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A2DD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A2DE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A2DF: call 0x3499a9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003499A9)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34A2E4: mov eax, dword ptr [edi + 0x2c] */
    eax = U32((edi + 0x2Cu), 0);
    /* 34A2E7: mov dword ptr [esi + 0xa0], eax */
    U32((esi + 0xA0u), 0) = (uint32_t)(eax);
    /* 34A2ED: mov edi, dword ptr [edi + 0x14] */
    edi = U32((edi + 0x14u), 0);
    /* 34A2F0: mov eax, edi */
    eax = edi;
    /* 34A2F2: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A2F4: add edi, -0x14 */
    edi = lf_add(&fl, edi, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 34A2F7: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A2F9: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A2FB: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A2FD: mov dword ptr [esi + 0x84], eax */
    U32((esi + 0x84u), 0) = (uint32_t)(eax);
    /* 34A303: jmp 0x34a356 */
    goto L_34A356;
L_34A305: ;
    /* 34A305: mov eax, dword ptr [esi + 0xa0] */
    eax = U32((esi + 0xA0u), 0);
    /* 34A30B: sub eax, dword ptr [esi + 0x9c] */
    eax = lf_sub(&fl, eax, U32((esi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34A311: mov ecx, dword ptr [esi + 0xbc] */
    ecx = U32((esi + 0xBCu), 0);
    /* 34A317: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A319: lea ebx, [ecx + ecx] */
    ebx = (ecx + ecx);
    /* 34A31C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A31E: lea edx, [esi + 0xb8] */
    edx = (esi + 0xB8u);
    /* 34A324: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 34A326: jae 0x34a32a */
    if (CC_AE(fl)) goto L_34A32A;
    /* 34A328: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
L_34A32A: ;
    /* 34A32A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34A32C: mov dword ptr [esi + 0xb4], ecx */
    U32((esi + 0xB4u), 0) = (uint32_t)(ecx);
    /* 34A332: push 0xfffffbff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFBFFu;
    /* 34A337: mov ecx, esi */
    ecx = esi;
    /* 34A339: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A33E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A341: mov byte ptr [esi + 0x7f], 0 */
    U8((esi + 0x7Fu), 0) = (uint8_t)(0x0u);
L_34A345: ;
    /* 34A345: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A347: cmp word ptr [edi + 0x30], ax */
    (void)lf_sub(&fl, U16((edi + 0x30u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 34A34B: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 34A34E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A34F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A350: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A351: call 0x3499a9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003499A9)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_34A356: ;
    /* 34A356: mov eax, esi */
    eax = esi;
L_34A358: ;
    /* 34A358: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34A359: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34A35A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34A35B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34A35C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
