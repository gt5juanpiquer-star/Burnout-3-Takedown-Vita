/* 0x000AF840 — elevado automáticamente de 308 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C6A30(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000E3180(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000AF840(uint32_t a_s0)
{
    XB_COV(2414);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_AF840: ;
    /* AF840: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* AF845: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF846: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF847: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* AF84B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF84C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AF84E: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* AF853: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF854: jne 0xaf866 */
    if (CC_NE(fl)) goto L_AF866;
    /* AF856: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* AF85B: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* AF860: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_AF866: ;
    /* AF866: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AF86B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* AF86E: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* AF874: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* AF87A: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AF882: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* AF88C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AF88F: mov edx, dword ptr [ecx + 0xa0c] */
    edx = U32((ecx + 0xA0Cu), 0);
    /* AF895: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF896: mov eax, 0xe */
    eax = 0xEu;
    /* AF89B: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* AF8A0: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AF8A5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF8A6: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* AF8AB: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* AF8B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF8B1: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* AF8B6: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* AF8BB: mov edx, 3 */
    edx = 0x3u;
    /* AF8C0: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AF8C5: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* AF8CA: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* AF8CF: mov esi, 0x556050 */
    esi = 0x556050u;
    /* AF8D4: call 0xc6a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C6A30)(esi);
    /* AF8D9: mov word ptr [ebp + 4], bx */
    U16((ebp + 0x4u), 0) = (uint16_t)(LO16(ebx));
    /* AF8DD: mov word ptr [ebp + 6], 6 */
    U16((ebp + 0x6u), 0) = (uint16_t)(0x6u);
    /* AF8E3: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AF8E8: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* AF8EB: mov eax, dword ptr [eax + 0xa1c] */
    eax = U32((eax + 0xA1Cu), 0);
    /* AF8F1: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* AF8F4: mov byte ptr [ebp + 0xc], bl */
    U8((ebp + 0xCu), 0) = (uint8_t)(LO8(ebx));
    /* AF8F7: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AF8FC: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* AF8FF: mov eax, dword ptr [eax + 0xa20] */
    eax = U32((eax + 0xA20u), 0);
    /* AF905: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* AF908: mov byte ptr [ebp + 0x14], bl */
    U8((ebp + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* AF90B: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AF910: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* AF913: mov eax, dword ptr [eax + 0xa28] */
    eax = U32((eax + 0xA28u), 0);
    /* AF919: lea ecx, [ebp + 4] */
    ecx = (ebp + 0x4u);
    /* AF91C: lea edx, [ebp + 8] */
    edx = (ebp + 0x8u);
    /* AF91F: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
    /* AF922: mov byte ptr [ebp + 0x1c], bl */
    U8((ebp + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* AF925: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AF92A: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* AF92D: mov eax, dword ptr [eax + 0xa34] */
    eax = U32((eax + 0xA34u), 0);
    /* AF933: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* AF936: mov byte ptr [ebp + 0x24], bl */
    U8((ebp + 0x24u), 0) = (uint8_t)(LO8(ebx));
    /* AF939: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AF93E: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* AF941: mov eax, dword ptr [eax + 0xa38] */
    eax = U32((eax + 0xA38u), 0);
    /* AF947: mov dword ptr [ebp + 0x28], eax */
    U32((ebp + 0x28u), 0) = (uint32_t)(eax);
    /* AF94A: mov byte ptr [ebp + 0x2c], bl */
    U8((ebp + 0x2Cu), 0) = (uint8_t)(LO8(ebx));
    /* AF94D: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AF952: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* AF955: mov eax, dword ptr [eax + 0xa3c] */
    eax = U32((eax + 0xA3Cu), 0);
    /* AF95B: mov esi, 0x550f7c */
    esi = 0x550F7Cu;
    /* AF960: mov dword ptr [ebp + 0x30], eax */
    U32((ebp + 0x30u), 0) = (uint32_t)(eax);
    /* AF963: mov byte ptr [ebp + 0x34], bl */
    U8((ebp + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* AF966: call 0xe3180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E3180)(ecx, edx, esi);
    /* AF96B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AF96C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF96D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AF96E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AF970: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AF971: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
