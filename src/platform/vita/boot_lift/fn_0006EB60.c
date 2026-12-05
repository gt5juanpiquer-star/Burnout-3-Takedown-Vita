/* 0x0006EB60 — elevado automáticamente de 221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000A4CF0(void);
extern void fn_000ABC40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006EB60(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1861);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6EB60: ;
    /* 6EB60: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6EB61: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6EB62: je 0x6eb9e */
    if (CC_E(fl)) goto L_6EB9E;
    /* 6EB64: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EB67: je 0x6eb86 */
    if (CC_E(fl)) goto L_6EB86;
    /* 6EB69: sub eax, 0x21 */
    eax = lf_sub(&fl, eax, 0x21u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EB6C: jne 0x6eb84 */
    if (CC_NE(fl)) goto L_6EB84;
    /* 6EB6E: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6EB73: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6EB78: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6EB7A: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6EB7F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_6EB84: ;
    /* 6EB84: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EB85: ret  */
    goto Lret;
L_6EB86: ;
    /* 6EB86: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 6EB8B: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 6EB90: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6EB92: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6EB97: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6EB9C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EB9D: ret  */
    goto Lret;
L_6EB9E: ;
    /* 6EB9E: movzx eax, word ptr [0x55e314] */
    eax = U16(0x0055E314u, 0);
    /* 6EBA5: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EBA8: ja 0x6eb84 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_6EB84; }
    /* 6EBAA: jmp dword ptr [eax*4 + 0x6ec40] */
    switch (eax) {
    case 0: goto L_6EBB1;
    case 1: goto L_6EBCC;
    case 2: goto L_6EBE4;
    case 3: goto L_6EC13;
    case 4: goto L_6EBFB;
    case 5: goto L_6EC2B;
    default: goto Lret;
    }
L_6EBB1: ;
    /* 6EBB1: push 0x9441401b */
    esp -= 4;
    P_U32(esp, 0) = 0x9441401Bu;
    /* 6EBB6: push 0x116d104f */
    esp -= 4;
    P_U32(esp, 0) = 0x116D104Fu;
    /* 6EBBB: mov edi, 1 */
    edi = 0x1u;
    /* 6EBC0: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6EBC5: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6EBCA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EBCB: ret  */
    goto Lret;
L_6EBCC: ;
    /* 6EBCC: push 0x9441401b */
    esp -= 4;
    P_U32(esp, 0) = 0x9441401Bu;
    /* 6EBD1: push 0x116d104f */
    esp -= 4;
    P_U32(esp, 0) = 0x116D104Fu;
    /* 6EBD6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6EBD8: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6EBDD: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6EBE2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EBE3: ret  */
    goto Lret;
L_6EBE4: ;
    /* 6EBE4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6EBE6: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 6EBE8: push 0x5614c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5614C0u;
    /* 6EBED: mov dword ptr [ecx + 0x18], 1 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x1u);
    /* 6EBF4: call 0xa4cf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000A4CF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6EBF9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EBFA: ret  */
    goto Lret;
L_6EBFB: ;
    /* 6EBFB: push 0x94413fea */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FEAu;
    /* 6EC00: push 0x821d8028 */
    esp -= 4;
    P_U32(esp, 0) = 0x821D8028u;
    /* 6EC05: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6EC07: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6EC0C: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6EC11: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EC12: ret  */
    goto Lret;
L_6EC13: ;
    /* 6EC13: push 0x9441407f */
    esp -= 4;
    P_U32(esp, 0) = 0x9441407Fu;
    /* 6EC18: push 0xfdc9797 */
    esp -= 4;
    P_U32(esp, 0) = 0xFDC9797u;
    /* 6EC1D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6EC1F: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6EC24: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6EC29: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EC2A: ret  */
    goto Lret;
L_6EC2B: ;
    /* 6EC2B: mov dword ptr [ecx + 0x18], 2 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x2u);
    /* 6EC32: mov eax, 0x566770 */
    eax = 0x566770u;
    /* 6EC37: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EC38: jmp 0xabc40 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ABC40)(eax);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
