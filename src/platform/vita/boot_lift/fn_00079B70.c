/* 0x00079B70 — elevado automáticamente de 380 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C95E0(void);
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00079B70(uint32_t edi, uint32_t a_s0)
{
    XB_COV(1979);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_79B70: ;
    /* 79B70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79B71: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 79B76: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 79B79: mov edx, dword ptr [ecx + 0x528] */
    edx = U32((ecx + 0x528u), 0);
    /* 79B7F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79B80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79B81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79B82: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79B83: mov eax, 0xe */
    eax = 0xEu;
    /* 79B88: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 79B8D: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 79B92: mov ax, word ptr [esp + 0x14] */
    SET_LO16(eax, P_U16((esp + 0x14u), 0));
    /* 79B97: mov word ptr [edi + 0x24], ax */
    U16((edi + 0x24u), 0) = (uint16_t)(LO16(eax));
    /* 79B9B: mov word ptr [edi + 0x26], 3 */
    U16((edi + 0x26u), 0) = (uint16_t)(0x3u);
    /* 79BA1: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 79BA7: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 79BAA: mov edx, dword ptr [edx + 0xab4] */
    edx = U32((edx + 0xAB4u), 0);
    /* 79BB0: mov al, byte ptr [edi + 0xec] */
    SET_LO8(eax, U8((edi + 0xECu), 0));
    /* 79BB6: mov dword ptr [edi + 0x28], edx */
    U32((edi + 0x28u), 0) = (uint32_t)(edx);
    /* 79BB9: lea esi, [edi + 0x24] */
    esi = (edi + 0x24u);
    /* 79BBC: lea ecx, [edi + 0x28] */
    ecx = (edi + 0x28u);
    /* 79BBF: mov byte ptr [ecx + 0xc], al */
    U8((ecx + 0xCu), 0) = (uint8_t)(LO8(eax));
    /* 79BC2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 79BC4: mov byte ptr [ecx + 0xe], bl */
    U8((ecx + 0xEu), 0) = (uint8_t)(LO8(ebx));
    /* 79BC7: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 79BCA: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 79BCD: lea edx, [edi + 0xdc] */
    edx = (edi + 0xDCu);
    /* 79BD3: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 79BD6: mov dl, 4 */
    SET_LO8(edx, 0x4u);
    /* 79BD8: mov byte ptr [ecx + 0xd], dl */
    U8((ecx + 0xDu), 0) = (uint8_t)(LO8(edx));
    /* 79BDB: mov ebp, dword ptr [0x4d56ec] */
    ebp = U32(0x004D56ECu, 0);
    /* 79BE1: mov ebp, dword ptr [ebp + 0xc] */
    ebp = U32((ebp + 0xCu), 0);
    /* 79BE4: mov ebp, dword ptr [ebp + 0xae8] */
    ebp = U32((ebp + 0xAE8u), 0);
    /* 79BEA: mov eax, dword ptr [edi + 0x1e0] */
    eax = U32((edi + 0x1E0u), 0);
    /* 79BF0: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 79BF3: mov dword ptr [edi + 0x3c], ebp */
    U32((edi + 0x3Cu), 0) = (uint32_t)(ebp);
    /* 79BF6: lea ebp, [edi + 0x190] */
    ebp = (edi + 0x190u);
    /* 79BFC: mov dword ptr [edi + 0x40], ebx */
    U32((edi + 0x40u), 0) = (uint32_t)(ebx);
    /* 79BFF: mov dword ptr [edi + 0x4c], ebx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 79C02: mov byte ptr [edi + 0x49], dl */
    U8((edi + 0x49u), 0) = (uint8_t)(LO8(edx));
    /* 79C05: mov byte ptr [edi + 0x48], al */
    U8((edi + 0x48u), 0) = (uint8_t)(LO8(eax));
    /* 79C08: mov dword ptr [edi + 0x44], ebp */
    U32((edi + 0x44u), 0) = (uint32_t)(ebp);
    /* 79C0B: jle 0x79c12 */
    if (CC_LE(fl)) goto L_79C12;
    /* 79C0D: mov byte ptr [edi + 0x4a], bl */
    U8((edi + 0x4Au), 0) = (uint8_t)(LO8(ebx));
    /* 79C10: jmp 0x79c16 */
    goto L_79C16;
