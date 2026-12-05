/* 0x00222BD0 — elevado automáticamente de 246 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00222BD0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5975);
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_222BD0: ;
    /* 222BD0: mov eax, dword ptr [0x41d4c8] */
    eax = U32(0x0041D4C8u, 0);
    /* 222BD5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222BD6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 222BD8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 222BDA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222BDB: jne 0x222bfd */
    if (CC_NE(fl)) goto L_222BFD;
    /* 222BDD: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 222BDF: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 222BE1: push 0x370df8 */
    esp -= 4;
    P_U32(esp, 0) = 0x370DF8u;
    /* 222BE6: push 0x41d3c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D3C0u;
    /* 222BEB: mov dword ptr [0x41d4c8], 1 */
    U32(0x0041D4C8u, 0) = (uint32_t)(0x1u);
    /* 222BF5: call 0x222bd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00222BD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 222BFA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_222BFD: ;
    /* 222BFD: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 222C01: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 222C03: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 222C07: jge 0x222c0d */
    if (CC_GE(fl)) goto L_222C0D;
    /* 222C09: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 222C0B: jmp 0x222c27 */
    goto L_222C27;
L_222C0D: ;
    /* 222C0D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222C0F: nop  */
L_222C10: ;
    /* 222C10: mov byte ptr [eax + ebp], al */
    U8((eax + ebp), 0) = (uint8_t)(LO8(eax));
    /* 222C13: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222C14: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 222C19: jl 0x222c10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_222C10; }
    /* 222C1B: mov byte ptr [ebp + 0x100], bl */
    U8((ebp + 0x100u), 0) = (uint8_t)(LO8(ebx));
    /* 222C21: mov dword ptr [ebp + 0x104], ebx */
    U32((ebp + 0x104u), 0) = (uint32_t)(ebx);
L_222C27: ;
    /* 222C27: cmp dword ptr [esp + 0x14], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 222C2B: jge 0x222c4c */
    if (CC_GE(fl)) goto L_222C4C;
    /* 222C2D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 222C31: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222C33: cmp byte ptr [ecx], bl */
    (void)lf_sub(&fl, U8((ecx), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 222C35: je 0x222cc6 */
    if (CC_E(fl)) goto L_222CC6;
    /* 222C3B: jmp 0x222c40 */
    goto L_222C40;
L_222C40: ;
    /* 222C40: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222C41: cmp byte ptr [ecx + eax], bl */
    (void)lf_sub(&fl, U8((ecx + eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 222C44: jne 0x222c40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_222C40; }
    /* 222C46: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 222C4A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
L_222C4C: ;
    /* 222C4C: jle 0x222cc6 */
    if (CC_LE(fl)) goto L_222CC6;
    /* 222C4E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222C4F: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 222C52: mov eax, edx */
    eax = edx;
    /* 222C54: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222C55: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 222C57: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 222C59: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 222C5B: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 222C5F: jle 0x222cc4 */
    if (CC_LE(fl)) goto L_222CC4;
    /* 222C61: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_222C63: ;
    /* 222C63: mov eax, esi */
    eax = esi;
    /* 222C65: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 222C66: idiv dword ptr [esp + 0x1c] */
    { int32_t lf_d = (int32_t)P_U32((esp + 0x1Cu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 222C6A: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 222C6E: movzx edx, byte ptr [edx + eax] */
    edx = U8((edx + eax), 0);
    /* 222C72: xor edx, ecx */
    edx = lf_logic(&fl, edx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 222C74: mov ecx, dword ptr [edx*4 + 0x3709f8] */
    ecx = U32((edx * 4 + 0x3709F8u), 0);
    /* 222C7B: mov eax, edi */
    eax = edi;
    /* 222C7D: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 222C80: xor eax, ecx */
    eax = lf_logic(&fl, eax ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 222C82: mov ecx, esi */
    ecx = esi;
    /* 222C84: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 222C8A: mov bl, byte ptr [ecx + ebp] */
    SET_LO8(ebx, U8((ecx + ebp), 0));
    /* 222C8D: lea edx, [ecx + ebp] */
    edx = (ecx + ebp);
    /* 222C90: mov ecx, eax */
    ecx = eax;
    /* 222C92: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 222C98: movzx edi, bl */
    edi = LO8(ebx);
    /* 222C9B: xor ecx, edi */
    ecx = lf_logic(&fl, ecx ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 222C9D: mov edi, dword ptr [ecx*4 + 0x3709f8] */
    edi = U32((ecx * 4 + 0x3709F8u), 0);
    /* 222CA4: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 222CA7: xor eax, edi */
    eax = lf_logic(&fl, eax ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 222CA9: mov edi, eax */
    edi = eax;
    /* 222CAB: mov ecx, edi */
    ecx = edi;
    /* 222CAD: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 222CB3: mov al, byte ptr [ecx + ebp] */
    SET_LO8(eax, U8((ecx + ebp), 0));
    /* 222CB6: mov byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(LO8(eax));
    /* 222CB8: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 222CBC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222CBD: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222CBF: mov byte ptr [ecx + ebp], bl */
    U8((ecx + ebp), 0) = (uint8_t)(LO8(ebx));
    /* 222CC2: jl 0x222c63 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_222C63; }
L_222CC4: ;
    /* 222CC4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 222CC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_222CC6: ;
    /* 222CC6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 222CC7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 222CC8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
