/* 0x00222D70 — elevado automáticamente de 276 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00222BD0(void);
extern void fn_00222CD0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00222D70(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5977);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_222D70: ;
    /* 222D70: sub esp, 0x10c */
    esp = lf_sub(&fl, esp, 0x10Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 222D76: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222D77: mov ebx, dword ptr [esp + 0x120] */
    ebx = P_U32((esp + 0x120u), 0);
    /* 222D7E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222D7F: mov esi, dword ptr [esp + 0x12c] */
    esi = P_U32((esp + 0x12Cu), 0);
    /* 222D86: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222D87: mov edi, dword ptr [esp + 0x12c] */
    edi = P_U32((esp + 0x12Cu), 0);
    /* 222D8E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222D8F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222D90: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 222D94: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222D95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222D96: mov byte ptr [esp + 0x1f], 0 */
    P_U8((esp + 0x1Fu), 0) = (uint8_t)(0x0u);
    /* 222D9B: call 0x222bd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00222BD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 222DA0: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 222DA2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222DA3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222DA4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222DA5: push 0x41d3c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D3C0u;
    /* 222DAA: call 0x222bd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00222BD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 222DAF: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 222DB1: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 222DB3: push 0x370e04 */
    esp -= 4;
    P_U32(esp, 0) = 0x370E04u;
    /* 222DB8: push 0x41d3c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D3C0u;
    /* 222DBD: call 0x222bd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00222BD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 222DC2: mov eax, dword ptr [esp + 0x150] */
    eax = P_U32((esp + 0x150u), 0);
    /* 222DC9: mov esi, dword ptr [esp + 0x14c] */
    esi = P_U32((esp + 0x14Cu), 0);
    /* 222DD0: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 222DD3: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 222DD6: jle 0x222e71 */
    if (CC_LE(fl)) goto L_222E71;
    /* 222DDC: mov edi, dword ptr [esp + 0x124] */
    edi = P_U32((esp + 0x124u), 0);
    /* 222DE3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222DE4: lea ebp, [eax - 1] */
    ebp = (eax + 0xFFFFFFFFu);
    /* 222DE7: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 222DE9: mov dword ptr [esp + 0x124], eax */
    P_U32((esp + 0x124u), 0) = (uint32_t)(eax);
L_222DF0: ;
    /* 222DF0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 222DF2: jne 0x222e18 */
    if (CC_NE(fl)) goto L_222E18;
    /* 222DF4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 222DF6: lea ecx, [esp + 0x16] */
    ecx = (esp + 0x16u);
    /* 222DFA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222DFB: push 0x41d3c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D3C0u;
    /* 222E00: call 0x222cd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00222CD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 222E05: mov bl, byte ptr [esp + 0x1e] */
    SET_LO8(ebx, P_U8((esp + 0x1Eu), 0));
    /* 222E09: and bl, 0x3f */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0x3Fu, 0xFFu, 0x80u));
    /* 222E0C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 222E0F: add bl, 0x20 */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), 0x20u, 0xFFu, 0x80u));
    /* 222E12: mov byte ptr [esp + 0x12], bl */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(ebx));
    /* 222E16: jmp 0x222e25 */
    goto L_222E25;
L_222E18: ;
    /* 222E18: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 222E1A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222E1B: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 222E1D: mov byte ptr [esp + 0x12], bl */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(ebx));
    /* 222E21: jne 0x222e25 */
    if (CC_NE(fl)) goto L_222E25;
    /* 222E23: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_222E25: ;
    /* 222E25: cmp bl, 0x20 */
    (void)lf_sub(&fl, LO8(ebx), 0x20u, 0xFFu, 0x80u);
    /* 222E28: jb 0x222e2f */
    if (CC_B(fl)) goto L_222E2F;
    /* 222E2A: cmp bl, 0x7f */
    (void)lf_sub(&fl, LO8(ebx), 0x7Fu, 0xFFu, 0x80u);
    /* 222E2D: jb 0x222e35 */
    if (CC_B(fl)) goto L_222E35;
L_222E2F: ;
    /* 222E2F: mov bl, 0x7f */
    SET_LO8(ebx, 0x7Fu);
    /* 222E31: mov byte ptr [esp + 0x12], bl */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(ebx));
L_222E35: ;
    /* 222E35: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 222E37: lea edx, [esp + 0x17] */
    edx = (esp + 0x17u);
    /* 222E3B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222E3C: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 222E40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222E41: call 0x222cd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00222CD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 222E46: movzx eax, byte ptr [esp + 0x1f] */
    eax = P_U8((esp + 0x1Fu), 0);
    /* 222E4B: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 222E4C: mov ecx, 0x60 */
    ecx = 0x60u;
    /* 222E51: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 222E53: movzx eax, bl */
    eax = LO8(ebx);
    /* 222E56: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 222E59: lea eax, [edx + eax + 0x40] */
    eax = (edx + eax + 0x40u);
    /* 222E5D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 222E5E: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 222E60: add dl, 0x20 */
    SET_LO8(edx, lf_add(&fl, LO8(edx), 0x20u, 0xFFu, 0x80u));
    /* 222E63: mov byte ptr [esi], dl */
    U8((esi), 0) = (uint8_t)(LO8(edx));
    /* 222E65: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222E66: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 222E67: jne 0x222df0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_222DF0; }
    /* 222E69: mov eax, dword ptr [esp + 0x124] */
    eax = P_U32((esp + 0x124u), 0);
    /* 222E70: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_222E71: ;
    /* 222E71: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222E73: jle 0x222e78 */
    if (CC_LE(fl)) goto L_222E78;
    /* 222E75: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
L_222E78: ;
    /* 222E78: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 222E79: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 222E7A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222E7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 222E7D: add esp, 0x10c */
    esp = lf_add(&fl, esp, 0x10Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 222E83: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
