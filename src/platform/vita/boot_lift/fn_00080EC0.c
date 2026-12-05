/* 0x00080EC0 — elevado automáticamente de 514 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116A0(void);
extern void fn_00063870(void);
extern void fn_000B9FB0(void);
extern void fn_000BA460(void);
extern void fn_000BD980(void);
extern void fn_000BEE10(void);
extern void fn_000BEEB0(void);
extern void fn_000C0050(void);
extern void fn_000C95E0(void);
extern void fn_000CA2F0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_00080EC0(uint32_t a_s0)
{
    XB_COV(2045);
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_80EC0: ;
    /* 80EC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80EC1: mov ebp, esp */
    ebp = esp;
    /* 80EC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 80EC6: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 80EC9: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 80ED3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80ED4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80ED5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80ED6: jne 0x80eec */
    if (CC_NE(fl)) goto L_80EEC;
    /* 80ED8: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 80EDD: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 80EE2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 80EE4: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* 80EEA: jmp 0x80eee */
    goto L_80EEE;
L_80EEC: ;
    /* 80EEC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_80EEE: ;
    /* 80EEE: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 80EF5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 80EF8: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 80EFE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 80F01: mov dword ptr [0x557e30], eax */
    U32(0x00557E30u, 0) = (uint32_t)(eax);
    /* 80F06: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 80F09: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 80F0C: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 80F14: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 80F1C: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 80F22: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 80F28: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 80F2B: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 80F31: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 80F3B: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 80F42: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 80F48: mov byte ptr [0x550359], 0xb */
    U8(0x00550359u, 0) = (uint8_t)(0xBu);
    /* 80F4F: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 80F57: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 80F5F: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 80F65: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 80F6C: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 80F72: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 80F75: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 80F7C: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* 80F81: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 80F85: mov ecx, 0x550300 */
    ecx = 0x550300u;
    /* 80F8A: mov dword ptr [0x550310], ebx */
    U32(0x00550310u, 0) = (uint32_t)(ebx);
    /* 80F90: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 80F95: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* 80F9A: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 80F9F: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 80FA4: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* 80FA9: call 0xba460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BA460)(esi, P_U32(esp, 0));
    esp += 4;
    /* 80FAE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80FAF: push 0x101 */
    esp -= 4;
    P_U32(esp, 0) = 0x101u;
    /* 80FB4: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 80FB9: mov edx, 0xf */
    edx = 0xFu;
    /* 80FBE: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 80FC3: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 80FC8: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 80FCD: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 80FD3: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 80FD6: mov ecx, dword ptr [eax + 0x6cc] */
    ecx = U32((eax + 0x6CCu), 0);
    /* 80FDC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80FDD: mov eax, 0xe */
    eax = 0xEu;
    /* 80FE2: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 80FE7: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 80FEC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80FED: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80FEF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80FF1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80FF2: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 80FF4: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 80FF6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 80FF8: mov esi, 0x5564b0 */
    esi = 0x5564B0u;
    /* 80FFD: call 0xbd980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000BD980)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 81002: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 81004: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 81006: mov ebx, 0x5563b0 */
    ebx = 0x5563B0u;
    /* 8100B: call 0xc0050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C0050)(eax, ecx, ebx);
    /* 81010: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 81015: call 0xca2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CA2F0)(ecx);
    /* 8101A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 8101D: mov byte ptr [eax + 0x10], 1 */
    U8((eax + 0x10u), 0) = (uint8_t)(0x1u);
    /* 81021: cmp dword ptr [0x5566e4], 4 */
    (void)lf_sub(&fl, U32(0x005566E4u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 81028: jne 0x81042 */
    if (CC_NE(fl)) goto L_81042;
    /* 8102A: mov ecx, dword ptr [0x5566e8] */
    ecx = U32(0x005566E8u, 0);
    /* 81030: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 81033: je 0x8103a */
    if (CC_E(fl)) goto L_8103A;
    /* 81035: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 81038: jne 0x81042 */
    if (CC_NE(fl)) goto L_81042;
L_8103A: ;
    /* 8103A: mov ecx, dword ptr [0x5566fc] */
    ecx = U32(0x005566FCu, 0);
    /* 81040: jmp 0x81048 */
    goto L_81048;
L_81042: ;
    /* 81042: mov ecx, dword ptr [0x5566f8] */
    ecx = U32(0x005566F8u, 0);
L_81048: ;
    /* 81048: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 8104B: mov esi, dword ptr [0x5566f4] */
    esi = U32(0x005566F4u, 0);
    /* 81051: mov eax, esi */
    eax = esi;
    /* 81053: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 81058: call 0xbee10 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_000BEE10)(eax, ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 8105D: mov edi, eax */
    edi = eax;
    /* 8105F: mov ebx, edx */
    ebx = edx;
    /* 81061: mov edx, edi */
    edx = edi;
    /* 81063: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 81065: je 0x8108d */
    if (CC_E(fl)) goto L_8108D;
    /* 81067: mov eax, esi */
    eax = esi;
    /* 81069: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 8106E: call 0xbeeb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BEEB0)(eax, ecx);
    /* 81073: mov byte ptr [0x556450], al */
    U8(0x00556450u, 0) = (uint8_t)(LO8(eax));
    /* 81078: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8107A: mov dword ptr [0x556448], edi */
    U32(0x00556448u, 0) = (uint32_t)(edi);
    /* 81080: mov dword ptr [0x55644c], ebx */
    U32(0x0055644Cu, 0) = (uint32_t)(ebx);
    /* 81086: mov dword ptr [0x556498], eax */
    U32(0x00556498u, 0) = (uint32_t)(eax);
    /* 8108B: jmp 0x810a3 */
    goto L_810A3;
L_8108D: ;
    /* 8108D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8108F: mov dword ptr [0x556448], eax */
    U32(0x00556448u, 0) = (uint32_t)(eax);
    /* 81094: mov dword ptr [0x55644c], eax */
    U32(0x0055644Cu, 0) = (uint32_t)(eax);
    /* 81099: mov byte ptr [0x556450], al */
    U8(0x00556450u, 0) = (uint8_t)(LO8(eax));
    /* 8109E: mov dword ptr [0x556498], eax */
    U32(0x00556498u, 0) = (uint32_t)(eax);
L_810A3: ;
    /* 810A3: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 810A6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 810A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 810AA: movss dword ptr [0x55649c], xmm0 */
    U32(0x0055649Cu, 0) = xm0.u[0];
    /* 810B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 810B3: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 810B6: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 810B9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 810BB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 810BC: mov esp, ebp */
    esp = ebp;
    /* 810BE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 810BF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
