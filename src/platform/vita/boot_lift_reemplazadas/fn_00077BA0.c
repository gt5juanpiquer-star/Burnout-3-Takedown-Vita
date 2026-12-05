/* 0x00077BA0 — elevado automáticamente de 575 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000CB990(void);
extern void fn_001C1C60(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00077BA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1964);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_77BA0: ;
    /* 77BA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77BA1: mov ebp, esp */
    ebp = esp;
    /* 77BA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 77BA6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 77BA9: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 77BAE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77BAF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77BB0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 77BB2: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 77BB7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77BB8: jne 0x77bca */
    if (CC_NE(fl)) goto L_77BCA;
    /* 77BBA: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 77BBF: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 77BC4: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_77BCA: ;
    /* 77BCA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 77BCD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 77BD0: mov dword ptr [0x557e30], eax */
    U32(0x00557E30u, 0) = (uint32_t)(eax);
    /* 77BD5: mov eax, dword ptr [0x463eb0] */
    eax = U32(0x00463EB0u, 0);
    /* 77BDA: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 77BDD: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 77BE3: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 77BEB: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 77BF5: ja 0x77dd4 */
    if (CC_A(fl)) goto L_77DD4;
    /* 77BFB: jmp dword ptr [eax*4 + 0x77de0] */
    switch (eax) {
    case 0: goto L_77C02;
    case 1: goto L_77C21;
    case 2: goto L_77CF5;
    case 3: goto L_77C21;
    default: goto Lret;
    }
L_77C02: ;
    /* 77C02: mov dword ptr [0x4d4610], 0x5e03e9d1 */
    U32(0x004D4610u, 0) = (uint32_t)(0x5E03E9D1u);
    /* 77C0C: mov dword ptr [0x4d4614], 0x94413fa7 */
    U32(0x004D4614u, 0) = (uint32_t)(0x94413FA7u);
    /* 77C16: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 77C18: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 77C19: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 77C1A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 77C1B: mov esp, ebp */
    esp = ebp;
    /* 77C1D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 77C1E: ret 4 */
    goto Lret;
L_77C21: ;
    /* 77C21: movsx eax, word ptr [0x5502f8] */
    eax = SX16(U16(0x005502F8u, 0));
    /* 77C28: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* 77C2E: mov edi, dword ptr [0x557e0c] */
    edi = U32(0x00557E0Cu, 0);
    /* 77C34: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 77C3C: lea edx, [eax + 2] */
    edx = (eax + 0x2u);
    /* 77C3F: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 77C42: mov byte ptr [0x55963d], 1 */
    U8(0x0055963Du, 0) = (uint8_t)(0x1u);
    /* 77C49: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 77C50: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 77C56: mov byte ptr [0x550359], 6 */
    U8(0x00550359u, 0) = (uint8_t)(0x6u);
    /* 77C5D: mov byte ptr [0x550354], 1 */
    U8(0x00550354u, 0) = (uint8_t)(0x1u);
    /* 77C64: movss dword ptr [0x55034c], xmm1 */
    U32(0x0055034Cu, 0) = xm1.u[0];
    /* 77C6C: movss dword ptr [0x550350], xmm1 */
    U32(0x00550350u, 0) = xm1.u[0];
    /* 77C74: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 77C7A: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 77C7D: mov dword ptr [edx + edi], 0x10 */
    U32((edx + edi), 0) = (uint32_t)(0x10u);
    /* 77C84: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 77C8A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 77C8D: mov dword ptr [ecx + edx], 8 */
    U32((ecx + edx), 0) = (uint32_t)(0x8u);
    /* 77C94: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77C95: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 77C9A: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 77C9F: movss xmm1, dword ptr [0x570110] */
    xm1.u[0] = U32(0x00570110u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 77CA7: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* 77CAC: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 77CB2: movss xmm1, dword ptr [0x5701a0] */
    xm1.u[0] = U32(0x005701A0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 77CBA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77CBB: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 77CBF: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 77CC3: lea esi, [esp + 0x30] */
    esi = (esp + 0x30u);
    /* 77CC7: mov dword ptr [0x550310], eax */
    U32(0x00550310u, 0) = (uint32_t)(eax);
    /* 77CCC: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 77CD2: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 77CD8: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 77CDE: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 77CE4: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 77CEA: call 0x1c1c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001C1C60)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 77CEF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77CF0: jmp 0x77dca */
    goto L_77DCA;
L_77CF5: ;
    /* 77CF5: movsx eax, word ptr [0x5502f8] */
    eax = SX16(U16(0x005502F8u, 0));
    /* 77CFC: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 77D02: mov edi, dword ptr [0x557df4] */
    edi = U32(0x00557DF4u, 0);
    /* 77D08: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 77D10: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 77D16: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 77D1C: lea esi, [eax + 2] */
    esi = (eax + 0x2u);
    /* 77D1F: mov byte ptr [0x55963c], 1 */
    U8(0x0055963Cu, 0) = (uint8_t)(0x1u);
    /* 77D26: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 77D2D: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 77D33: mov byte ptr [0x550359], 6 */
    U8(0x00550359u, 0) = (uint8_t)(0x6u);
    /* 77D3A: movss dword ptr [0x55034c], xmm1 */
    U32(0x0055034Cu, 0) = xm1.u[0];
    /* 77D42: movss dword ptr [0x550350], xmm1 */
    U32(0x00550350u, 0) = xm1.u[0];
    /* 77D4A: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 77D50: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 77D53: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 77D56: mov dword ptr [esi + edx], 0x10 */
    U32((esi + edx), 0) = (uint32_t)(0x10u);
    /* 77D5D: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 77D63: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 77D66: mov dword ptr [ecx + edx], 8 */
    U32((ecx + edx), 0) = (uint32_t)(0x8u);
    /* 77D6D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77D6E: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 77D73: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 77D78: movss xmm1, dword ptr [0x570110] */
    xm1.u[0] = U32(0x00570110u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 77D80: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* 77D85: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 77D8B: movss xmm1, dword ptr [0x5701a0] */
    xm1.u[0] = U32(0x005701A0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 77D93: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77D94: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 77D98: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 77D9C: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 77DA0: mov dword ptr [0x550310], eax */
    U32(0x00550310u, 0) = (uint32_t)(eax);
    /* 77DA5: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 77DAB: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 77DB1: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 77DB7: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 77DBD: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 77DC3: call 0x1c1c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001C1C60)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 77DC8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_77DCA: ;
    /* 77DCA: mov ebx, 0x5511f8 */
    ebx = 0x5511F8u;
    /* 77DCF: call 0xcb990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000CB990)(ebx, P_U32(esp, 0));
    esp += 4;
L_77DD4: ;
    /* 77DD4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 77DD5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 77DD6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 77DD8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 77DD9: mov esp, ebp */
    esp = ebp;
    /* 77DDB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 77DDC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