L_79C12: ;
    /* 79C12: mov byte ptr [edi + 0x4a], 1 */
    U8((edi + 0x4Au), 0) = (uint8_t)(0x1u);
L_79C16: ;
    /* 79C16: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 79C1B: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 79C1E: mov eax, dword ptr [eax + 0xacc] */
    eax = U32((eax + 0xACCu), 0);
    /* 79C24: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 79C2C: lea edx, [edi + 0xc8] */
    edx = (edi + 0xC8u);
    /* 79C32: mov dword ptr [edi + 0x50], eax */
    U32((edi + 0x50u), 0) = (uint32_t)(eax);
    /* 79C35: mov dword ptr [edi + 0x58], edx */
    U32((edi + 0x58u), 0) = (uint32_t)(edx);
    /* 79C38: mov al, byte ptr [edx + 2] */
    SET_LO8(eax, U8((edx + 0x2u), 0));
    /* 79C3B: sub al, byte ptr [edx] */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), U8((edx), 0), 0xFFu, 0x80u));
    /* 79C3D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79C3E: mov byte ptr [edi + 0x5c], al */
    U8((edi + 0x5Cu), 0) = (uint8_t)(LO8(eax));
    /* 79C41: mov eax, esi */
    eax = esi;
    /* 79C43: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 79C48: mov byte ptr [edi + 0x5d], 5 */
    U8((edi + 0x5Du), 0) = (uint8_t)(0x5u);
    /* 79C4C: mov byte ptr [edi + 0x5e], bl */
    U8((edi + 0x5Eu), 0) = (uint8_t)(LO8(ebx));
    /* 79C4F: mov dword ptr [edi + 0x60], ebx */
    U32((edi + 0x60u), 0) = (uint32_t)(ebx);
    /* 79C52: mov dword ptr [edi + 0x54], ebx */
    U32((edi + 0x54u), 0) = (uint32_t)(ebx);
    /* 79C55: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 79C5A: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 79C60: mov al, byte ptr [ecx + 0xd] */
    SET_LO8(eax, U8((ecx + 0xDu), 0));
    /* 79C63: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 79C65: je 0x79c85 */
    if (CC_E(fl)) goto L_79C85;
    /* 79C67: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 79C69: je 0x79c85 */
    if (CC_E(fl)) goto L_79C85;
    /* 79C6B: movzx edx, al */
    edx = LO8(eax);
    /* 79C6E: mov eax, dword ptr [edi + 0x6b4] */
    eax = U32((edi + 0x6B4u), 0);
    /* 79C74: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 79C7D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79C7E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79C7F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79C80: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_79C85: ;
    /* 79C85: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 79C8B: mov al, byte ptr [ecx + 0x21] */
    SET_LO8(eax, U8((ecx + 0x21u), 0));
    /* 79C8E: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 79C90: je 0x79cb5 */
    if (CC_E(fl)) goto L_79CB5;
    /* 79C92: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 79C94: je 0x79cb5 */
    if (CC_E(fl)) goto L_79CB5;
    /* 79C96: movzx edx, al */
    edx = LO8(eax);
    /* 79C99: mov eax, dword ptr [edi + 0x6b8] */
    eax = U32((edi + 0x6B8u), 0);
    /* 79C9F: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 79CA8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79CA9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 79CAB: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 79CB0: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_79CB5: ;
    /* 79CB5: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 79CBB: mov al, byte ptr [ecx + 0x35] */
    SET_LO8(eax, U8((ecx + 0x35u), 0));
    /* 79CBE: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 79CC0: je 0x79ce5 */
    if (CC_E(fl)) goto L_79CE5;
    /* 79CC2: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 79CC4: je 0x79ce5 */
    if (CC_E(fl)) goto L_79CE5;
    /* 79CC6: movzx edx, al */
    edx = LO8(eax);
    /* 79CC9: mov eax, dword ptr [edi + 0x6c0] */
    eax = U32((edi + 0x6C0u), 0);
    /* 79CCF: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 79CD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79CD9: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 79CDB: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 79CE0: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_79CE5: ;
    /* 79CE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 79CE6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 79CE7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 79CE8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 79CE9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
