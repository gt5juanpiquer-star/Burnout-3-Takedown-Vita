/* 0x002F5C27 — elevado automáticamente de 211 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F43CB(void);
extern void fn_002F4AD4(void);
extern void fn_002F98BA(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F5C27(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7110);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
L_2F5C27: ;
    /* 2F5C27: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5C28: mov ebp, esp */
    ebp = esp;
    /* 2F5C2A: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5C2D: and dword ptr [ebp - 0x14], 0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F5C31: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5C32: mov esi, ecx */
    esi = ecx;
    /* 2F5C34: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5C35: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* 2F5C38: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2F5C3D: mov ecx, dword ptr [esi + 0xb0] */
    ecx = U32((esi + 0xB0u), 0);
    /* 2F5C43: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5C45: je 0x2f5c9f */
    if (CC_E(fl)) goto L_2F5C9F;
    /* 2F5C47: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* 2F5C4A: test dword ptr [eax + 8], 0x82000 */
    (void)lf_logic(&fl, U32((eax + 0x8u), 0) & 0x82000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5C51: je 0x2f5c92 */
    if (CC_E(fl)) goto L_2F5C92;
    /* 2F5C53: mov eax, dword ptr [eax + 0xd4] */
    eax = U32((eax + 0xD4u), 0);
    /* 2F5C59: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5C5B: cmp dword ptr [esi + 0x24], edi */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5C5E: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2F5C61: jbe 0x2f5c83 */
    if (CC_BE(fl)) goto L_2F5C83;
    /* 2F5C63: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 2F5C66: lea edx, [esi + 0x28] */
    edx = (esi + 0x28u);
    /* 2F5C69: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2F5C6C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2F5C6D: ;
    /* 2F5C6D: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 2F5C6F: movzx ebx, al */
    ebx = LO8(eax);
    /* 2F5C72: cmp dword ptr [ebp - 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5C75: je 0x2f5c7c */
    if (CC_E(fl)) goto L_2F5C7C;
    /* 2F5C77: mov byte ptr [ebp + edi - 0x10], al */
    U8((ebp + edi + 0xFFFFFFF0u), 0) = (uint8_t)(LO8(eax));
    /* 2F5C7B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2F5C7C: ;
    /* 2F5C7C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F5C7D: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F5C80: jne 0x2f5c6d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F5C6D; }
    /* 2F5C82: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2F5C83: ;
    /* 2F5C83: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2F5C86: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 2F5C89: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2F5C8C: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 2F5C8F: mov dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(edi);
L_2F5C92: ;
    /* 2F5C92: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2F5C94: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5C95: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2F5C98: and dword ptr [esi + 0xb0], 0 */
    U32((esi + 0xB0u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xB0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F5C9F: ;
    /* 2F5C9F: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5CA2: call 0x2f98ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F98BA)(P_U32(esp, 0));
    esp += 4;
    /* 2F5CA7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5CA9: mov dword ptr [esi + 0xb0], eax */
    U32((esi + 0xB0u), 0) = (uint32_t)(eax);
    /* 2F5CAF: je 0x2f5cec */
    if (CC_E(fl)) goto L_2F5CEC;
    /* 2F5CB1: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* 2F5CB4: test dword ptr [eax + 8], 0x82000 */
    (void)lf_logic(&fl, U32((eax + 0x8u), 0) & 0x82000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5CBB: je 0x2f5cec */
    if (CC_E(fl)) goto L_2F5CEC;
    /* 2F5CBD: mov edi, dword ptr [eax + 0xd4] */
    edi = U32((eax + 0xD4u), 0);
    /* 2F5CC3: and dword ptr [esi + 0x24], 0 */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x24u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F5CC7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5CC8: mov ecx, esi */
    ecx = esi;
    /* 2F5CCA: call 0x2f4ad4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F4AD4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F5CCF: movzx eax, byte ptr [esi + 0xe] */
    eax = U8((esi + 0xEu), 0);
    /* 2F5CD3: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2F5CD6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5CD7: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 2F5CDA: fdivr dword ptr [0x3b1a4c] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 2F5CE0: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F5CE3: call 0x2f43cb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F43CB)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F5CE8: mov dword ptr [esi + edi*4 + 0x30], eax */
    U32((esi + edi * 4 + 0x30u), 0) = (uint32_t)(eax);
L_2F5CEC: ;
    /* 2F5CEC: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* 2F5CEF: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2F5CF4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F5CF5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F5CF6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F5CF7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
