/* 0x00177C00 — elevado automáticamente de 718 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00173FA0(void);
extern void fn_00178650(void);
extern void fn_00178900(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00177C00(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(3552);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_177C00: ;
    /* 177C00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177C01: mov ebp, esp */
    ebp = esp;
    /* 177C03: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 177C06: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 177C09: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177C0A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177C0B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177C0C: mov edi, eax */
    edi = eax;
    /* 177C0E: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 177C11: mov esi, 1 */
    esi = 0x1u;
    /* 177C16: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 177C18: movzx eax, di */
    eax = LO16(edi);
    /* 177C1B: jne 0x177c37 */
    if (CC_NE(fl)) goto L_177C37;
    /* 177C1D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 177C20: mov edx, dword ptr [ecx + 0x1d4] */
    edx = U32((ecx + 0x1D4u), 0);
    /* 177C26: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 177C29: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 177C2B: movzx ecx, word ptr [edx + eax*4] */
    ecx = U16((edx + eax * 4), 0);
    /* 177C2F: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 177C33: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 177C35: jmp 0x177c4e */
    goto L_177C4E;
L_177C37: ;
    /* 177C37: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 177C3A: mov ecx, dword ptr [edx + 0x1d4] */
    ecx = U32((edx + 0x1D4u), 0);
    /* 177C40: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 177C43: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 177C45: movzx edx, word ptr [ecx + eax*4 + 2] */
    edx = U16((ecx + eax * 4 + 0x2u), 0);
    /* 177C4A: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
L_177C4E: ;
    /* 177C4E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 177C51: mov ebx, dword ptr [ecx + 0x1d4] */
    ebx = U32((ecx + 0x1D4u), 0);
    /* 177C57: mov dl, byte ptr [ebx] */
    SET_LO8(edx, U8((ebx), 0));
    /* 177C59: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 177C5C: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 177C5F: mov byte ptr [esp + 0x16], dl */
    P_U8((esp + 0x16u), 0) = (uint8_t)(LO8(edx));
    /* 177C63: lea edx, [esi + eax*4] */
    edx = (esi + eax * 4);
    /* 177C66: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 177C68: movzx edx, word ptr [ecx + edx*2 + 6] */
    edx = U16((ecx + edx * 2 + 0x6u), 0);
    /* 177C6D: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 177C71: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 177C74: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177C75: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 177C79: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 177C7C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177C7D: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 177C80: lea ecx, [ecx + eax*2] */
    ecx = (ecx + eax * 2);
    /* 177C83: mov al, byte ptr [ecx + esi + 4] */
    SET_LO8(eax, U8((ecx + esi + 0x4u), 0));
    /* 177C87: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177C88: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 177C8C: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 177C90: call 0x178900 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178900)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    esp += 12;
    /* 177C95: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 177C97: jne 0x177d7f */
    if (CC_NE(fl)) goto L_177D7F;
    /* 177C9D: lea ecx, [ecx] */
    ecx = (ecx);
