/* 0x000ABC40 — elevado automáticamente de 356 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000AC160(void);
extern void fn_000ACF00(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CDBE0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_001B3000(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000ABC40(uint32_t eax)
{
    XB_COV(2393);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_ABC40: ;
    /* ABC40: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABC41: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABC42: mov esi, eax */
    esi = eax;
    /* ABC44: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* ABC4E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABC4F: jne 0xabc62 */
    if (CC_NE(fl)) goto L_ABC62;
    /* ABC51: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* ABC56: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* ABC5B: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_ABC62: ;
    /* ABC62: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* ABC65: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* ABC6B: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* ABC72: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* ABC7A: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* ABC84: lea eax, [esi + 0xd1c] */
    eax = (esi + 0xD1Cu);
    /* ABC8A: mov edi, 0xa */
    edi = 0xAu;
    /* ABC8F: nop  */
L_ABC90: ;
    /* ABC90: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* ABC96: mov edx, ecx */
    edx = ecx;
    /* ABC98: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* ABC9B: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* ABCA1: mov dword ptr [eax - 0x28], edx */
    U32((eax + 0xFFFFFFD8u), 0) = (uint32_t)(edx);
    /* ABCA4: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* ABCAA: mov edx, ecx */
    edx = ecx;
    /* ABCAC: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* ABCAF: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* ABCB5: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* ABCB7: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ABCBA: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* ABCBB: jne 0xabc90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_ABC90; }
    /* ABCBD: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* ABCC2: mov ecx, eax */
    ecx = eax;
    /* ABCC4: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* ABCC7: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* ABCCC: mov dword ptr [esi + 0xd44], ecx */
    U32((esi + 0xD44u), 0) = (uint32_t)(ecx);
    /* ABCD2: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* ABCD7: mov ecx, eax */
    ecx = eax;
    /* ABCD9: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* ABCDC: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* ABCE1: mov dword ptr [esi + 0xd48], ecx */
    U32((esi + 0xD48u), 0) = (uint32_t)(ecx);
    /* ABCE7: mov al, byte ptr [0x57c740] */
    SET_LO8(eax, U8(0x0057C740u, 0));
    /* ABCEC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* ABCEE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ABCF0: jbe 0xabd1f */
    if (CC_BE(fl)) goto L_ABD1F;
    /* ABCF2: lea edi, [esi + 0xcf4] */
    edi = (esi + 0xCF4u);
L_ABCF8: ;
    /* ABCF8: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* ABCFA: movzx edx, bl */
    edx = LO8(ebx);
    /* ABCFD: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ABD00: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* ABD02: add edx, 0x57c6a0 */
    edx = lf_add(&fl, edx, 0x57C6A0u, 0xFFFFFFFFu, 0x80000000u);
    /* ABD08: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* ABD0D: movzx eax, byte ptr [0x57c740] */
    eax = U8(0x0057C740u, 0);
    /* ABD14: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ABD17: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* ABD18: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ABD1B: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* ABD1D: jl 0xabcf8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_ABCF8; }
L_ABD1F: ;
    /* ABD1F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ABD21: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* ABD26: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* ABD2B: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* ABD30: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* ABD35: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ABD37: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* ABD3C: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* ABD41: mov edx, 3 */
    edx = 0x3u;
    /* ABD46: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* ABD4B: call 0xacf00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ACF00)(esi);
    /* ABD50: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* ABD55: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* ABD5A: movzx eax, byte ptr [0x57c740] */
    eax = U8(0x0057C740u, 0);
    /* ABD61: mov word ptr [esi + 0xca6], ax */
    U16((esi + 0xCA6u), 0) = (uint16_t)(LO16(eax));
    /* ABD68: mov word ptr [esi + 0xca4], 0 */
    U16((esi + 0xCA4u), 0) = (uint16_t)(0x0u);
    /* ABD71: mov eax, esi */
    eax = esi;
    /* ABD73: mov byte ptr [esi + 0xd4d], 0 */
    U8((esi + 0xD4Du), 0) = (uint8_t)(0x0u);
    /* ABD7A: call 0xac160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AC160)(eax);
    /* ABD7F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* ABD85: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* ABD88: mov eax, dword ptr [edx + 0xabc] */
    eax = U32((edx + 0xABCu), 0);
    /* ABD8E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABD8F: mov eax, 0xe */
    eax = 0xEu;
    /* ABD94: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* ABD99: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* ABD9E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ABD9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ABDA0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* ABDA2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* ABDA3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
