/* 0x00085B70 — elevado automáticamente de 574 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
extern void fn_000F1130(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00085B70(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2093);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_85B70: ;
    /* 85B70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85B71: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85B72: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85B73: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85B74: mov edi, eax */
    edi = eax;
    /* 85B76: mov ax, word ptr [esp + 0x14] */
    SET_LO16(eax, P_U16((esp + 0x14u), 0));
    /* 85B7B: mov word ptr [edi + 0x10], ax */
    U16((edi + 0x10u), 0) = (uint16_t)(LO16(eax));
    /* 85B7F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 85B81: lea ebp, [edi + 0x10] */
    ebp = (edi + 0x10u);
    /* 85B84: mov eax, 5 */
    eax = 0x5u;
    /* 85B89: mov word ptr [ebp + 2], ax */
    U16((ebp + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 85B8D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 85B93: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 85B96: mov edx, dword ptr [edx + 0xad8] */
    edx = U32((edx + 0xAD8u), 0);
    /* 85B9C: mov dword ptr [edi + 0x14], edx */
    U32((edi + 0x14u), 0) = (uint32_t)(edx);
    /* 85B9F: mov dword ptr [edi + 0x1c], 0x392054 */
    U32((edi + 0x1Cu), 0) = (uint32_t)(0x392054u);
    /* 85BA6: mov byte ptr [edi + 0x20], 2 */
    U8((edi + 0x20u), 0) = (uint8_t)(0x2u);
    /* 85BAA: mov byte ptr [edi + 0x21], 4 */
    U8((edi + 0x21u), 0) = (uint8_t)(0x4u);
    /* 85BAE: mov byte ptr [edi + 0x22], bl */
    U8((edi + 0x22u), 0) = (uint8_t)(LO8(ebx));
    /* 85BB1: mov dword ptr [edi + 0x24], ebx */
    U32((edi + 0x24u), 0) = (uint32_t)(ebx);
    /* 85BB4: mov dword ptr [edi + 0x18], ebx */
    U32((edi + 0x18u), 0) = (uint32_t)(ebx);
    /* 85BB7: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 85BBD: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 85BC0: mov edx, dword ptr [edx + 0xaf4] */
    edx = U32((edx + 0xAF4u), 0);
    /* 85BC6: mov dword ptr [edi + 0x3c], edx */
    U32((edi + 0x3Cu), 0) = (uint32_t)(edx);
    /* 85BC9: lea ecx, [edi + 0x14] */
    ecx = (edi + 0x14u);
    /* 85BCC: lea esi, [edi + 0x7c] */
    esi = (edi + 0x7Cu);
    /* 85BCF: mov dword ptr [edi + 0x44], esi */
    U32((edi + 0x44u), 0) = (uint32_t)(esi);
    /* 85BD2: mov dl, byte ptr [esi + 2] */
    SET_LO8(edx, U8((esi + 0x2u), 0));
    /* 85BD5: sub dl, byte ptr [esi] */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), U8((esi), 0), 0xFFu, 0x80u));
    /* 85BD7: mov byte ptr [edi + 0x49], al */
    U8((edi + 0x49u), 0) = (uint8_t)(LO8(eax));
    /* 85BDA: mov byte ptr [edi + 0x48], dl */
    U8((edi + 0x48u), 0) = (uint8_t)(LO8(edx));
    /* 85BDD: mov byte ptr [edi + 0x4a], bl */
    U8((edi + 0x4Au), 0) = (uint8_t)(LO8(ebx));
    /* 85BE0: mov dword ptr [edi + 0x4c], ebx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 85BE3: mov dword ptr [edi + 0x40], ebx */
    U32((edi + 0x40u), 0) = (uint32_t)(ebx);
    /* 85BE6: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 85BEC: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 85BEF: mov edx, dword ptr [edx + 0x269c] */
    edx = U32((edx + 0x269Cu), 0);
    /* 85BF5: mov dword ptr [edi + 0x50], edx */
    U32((edi + 0x50u), 0) = (uint32_t)(edx);
    /* 85BF8: mov dword ptr [edi + 0x58], 0x392064 */
    U32((edi + 0x58u), 0) = (uint32_t)(0x392064u);
    /* 85BFF: mov byte ptr [edi + 0x5c], 2 */
    U8((edi + 0x5Cu), 0) = (uint8_t)(0x2u);
    /* 85C03: mov byte ptr [edi + 0x5d], 4 */
    U8((edi + 0x5Du), 0) = (uint8_t)(0x4u);
    /* 85C07: mov byte ptr [edi + 0x5e], bl */
    U8((edi + 0x5Eu), 0) = (uint8_t)(LO8(ebx));
    /* 85C0A: mov dword ptr [edi + 0x60], ebx */
    U32((edi + 0x60u), 0) = (uint32_t)(ebx);
    /* 85C0D: mov dword ptr [edi + 0x54], ebx */
    U32((edi + 0x54u), 0) = (uint32_t)(ebx);
    /* 85C10: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 85C16: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 85C19: mov edx, dword ptr [edx + 0x2c98] */
    edx = U32((edx + 0x2C98u), 0);
    /* 85C1F: mov dword ptr [edi + 0x64], edx */
    U32((edi + 0x64u), 0) = (uint32_t)(edx);
    /* 85C22: mov dword ptr [edi + 0x6c], 0x39206c */
    U32((edi + 0x6Cu), 0) = (uint32_t)(0x39206Cu);
    /* 85C29: mov byte ptr [edi + 0x70], 2 */
    U8((edi + 0x70u), 0) = (uint8_t)(0x2u);
    /* 85C2D: mov byte ptr [edi + 0x71], 4 */
    U8((edi + 0x71u), 0) = (uint8_t)(0x4u);
    /* 85C31: mov byte ptr [edi + 0x72], bl */
    U8((edi + 0x72u), 0) = (uint8_t)(LO8(ebx));
    /* 85C34: mov dword ptr [edi + 0x74], ebx */
    U32((edi + 0x74u), 0) = (uint32_t)(ebx);
    /* 85C37: mov dword ptr [edi + 0x68], ebx */
    U32((edi + 0x68u), 0) = (uint32_t)(ebx);
    /* 85C3A: mov edx, dword ptr [edi + 0xa0] */
    edx = U32((edi + 0xA0u), 0);
    /* 85C40: cmp dword ptr [edx*4 + 0x39204c], 1 */
    (void)lf_sub(&fl, U32((edx * 4 + 0x39204Cu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 85C48: jne 0x85c6e */
    if (CC_NE(fl)) goto L_85C6E;
    /* 85C4A: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 85C4F: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 85C52: mov eax, dword ptr [edx + 0xabc] */
    eax = U32((edx + 0xABCu), 0);
    /* 85C58: lea edx, [edi + 0x94] */
    edx = (edi + 0x94u);
    /* 85C5E: mov dword ptr [edi + 0x28], eax */
    U32((edi + 0x28u), 0) = (uint32_t)(eax);
    /* 85C61: mov dword ptr [edi + 0x30], edx */
    U32((edi + 0x30u), 0) = (uint32_t)(edx);
    /* 85C64: mov byte ptr [edi + 0x34], 3 */
    U8((edi + 0x34u), 0) = (uint8_t)(0x3u);
    /* 85C68: mov byte ptr [edi + 0x35], 3 */
    U8((edi + 0x35u), 0) = (uint8_t)(0x3u);
    /* 85C6C: jmp 0x85c91 */
    goto L_85C91;
L_85C6E: ;
    /* 85C6E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 85C74: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 85C77: mov edx, dword ptr [edx + 0xabc] */
    edx = U32((edx + 0xABCu), 0);
    /* 85C7D: lea esi, [edi + 0x78] */
    esi = (edi + 0x78u);
    /* 85C80: mov dword ptr [edi + 0x28], edx */
    U32((edi + 0x28u), 0) = (uint32_t)(edx);
    /* 85C83: mov dword ptr [edi + 0x30], esi */
    U32((edi + 0x30u), 0) = (uint32_t)(esi);
    /* 85C86: mov dl, byte ptr [esi + 2] */
    SET_LO8(edx, U8((esi + 0x2u), 0));
    /* 85C89: sub dl, byte ptr [esi] */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), U8((esi), 0), 0xFFu, 0x80u));
    /* 85C8B: mov byte ptr [edi + 0x35], al */
    U8((edi + 0x35u), 0) = (uint8_t)(LO8(eax));
    /* 85C8E: mov byte ptr [edi + 0x34], dl */
    U8((edi + 0x34u), 0) = (uint8_t)(LO8(edx));
