/* 0x00339AF4 — elevado automáticamente de 211 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D19DA(void);
extern void fn_001D1D13(void);
extern void fn_0033B9A9(void);
extern void fn_0033BCDC(void);
extern void fn_0033BEA5(void);
extern void fn_0033C219(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00339AF4(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8058);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_339AF4: ;
    /* 339AF4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339AF5: mov ebp, esp */
    ebp = esp;
    /* 339AF7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339AF8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339AF9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 339AFB: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_339AFE: ;
    /* 339AFE: mov eax, 0 */
    eax = 0x0u;
    /* 339B03: mov ecx, 0x41d048 */
    ecx = 0x41D048u;
    /* 339B08: mov edx, 1 */
    edx = 0x1u;
    /* 339B0D: cmpxchg dword ptr [ecx], edx */
    { uint32_t lf_t = U32((ecx), 0); (void)lf_sub(&fl, eax, lf_t, 0xFFFFFFFFu, 0x80000000u); if (eax == lf_t) { U32((ecx), 0) = (uint32_t)(edx); } else { eax = lf_t; } }
    /* 339B10: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 339B12: je 0x339b1c */
    if (CC_E(fl)) goto L_339B1C;
    /* 339B14: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339B15: call 0x1d19da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D19DA)(P_U32(esp, 0));
    esp += 4;
    /* 339B1A: jmp 0x339afe */
    XB_PUNTO();
    { XB_PUNTO(); goto L_339AFE; }
L_339B1C: ;
    /* 339B1C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339B1D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339B1E: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 339B21: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 339B23: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 339B25: je 0x339b5a */
    if (CC_E(fl)) goto L_339B5A;
    /* 339B27: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 339B2A: je 0x339b4e */
    if (CC_E(fl)) goto L_339B4E;
    /* 339B2C: mov ax, word ptr [esi + 0xd32] */
    SET_LO16(eax, U16((esi + 0xD32u), 0));
    /* 339B33: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 339B36: je 0x339b5a */
    if (CC_E(fl)) goto L_339B5A;
    /* 339B38: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 339B39: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 339B3C: mov word ptr [esi + 0xd32], ax */
    U16((esi + 0xD32u), 0) = (uint16_t)(LO16(eax));
    /* 339B43: jne 0x339b8f */
    if (CC_NE(fl)) goto L_339B8F;
    /* 339B45: mov ecx, esi */
    ecx = esi;
    /* 339B47: call 0x33b9a9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033B9A9)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 339B4C: jmp 0x339b8f */
    goto L_339B8F;
L_339B4E: ;
    /* 339B4E: mov ax, word ptr [esi + 0xd30] */
    SET_LO16(eax, U16((esi + 0xD30u), 0));
    /* 339B55: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 339B58: jne 0x339b87 */
    if (CC_NE(fl)) goto L_339B87;
L_339B5A: ;
    /* 339B5A: mov dword ptr [ebp - 4], 0x276d */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x276Du);
L_339B61: ;
    /* 339B61: cmp dword ptr [ebp - 4], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 339B64: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 339B65: mov dword ptr [0x41d048], ebx */
    U32(0x0041D048u, 0) = (uint32_t)(ebx);
    /* 339B6B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 339B6C: je 0x339b7f */
    if (CC_E(fl)) goto L_339B7F;
    /* 339B6E: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 339B71: je 0x339b7f */
    if (CC_E(fl)) goto L_339B7F;
    /* 339B73: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339B76: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 339B7B: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_339B7F: ;
    /* 339B7F: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 339B82: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 339B83: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 339B84: ret 8 */
    goto Lret;
L_339B87: ;
    /* 339B87: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 339B88: mov word ptr [esi + 0xd30], ax */
    U16((esi + 0xD30u), 0) = (uint16_t)(LO16(eax));
L_339B8F: ;
    /* 339B8F: movzx eax, word ptr [esi + 0xd32] */
    eax = U16((esi + 0xD32u), 0);
    /* 339B96: movzx ecx, word ptr [esi + 0xd30] */
    ecx = U16((esi + 0xD30u), 0);
    /* 339B9D: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 339B9F: jne 0x339b61 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_339B61; }
    /* 339BA1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 339BA3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 339BA5: call 0x33c219 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C219)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 339BAA: push dword ptr [esi + 0xd48] */
    { uint32_t lf_v = U32((esi + 0xD48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339BB0: call 0x33bea5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033BEA5)(P_U32(esp, 0));
    esp += 4;
    /* 339BB5: mov ecx, esi */
    ecx = esi;
    /* 339BB7: call 0x33bcdc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033BCDC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 339BBC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339BBD: call dword ptr [0x36bcc8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCC8u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 339BC3: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 339BC5: jmp 0x339b61 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_339B61; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
