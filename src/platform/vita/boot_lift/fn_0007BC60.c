/* 0x0007BC60 — elevado automáticamente de 741 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017C80(void);
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000F12A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0007BC60(uint32_t eax)
{
    XB_COV(2002);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_7BC60: ;
    /* 7BC60: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7BC63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BC64: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BC65: mov esi, eax */
    esi = eax;
    /* 7BC67: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 7BC6C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7BC6E: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 7BC73: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BC74: jne 0x7bc86 */
    if (CC_NE(fl)) goto L_7BC86;
    /* 7BC76: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7BC7B: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 7BC80: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_7BC86: ;
    /* 7BC86: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7BC89: mov ecx, 2 */
    ecx = 0x2u;
    /* 7BC8E: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 7BC94: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7BC9A: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7BCA2: mov dword ptr [0x557e24], ecx */
    U32(0x00557E24u, 0) = (uint32_t)(ecx);
    /* 7BCA8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7BCAA: lea ebx, [ebx] */
    ebx = (ebx);
L_7BCB0: ;
    /* 7BCB0: cmp dword ptr [eax*4 + 0x3a0268], ebx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x3A0268u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7BCB7: jne 0x7bcc5 */
    if (CC_NE(fl)) goto L_7BCC5;
    /* 7BCB9: cmp byte ptr [eax + 0x44d388], bl */
    (void)lf_sub(&fl, U8((eax + 0x44D388u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7BCBF: jne 0x7bf28 */
    if (CC_NE(fl)) goto L_7BF28;
L_7BCC5: ;
    /* 7BCC5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7BCC6: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 7BCC9: jl 0x7bcb0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7BCB0; }
    /* 7BCCB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_7BCCD: ;
    /* 7BCCD: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 7BCCF: sete byte ptr [esp + 0xd] */
    P_U8((esp + 0xDu), 0) = (uint8_t)((CC_E(fl) ? 1u : 0u));
    /* 7BCD4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_7BCD6: ;
    /* 7BCD6: cmp dword ptr [eax*4 + 0x3a0268], 1 */
    (void)lf_sub(&fl, U32((eax * 4 + 0x3A0268u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 7BCDE: jne 0x7bcec */
    if (CC_NE(fl)) goto L_7BCEC;
    /* 7BCE0: cmp byte ptr [eax + 0x44d388], bl */
    (void)lf_sub(&fl, U8((eax + 0x44D388u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7BCE6: jne 0x7bf2f */
    if (CC_NE(fl)) goto L_7BF2F;
L_7BCEC: ;
    /* 7BCEC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7BCED: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 7BCF0: jl 0x7bcd6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7BCD6; }
    /* 7BCF2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_7BCF4: ;
    /* 7BCF4: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 7BCF6: sete byte ptr [esp + 0xe] */
    P_U8((esp + 0xEu), 0) = (uint8_t)((CC_E(fl) ? 1u : 0u));
    /* 7BCFB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7BCFD: lea ecx, [ecx] */
    ecx = (ecx);
L_7BD00: ;
    /* 7BD00: cmp dword ptr [eax*4 + 0x3a0268], ecx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x3A0268u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7BD07: jne 0x7bd15 */
    if (CC_NE(fl)) goto L_7BD15;
    /* 7BD09: cmp byte ptr [eax + 0x44d388], bl */
    (void)lf_sub(&fl, U8((eax + 0x44D388u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7BD0F: jne 0x7bf36 */
    if (CC_NE(fl)) goto L_7BF36;
L_7BD15: ;
    /* 7BD15: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7BD16: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 7BD19: jl 0x7bd00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7BD00; }
    /* 7BD1B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_7BD1D: ;
    /* 7BD1D: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 7BD1F: sete byte ptr [esp + 0xf] */
    P_U8((esp + 0xFu), 0) = (uint8_t)((CC_E(fl) ? 1u : 0u));
    /* 7BD24: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7BD26: mov edi, 3 */
    edi = 0x3u;
    /* 7BD2B: jmp 0x7bd30 */
    goto L_7BD30;
L_7BD30: ;
    /* 7BD30: cmp dword ptr [eax*4 + 0x3a0268], edi */
    (void)lf_sub(&fl, U32((eax * 4 + 0x3A0268u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 7BD37: jne 0x7bd45 */
    if (CC_NE(fl)) goto L_7BD45;
    /* 7BD39: cmp byte ptr [eax + 0x44d388], bl */
    (void)lf_sub(&fl, U8((eax + 0x44D388u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7BD3F: jne 0x7bf3d */
    if (CC_NE(fl)) goto L_7BF3D;
L_7BD45: ;
    /* 7BD45: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7BD46: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 7BD49: jl 0x7bd30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7BD30; }
    /* 7BD4B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_7BD4D: ;
    /* 7BD4D: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 7BD4F: sete byte ptr [esp + 0x10] */
    P_U8((esp + 0x10u), 0) = (uint8_t)((CC_E(fl) ? 1u : 0u));
    /* 7BD54: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7BD56: mov ecx, 4 */
    ecx = 0x4u;
    /* 7BD5B: jmp 0x7bd60 */
    goto L_7BD60;
L_7BD60: ;
    /* 7BD60: cmp dword ptr [eax*4 + 0x3a0268], ecx */
    (void)lf_sub(&fl, U32((eax * 4 + 0x3A0268u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7BD67: jne 0x7bd75 */
    if (CC_NE(fl)) goto L_7BD75;
    /* 7BD69: cmp byte ptr [eax + 0x44d388], bl */
    (void)lf_sub(&fl, U8((eax + 0x44D388u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7BD6F: jne 0x7bf44 */
    if (CC_NE(fl)) goto L_7BF44;
L_7BD75: ;
    /* 7BD75: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7BD76: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 7BD79: jl 0x7bd60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7BD60; }
    /* 7BD7B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_7BD7D: ;
    /* 7BD7D: mov cl, byte ptr [0x44d4e7] */
    SET_LO8(ecx, U8(0x0044D4E7u, 0));
    /* 7BD83: mov dl, byte ptr [0x44d4e9] */
    SET_LO8(edx, U8(0x0044D4E9u, 0));
    /* 7BD89: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 7BD8B: mov al, byte ptr [0x44d4e8] */
    SET_LO8(eax, U8(0x0044D4E8u, 0));
    /* 7BD90: sete byte ptr [esp + 0x11] */
    P_U8((esp + 0x11u), 0) = (uint8_t)((CC_E(fl) ? 1u : 0u));
    /* 7BD95: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 7BD97: sete byte ptr [esp + 0x12] */
    P_U8((esp + 0x12u), 0) = (uint8_t)((CC_E(fl) ? 1u : 0u));
    /* 7BD9C: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 7BD9E: sete byte ptr [esp + 0x13] */
    P_U8((esp + 0x13u), 0) = (uint8_t)((CC_E(fl) ? 1u : 0u));
    /* 7BDA3: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 7BDA5: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7BDAA: sete byte ptr [esp + 0xc] */
    P_U8((esp + 0xCu), 0) = (uint8_t)((CC_E(fl) ? 1u : 0u));
    /* 7BDAF: call 0x17c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017C80)(eax, edx);
    /* 7BDB4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7BDB6: je 0x7bdbc */
    if (CC_E(fl)) goto L_7BDBC;
    /* 7BDB8: mov byte ptr [esp + 0xc], bl */
    P_U8((esp + 0xCu), 0) = (uint8_t)(LO8(ebx));
L_7BDBC: ;
    /* 7BDBC: mov ax, word ptr [esi + 8] */
    SET_LO16(eax, U16((esi + 0x8u), 0));
    /* 7BDC0: mov word ptr [esi + 0xc], ax */
    U16((esi + 0xCu), 0) = (uint16_t)(LO16(eax));
    /* 7BDC4: mov word ptr [esi + 0xe], 8 */
    U16((esi + 0xEu), 0) = (uint16_t)(0x8u);
    /* 7BDCA: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7BDD0: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7BDD3: mov edx, dword ptr [edx + 0x2f98] */
    edx = U32((edx + 0x2F98u), 0);
    /* 7BDD9: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 7BDDC: mov byte ptr [esi + 0x15], bl */
    U8((esi + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* 7BDDF: mov dl, byte ptr [esp + 0xd] */
    SET_LO8(edx, P_U8((esp + 0xDu), 0));
    /* 7BDE3: mov byte ptr [esi + 0x14], dl */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(edx));
    /* 7BDE6: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7BDEC: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7BDEF: mov edx, dword ptr [edx + 0x2f9c] */
    edx = U32((edx + 0x2F9Cu), 0);
    /* 7BDF5: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 7BDF8: mov byte ptr [esi + 0x1d], bl */
    U8((esi + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* 7BDFB: mov dl, byte ptr [esp + 0xe] */
    SET_LO8(edx, P_U8((esp + 0xEu), 0));
    /* 7BDFF: mov byte ptr [esi + 0x1c], dl */
    U8((esi + 0x1Cu), 0) = (uint8_t)(LO8(edx));
    /* 7BE02: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7BE08: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7BE0B: mov edx, dword ptr [edx + 0x2fa0] */
    edx = U32((edx + 0x2FA0u), 0);
    /* 7BE11: mov dword ptr [esi + 0x20], edx */
    U32((esi + 0x20u), 0) = (uint32_t)(edx);
    /* 7BE14: lea ecx, [esi + 0xc] */
    ecx = (esi + 0xCu);
    /* 7BE17: mov dl, byte ptr [esp + 0xf] */
    SET_LO8(edx, P_U8((esp + 0xFu), 0));
    /* 7BE1B: mov byte ptr [esi + 0x24], dl */
    U8((esi + 0x24u), 0) = (uint8_t)(LO8(edx));
    /* 7BE1E: mov byte ptr [esi + 0x25], bl */
    U8((esi + 0x25u), 0) = (uint8_t)(LO8(ebx));
    /* 7BE21: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7BE27: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7BE2A: mov edx, dword ptr [edx + 0x2fa4] */
    edx = U32((edx + 0x2FA4u), 0);
    /* 7BE30: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 7BE33: mov dword ptr [esi + 0x28], edx */
    U32((esi + 0x28u), 0) = (uint32_t)(edx);
    /* 7BE36: mov dl, byte ptr [esp + 0x10] */
    SET_LO8(edx, P_U8((esp + 0x10u), 0));
    /* 7BE3A: mov byte ptr [esi + 0x2c], dl */
    U8((esi + 0x2Cu), 0) = (uint8_t)(LO8(edx));
    /* 7BE3D: mov byte ptr [esi + 0x2d], bl */
    U8((esi + 0x2Du), 0) = (uint8_t)(LO8(ebx));
    /* 7BE40: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7BE46: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7BE49: mov edx, dword ptr [edx + 0x2fa8] */
    edx = U32((edx + 0x2FA8u), 0);
    /* 7BE4F: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* 7BE52: mov dl, byte ptr [esp + 0x11] */
    SET_LO8(edx, P_U8((esp + 0x11u), 0));
    /* 7BE56: mov byte ptr [esi + 0x34], dl */
    U8((esi + 0x34u), 0) = (uint8_t)(LO8(edx));
    /* 7BE59: mov byte ptr [esi + 0x35], bl */
    U8((esi + 0x35u), 0) = (uint8_t)(LO8(ebx));
    /* 7BE5C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7BE62: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7BE65: mov edx, dword ptr [edx + 0x2fb0] */
    edx = U32((edx + 0x2FB0u), 0);
    /* 7BE6B: mov dword ptr [esi + 0x38], edx */
    U32((esi + 0x38u), 0) = (uint32_t)(edx);
    /* 7BE6E: mov dl, byte ptr [esp + 0x12] */
    SET_LO8(edx, P_U8((esp + 0x12u), 0));
    /* 7BE72: mov byte ptr [esi + 0x3c], dl */
    U8((esi + 0x3Cu), 0) = (uint8_t)(LO8(edx));
    /* 7BE75: mov byte ptr [esi + 0x3d], bl */
    U8((esi + 0x3Du), 0) = (uint8_t)(LO8(ebx));
    /* 7BE78: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7BE7E: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7BE81: mov edx, dword ptr [edx + 0x2fb4] */
    edx = U32((edx + 0x2FB4u), 0);
    /* 7BE87: mov dword ptr [esi + 0x40], edx */
    U32((esi + 0x40u), 0) = (uint32_t)(edx);
    /* 7BE8A: mov dl, byte ptr [esp + 0x13] */
    SET_LO8(edx, P_U8((esp + 0x13u), 0));
    /* 7BE8E: mov byte ptr [esi + 0x44], dl */
    U8((esi + 0x44u), 0) = (uint8_t)(LO8(edx));
    /* 7BE91: mov byte ptr [esi + 0x45], bl */
    U8((esi + 0x45u), 0) = (uint8_t)(LO8(ebx));
    /* 7BE94: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7BE9A: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7BE9D: mov edx, dword ptr [edx + 0x2fac] */
    edx = U32((edx + 0x2FACu), 0);
    /* 7BEA3: mov dword ptr [esi + 0x48], edx */
    U32((esi + 0x48u), 0) = (uint32_t)(edx);
    /* 7BEA6: mov dl, byte ptr [esp + 0xc] */
    SET_LO8(edx, P_U8((esp + 0xCu), 0));
    /* 7BEAA: mov byte ptr [esi + 0x4c], dl */
    U8((esi + 0x4Cu), 0) = (uint8_t)(LO8(edx));
    /* 7BEAD: mov edx, dword ptr [0x56b8f0] */
    edx = U32(0x0056B8F0u, 0);
    /* 7BEB3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BEB4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BEB5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BEB6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BEB7: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 7BEBC: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 7BEC1: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 7BEC6: mov byte ptr [esi + 0x4d], bl */
    U8((esi + 0x4Du), 0) = (uint8_t)(LO8(ebx));
    /* 7BEC9: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 7BECE: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7BED0: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 7BED5: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 7BEDA: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7BEDF: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7BEE2: mov edx, dword ptr [ecx + 0x2f90] */
    edx = U32((ecx + 0x2F90u), 0);
    /* 7BEE8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BEE9: mov eax, 0xe */
    eax = 0xEu;
    /* 7BEEE: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 7BEF3: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7BEF8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BEF9: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 7BEFE: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7BF03: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7BF04: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 7BF09: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7BF0E: mov edx, edi */
    edx = edi;
    /* 7BF10: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7BF15: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 7BF1A: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 7BF1F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7BF20: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7BF21: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7BF23: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7BF24: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7BF27: ret  */
    goto Lret;
L_7BF28: ;
    /* 7BF28: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7BF2A: jmp 0x7bccd */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7BCCD; }
L_7BF2F: ;
    /* 7BF2F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7BF31: jmp 0x7bcf4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7BCF4; }
L_7BF36: ;
    /* 7BF36: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7BF38: jmp 0x7bd1d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7BD1D; }
L_7BF3D: ;
    /* 7BF3D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7BF3F: jmp 0x7bd4d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7BD4D; }
L_7BF44: ;
    /* 7BF44: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7BF46: jmp 0x7bd7d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7BD7D; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