L_85C91: ;
    /* 85C91: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 85C99: mov byte ptr [edi + 0x36], bl */
    U8((edi + 0x36u), 0) = (uint8_t)(LO8(ebx));
    /* 85C9C: mov dword ptr [edi + 0x38], ebx */
    U32((edi + 0x38u), 0) = (uint32_t)(ebx);
    /* 85C9F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85CA0: mov eax, ebp */
    eax = ebp;
    /* 85CA2: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 85CA7: mov dword ptr [edi + 0x2c], ebx */
    U32((edi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 85CAA: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 85CAF: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 85CB4: mov al, byte ptr [eax + 0xd] */
    SET_LO8(eax, U8((eax + 0xDu), 0));
    /* 85CB7: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 85CB9: je 0x85cd9 */
    if (CC_E(fl)) goto L_85CD9;
    /* 85CBB: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 85CBD: je 0x85cd9 */
    if (CC_E(fl)) goto L_85CD9;
    /* 85CBF: mov edx, dword ptr [edi + 0xa0] */
    edx = U32((edi + 0xA0u), 0);
    /* 85CC5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85CC6: movzx ecx, al */
    ecx = LO8(eax);
    /* 85CC9: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 85CD2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85CD3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85CD4: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_85CD9: ;
    /* 85CD9: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 85CDE: mov al, byte ptr [eax + 0x21] */
    SET_LO8(eax, U8((eax + 0x21u), 0));
    /* 85CE1: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 85CE3: je 0x85d08 */
    if (CC_E(fl)) goto L_85D08;
    /* 85CE5: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 85CE7: je 0x85d08 */
    if (CC_E(fl)) goto L_85D08;
    /* 85CE9: mov edx, dword ptr [edi + 0xa8] */
    edx = U32((edi + 0xA8u), 0);
    /* 85CEF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85CF0: movzx ecx, al */
    ecx = LO8(eax);
    /* 85CF3: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 85CFC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 85CFE: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 85D03: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_85D08: ;
    /* 85D08: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 85D0D: mov al, byte ptr [eax + 0x35] */
    SET_LO8(eax, U8((eax + 0x35u), 0));
    /* 85D10: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 85D12: je 0x85d37 */
    if (CC_E(fl)) goto L_85D37;
    /* 85D14: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 85D16: je 0x85d37 */
    if (CC_E(fl)) goto L_85D37;
    /* 85D18: mov edx, dword ptr [edi + 0xac] */
    edx = U32((edi + 0xACu), 0);
    /* 85D1E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85D1F: movzx ecx, al */
    ecx = LO8(eax);
    /* 85D22: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 85D2B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 85D2D: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 85D32: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_85D37: ;
    /* 85D37: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 85D3C: mov al, byte ptr [eax + 0x49] */
    SET_LO8(eax, U8((eax + 0x49u), 0));
    /* 85D3F: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 85D41: je 0x85d66 */
    if (CC_E(fl)) goto L_85D66;
    /* 85D43: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 85D45: je 0x85d66 */
    if (CC_E(fl)) goto L_85D66;
    /* 85D47: mov edx, dword ptr [edi + 0xa4] */
    edx = U32((edi + 0xA4u), 0);
    /* 85D4D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85D4E: movzx ecx, al */
    ecx = LO8(eax);
    /* 85D51: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 85D5A: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 85D5C: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 85D61: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_85D66: ;
    /* 85D66: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 85D6B: mov al, byte ptr [eax + 0x5d] */
    SET_LO8(eax, U8((eax + 0x5Du), 0));
    /* 85D6E: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 85D70: je 0x85d95 */
    if (CC_E(fl)) goto L_85D95;
    /* 85D72: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 85D74: je 0x85d95 */
    if (CC_E(fl)) goto L_85D95;
    /* 85D76: mov edx, dword ptr [edi + 0xb0] */
    edx = U32((edi + 0xB0u), 0);
    /* 85D7C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 85D7D: movzx ecx, al */
    ecx = LO8(eax);
    /* 85D80: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 85D89: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 85D8B: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 85D90: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_85D95: ;
    /* 85D95: mov al, byte ptr [edi + 0xb8] */
    SET_LO8(eax, U8((edi + 0xB8u), 0));
    /* 85D9B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 85D9D: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 85DA2: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
    /* 85DA7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 85DA8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 85DA9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 85DAA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 85DAB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
