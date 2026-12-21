/* 0x000CB990 — elevado automáticamente de 978 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B5540(void);
extern void fn_000F6CE0(void);
extern void fn_000FA000(void);
extern void fn_001C1D60(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CB990(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(2634);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 320 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_CB990: ;
    /* CB990: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB991: mov ebp, esp */
    ebp = esp;
    /* CB993: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CB996: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* CB999: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* CB99C: movss xmm0, dword ptr [0x3b1aa8] */
    xm0.u[0] = U32(0x003B1AA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CB9A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB9A5: movsx esi, word ptr [ebx + 8] */
    esi = SX16(U16((ebx + 0x8u), 0));
    /* CB9A9: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* CB9AD: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* CB9B1: movss dword ptr [ebx + 0x28], xmm1 */
    U32((ebx + 0x28u), 0) = xm1.u[0];
    /* CB9B6: movss dword ptr [ebx + 0x2c], xmm0 */
    U32((ebx + 0x2Cu), 0) = xm0.u[0];
    /* CB9BB: mov byte ptr [ebx + 0x31], 3 */
    U8((ebx + 0x31u), 0) = (uint8_t)(0x3u);
    /* CB9BF: mov byte ptr [ebx + 0x30], 0 */
    U8((ebx + 0x30u), 0) = (uint8_t)(0x0u);
    /* CB9C3: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* CB9C9: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* CB9CC: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
    /* CB9CF: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* CB9D3: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* CB9D6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* CB9D8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB9D9: je 0xcba00 */
    if (CC_E(fl)) goto L_CBA00;
    /* CB9DB: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* CB9DD: mov dword ptr [edx + 0x10], edi */
    U32((edx + 0x10u), 0) = (uint32_t)(edi);
    /* CB9E0: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CB9E2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* CB9E4: je 0xcb9ed */
    if (CC_E(fl)) goto L_CB9ED;
    /* CB9E6: mov dword ptr [edx + 4], 0 */
    U32((edx + 0x4u), 0) = (uint32_t)(0x0u);
L_CB9ED: ;
    /* CB9ED: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* CB9F0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* CB9F2: jne 0xcb9f8 */
    if (CC_NE(fl)) goto L_CB9F8;
    /* CB9F4: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CB9F6: jmp 0xcb9fd */
    goto L_CB9FD;
L_CB9F8: ;
    /* CB9F8: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CB9FA: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_CB9FD: ;
    /* CB9FD: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
L_CBA00: ;
    /* CBA00: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBA08: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CBA0B: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* CBA0E: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* CBA12: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* CBA17: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* CBA1C: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* CBA21: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* CBA26: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* CBA2B: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* CBA30: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* CBA35: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* CBA38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBA39: mov eax, esi */
    eax = esi;
    /* CBA3B: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CBA40: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CBA45: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* CBA48: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* CBA4B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBA4C: mov eax, esi */
    eax = esi;
    /* CBA4E: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CBA53: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CBA58: mov edx, dword ptr [ebx + 0x24] */
    edx = U32((ebx + 0x24u), 0);
    /* CBA5B: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* CBA5E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBA5F: mov eax, esi */
    eax = esi;
    /* CBA61: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CBA66: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CBA6B: movss xmm2, dword ptr [0x570ed8] */
    xm2.u[0] = U32(0x00570ED8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CBA73: mov esi, dword ptr [ebx + 0x18] */
    esi = U32((ebx + 0x18u), 0);
    /* CBA76: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CBA78: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* CBA7D: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* CBA80: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* CBA84: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBA85: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* CBA89: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* CBA8F: movss xmm0, dword ptr [0x570ed0] */
    xm0.u[0] = U32(0x00570ED0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBA97: subss xmm0, dword ptr [0x3b1a78] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A78u, 0);
    /* CBA9F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBAA0: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* CBAA4: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* CBAAA: movss xmm2, dword ptr [0x3b1a48] */
    xm2.u[0] = U32(0x003B1A48u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CBAB2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBAB3: mov edi, 0x557d40 */
    edi = 0x557D40u;
    /* CBAB8: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* CBABE: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* CBAC4: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* CBACA: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* CBAD0: call 0xb5540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f)fn_000B5540)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16));
    esp += 20;
    /* CBAD5: movss xmm0, dword ptr [0x570ed8] */
    xm0.u[0] = U32(0x00570ED8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBADD: mov esi, dword ptr [ebx + 0x1c] */
    esi = U32((ebx + 0x1Cu), 0);
    /* CBAE0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CBAE2: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* CBAE7: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* CBAED: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBAF5: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* CBAF9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBAFA: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* CBB00: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* CBB03: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* CBB07: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBB08: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* CBB0C: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* CBB12: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* CBB18: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* CBB1E: movss xmm0, dword ptr [0x570ed0] */
    xm0.u[0] = U32(0x00570ED0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBB26: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBB27: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* CBB2D: call 0xb5540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f)fn_000B5540)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16));
    esp += 20;
    /* CBB32: movss xmm0, dword ptr [0x570ed8] */
    xm0.u[0] = U32(0x00570ED8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBB3A: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* CBB3D: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* CBB43: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBB4B: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* CBB51: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBB59: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* CBB5F: movss xmm0, dword ptr [0x570ed0] */
    xm0.u[0] = U32(0x00570ED0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBB67: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* CBB6D: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* CBB73: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* CBB79: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* CBB7C: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* CBB7F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* CBB81: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CBB84: jne 0xcbb8b */
    if (CC_NE(fl)) goto L_CBB8B;
    /* CBB86: mov eax, 1 */
    eax = 0x1u;
L_CBB8B: ;
    /* CBB8B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CBB8D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBB8E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBB8F: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* CBB93: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* CBB97: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* CBB9B: call 0xfa000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FA000)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* CBBA0: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* CBBA3: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* CBBA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBBA8: mov eax, esi */
    eax = esi;
    /* CBBAA: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CBBAF: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CBBB4: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* CBBB7: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* CBBBA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBBBB: mov eax, esi */
    eax = esi;
    /* CBBBD: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CBBC2: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CBBC7: mov edx, dword ptr [ebx + 0x24] */
    edx = U32((ebx + 0x24u), 0);
    /* CBBCA: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* CBBCD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBBCE: mov eax, esi */
    eax = esi;
    /* CBBD0: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CBBD5: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CBBDA: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* CBBDF: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* CBBE2: movaps xmm0, xmmword ptr [0x557c80] */
    lf_load_ps(&xm0, 0x00557C80u);
    /* CBBE9: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* CBBEF: movaps xmmword ptr [esp + 0x34], xmm0 */
    lf_store_ps_p((esp + 0x34u), &xm0);
    /* CBBF4: movaps xmm0, xmmword ptr [0x557c90] */
    lf_load_ps(&xm0, 0x00557C90u);
    /* CBBFB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CBBFD: movaps xmmword ptr [esp + 0x48], xmm0 */
    lf_store_ps_p((esp + 0x48u), &xm0);
    /* CBC02: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBC0A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* CBC0F: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* CBC15: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* CBC1B: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* CBC1E: push 0x41b00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B00000u;
    /* CBC23: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* CBC27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBC28: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* CBC2C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBC2D: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* CBC31: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBC32: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* CBC38: movss xmm0, dword ptr [0x570ef4] */
    xm0.u[0] = U32(0x00570EF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBC40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBC41: mov eax, dword ptr [edx + 0x304] */
    eax = U32((edx + 0x304u), 0);
    /* CBC47: mov ecx, 0x4079a0 */
    ecx = 0x4079A0u;
    /* CBC4C: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* CBC52: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* CBC57: mov edx, dword ptr [0x464a7c] */
    edx = U32(0x00464A7Cu, 0);
    /* CBC5D: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* CBC64: movss xmm2, dword ptr [0x3b1ba4] */
    xm2.u[0] = U32(0x003B1BA4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CBC6C: movss xmm3, dword ptr [0x3b1c44] */
    xm3.u[0] = U32(0x003B1C44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CBC74: movss xmm4, dword ptr [0x570ea0] */
    xm4.u[0] = U32(0x00570EA0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* CBC7C: movss xmm1, dword ptr [0x570ef4] */
    xm1.u[0] = U32(0x00570EF4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CBC84: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CBC86: push 0x557a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557A70u;
    /* CBC8B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBC8C: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* CBC8F: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* CBC93: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBC94: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* CBC98: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBC99: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* CBC9E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* CBCA1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBCA2: mov edx, 0x557a78 */
    edx = 0x557A78u;
    /* CBCA7: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* CBCAB: mov edi, 0x4079a0 */
    edi = 0x4079A0u;
    /* CBCB0: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* CBCB6: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* CBCBC: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* CBCC2: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* CBCC8: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* CBCCE: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* CBCD3: movss xmm0, dword ptr [0x557a70] */
    xm0.u[0] = U32(0x00557A70u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBCDB: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* CBCE1: movss xmm0, dword ptr [0x557a7c] */
    xm0.u[0] = U32(0x00557A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBCE9: mov ecx, dword ptr [0x464a7c] */
    ecx = U32(0x00464A7Cu, 0);
    /* CBCEF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CBCF1: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* CBCF5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBCF6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBCF7: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* CBCFA: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* CBD00: movss xmm0, dword ptr [0x557a78] */
    xm0.u[0] = U32(0x00557A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBD08: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* CBD0C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBD0D: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* CBD13: movss xmm0, dword ptr [0x557a74] */
    xm0.u[0] = U32(0x00557A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBD1B: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* CBD1F: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* CBD25: movss xmm0, dword ptr [0x570ed8] */
    xm0.u[0] = U32(0x00570ED8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CBD2D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBD2E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CBD2F: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* CBD33: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* CBD37: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* CBD3B: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* CBD41: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* CBD47: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* CBD4D: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* CBD53: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* CBD58: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CBD59: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* CBD5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CBD5C: mov esp, ebp */
    esp = ebp;
    /* CBD5E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CBD5F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
