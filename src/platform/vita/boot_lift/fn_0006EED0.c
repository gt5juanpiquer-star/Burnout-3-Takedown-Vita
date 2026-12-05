/* 0x0006EED0 — elevado automáticamente de 120 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0006F0A0(void);
extern void fn_001B65C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006EED0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1867);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6EED0: ;
    /* 6EED0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6EED1: cmp eax, 0x28 */
    (void)lf_sub(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 6EED4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6EED5: ja 0x6ef46 */
    if (CC_A(fl)) goto L_6EF46;
    /* 6EED7: movzx eax, byte ptr [eax + 0x6ef60] */
    eax = U8((eax + 0x6EF60u), 0);
    /* 6EEDE: jmp dword ptr [eax*4 + 0x6ef48] */
    switch (eax) {
    case 0: goto L_6EEE5;
    case 1: goto L_6EEFD;
    case 2: goto L_6EF1F;
    case 3: goto L_6EF27;
    case 4: goto L_6EF35;
    case 5: goto L_6EF46;
    default: goto Lret;
    }
L_6EEE5: ;
    /* 6EEE5: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6EEEA: push 0xf8506bd2 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8506BD2u;
    /* 6EEEF: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6EEF4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6EEF6: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6EEFB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EEFC: ret  */
    goto Lret;
L_6EEFD: ;
    /* 6EEFD: mov ecx, 0x57bfd8 */
    ecx = 0x57BFD8u;
    /* 6EF02: call 0x1b65c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B65C0)(ecx);
    /* 6EF07: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 6EF0C: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 6EF11: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6EF16: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6EF18: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6EF1D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EF1E: ret  */
    goto Lret;
L_6EF1F: ;
    /* 6EF1F: mov eax, esi */
    eax = esi;
    /* 6EF21: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EF22: jmp 0x6f0a0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006F0A0)(eax);
    esp -= 4;
    goto Lret;
L_6EF27: ;
    /* 6EF27: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6EF29: mov byte ptr [0x4d5738], al */
    U8(0x004D5738u, 0) = (uint8_t)(LO8(eax));
    /* 6EF2E: mov byte ptr [0x5a3afb], al */
    U8(0x005A3AFBu, 0) = (uint8_t)(LO8(eax));
    /* 6EF33: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EF34: ret  */
    goto Lret;
L_6EF35: ;
    /* 6EF35: mov ecx, 0x57bfd8 */
    ecx = 0x57BFD8u;
    /* 6EF3A: call 0x1b65c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B65C0)(ecx);
    /* 6EF3F: mov dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x0u);
L_6EF46: ;
    /* 6EF46: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6EF47: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