L_177CA0: ;
    /* 177CA0: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 177CA3: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 177CA6: movzx eax, di */
    eax = LO16(edi);
    /* 177CA9: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 177CAC: lea edx, [ecx + edx*2] */
    edx = (ecx + edx * 2);
    /* 177CAF: mov dl, byte ptr [edx + esi + 4] */
    SET_LO8(edx, U8((edx + esi + 0x4u), 0));
    /* 177CB3: lea ebx, [esi + eax*4] */
    ebx = (esi + eax * 4);
    /* 177CB6: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 177CB8: movzx ecx, word ptr [ecx + ebx*2 + 6] */
    ecx = U16((ecx + ebx * 2 + 0x6u), 0);
    /* 177CBD: mov byte ptr [esp + 0x17], dl */
    P_U8((esp + 0x17u), 0) = (uint8_t)(LO8(edx));
    /* 177CC1: movzx edx, dl */
    edx = LO8(edx);
    /* 177CC4: movzx eax, cx */
    eax = LO16(ecx);
    /* 177CC7: lea edx, [edx*8 + 0x60eddc] */
    edx = (edx * 8 + 0x60EDDCu);
    /* 177CCE: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 177CD2: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 177CD5: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 177CD8: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 177CDC: lea edx, [esi + eax*4] */
    edx = (esi + eax * 4);
    /* 177CDF: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 177CE1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 177CE3: mov bx, word ptr [ecx + edx*2 + 6] */
    SET_LO16(ebx, U16((ecx + edx * 2 + 0x6u), 0));
    /* 177CE8: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 177CEB: lea ecx, [ecx + eax*2] */
    ecx = (ecx + eax * 2);
    /* 177CEE: mov al, byte ptr [ecx + esi + 4] */
    SET_LO8(eax, U8((ecx + esi + 0x4u), 0));
    /* 177CF2: movzx ecx, bx */
    ecx = LO16(ebx);
    /* 177CF5: lea edx, [ebx + 8] */
    edx = (ebx + 0x8u);
    /* 177CF8: movzx edx, dx */
    edx = LO16(edx);
    /* 177CFB: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 177CFD: jns 0x177d0f */
    if (CC_NS(fl)) goto L_177D0F;
    /* 177CFF: movzx ecx, al */
    ecx = LO8(eax);
    /* 177D02: mov ecx, dword ptr [ecx*8 + 0x60ede0] */
    ecx = U32((ecx * 8 + 0x60EDE0u), 0);
    /* 177D09: movzx ecx, word ptr [ecx + 0xc] */
    ecx = U16((ecx + 0xCu), 0);
    /* 177D0D: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_177D0F: ;
    /* 177D0F: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 177D11: je 0x177d32 */
    if (CC_E(fl)) goto L_177D32;
    /* 177D13: movzx eax, al */
    eax = LO8(eax);
    /* 177D16: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 177D19: mov edi, dword ptr [eax + 0x60ede0] */
    edi = U32((eax + 0x60EDE0u), 0);
    /* 177D1F: mov ecx, ebx */
    ecx = ebx;
    /* 177D21: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 177D25: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 177D2A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 177D2C: jne 0x177d39 */
    if (CC_NE(fl)) goto L_177D39;
    /* 177D2E: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_177D32: ;
    /* 177D32: mov eax, 4 */
    eax = 0x4u;
    /* 177D37: jmp 0x177d56 */
    goto L_177D56;
L_177D39: ;
    /* 177D39: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 177D3C: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 177D40: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 177D43: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177D44: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177D45: lea ecx, [ecx + 0x60eddc] */
    ecx = (ecx + 0x60EDDCu);
    /* 177D4B: mov edx, ebx */
    edx = ebx;
    /* 177D4D: call 0x178650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00178650)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 177D52: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_177D56: ;
    /* 177D56: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 177D58: jne 0x177d7b */
    if (CC_NE(fl)) goto L_177D7B;
    /* 177D5A: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 177D5E: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 177D62: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 177D66: mov byte ptr [esp + 0x16], al */
    P_U8((esp + 0x16u), 0) = (uint8_t)(LO8(eax));
    /* 177D6A: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 177D6E: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 177D72: mov edi, ecx */
    edi = ecx;
    /* 177D74: mov ebx, edx */
    ebx = edx;
    /* 177D76: jmp 0x177ca0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_177CA0; }
L_177D7B: ;
    /* 177D7B: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
L_177D7F: ;
    /* 177D7F: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 177D82: mov cl, byte ptr [esp + 0x16] */
    SET_LO8(ecx, P_U8((esp + 0x16u), 0));
    /* 177D86: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 177D89: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 177D8B: mov word ptr [edx], di */
    U16((edx), 0) = (uint16_t)(LO16(edi));
    /* 177D8E: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 177D91: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 177D93: movzx eax, di */
    eax = LO16(edi);
    /* 177D96: lea ecx, [edx + eax*4] */
    ecx = (edx + eax * 4);
    /* 177D99: mov ax, word ptr [ecx + 2] */
    SET_LO16(eax, U16((ecx + 0x2u), 0));
    /* 177D9D: mov cx, word ptr [ecx] */
    SET_LO16(ecx, U16((ecx), 0));
    /* 177DA0: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 177DA3: jne 0x177dc5 */
    if (CC_NE(fl)) goto L_177DC5;
    /* 177DA5: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 177DA8: jbe 0x177db2 */
    if (CC_BE(fl)) goto L_177DB2;
    /* 177DAA: add edi, 0xffff */
    edi = lf_add(&fl, edi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 177DB0: jmp 0x177db3 */
    goto L_177DB3;
L_177DB2: ;
    /* 177DB2: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_177DB3: ;
    /* 177DB3: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 177DB6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 177DB8: movzx eax, di */
    eax = LO16(edi);
    /* 177DBB: lea ecx, [edx + eax*4] */
    ecx = (edx + eax * 4);
    /* 177DBE: mov ax, word ptr [ecx + 2] */
    SET_LO16(eax, U16((ecx + 0x2u), 0));
    /* 177DC2: mov cx, word ptr [ecx] */
    SET_LO16(ecx, U16((ecx), 0));
L_177DC5: ;
    /* 177DC5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 177DCD: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 177DD0: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 177DD6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 177DD9: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 177DDF: movss xmm0, dword ptr [edi + 0x298] */
    xm0.u[0] = U32((edi + 0x298u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 177DE7: divss xmm0, dword ptr [0x47a59c] */
    xm0.f[0] = xm0.f[0] / F32(0x0047A59Cu, 0);
    /* 177DEF: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 177DF5: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 177DFB: maxss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x28u), 0));
    /* 177E01: minss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* 177E07: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 177E0D: cmp dword ptr [ebp + 0xc], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 177E11: mov esi, dword ptr [0x73a524] */
    esi = U32(0x0073A524u, 0);
    /* 177E17: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 177E1A: jne 0x177e2f */
    if (CC_NE(fl)) goto L_177E2F;
    /* 177E1C: movsx edx, ax */
    edx = SX16(LO16(eax));
    /* 177E1F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 177E22: movaps xmm1, xmmword ptr [ecx + esi] */
    lf_load_ps(&xm1, (ecx + esi));
    /* 177E26: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 177E29: movaps xmm0, xmmword ptr [edx + esi] */
    lf_load_ps(&xm0, (edx + esi));
    /* 177E2D: jmp 0x177e40 */
    goto L_177E40;
L_177E2F: ;
    /* 177E2F: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 177E32: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 177E35: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 177E39: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 177E3C: movaps xmm0, xmmword ptr [ecx + esi] */
    lf_load_ps(&xm0, (ecx + esi));
L_177E40: ;
    /* 177E40: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 177E43: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 177E48: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 177E4B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 177E4E: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 177E52: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 177E55: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 177E59: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 177E5D: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 177E61: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 177E65: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 177E69: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 177E71: comiss xmm0, dword ptr [esp + 0x2c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* 177E76: jbe 0x177e7d */
    if (CC_BE(fl)) goto L_177E7D;
    /* 177E78: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 177E7B: jmp 0x177eb1 */
    goto L_177EB1;
L_177E7D: ;
    /* 177E7D: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 177E81: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 177E86: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 177E89: movss xmm0, dword ptr [eax + 0x2444] */
    xm0.u[0] = U32((eax + 0x2444u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 177E91: mulss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 177E97: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 177E9D: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 177EA2: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 177EA6: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 177EAA: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 177EAE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
L_177EB1: ;
    /* 177EB1: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 177EB5: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 177EB8: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 177EBB: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 177EBF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 177EC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 177EC1: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 177EC4: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 177EC7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 177EC8: mov esp, ebp */
    esp = ebp;
    /* 177ECA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 177ECB: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
