/* 0x001B71B0 — elevado automáticamente de 558 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B70E0(void);
extern void fn_001B8460(void);
extern void fn_00243BC6(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

void fn_001B71B0(uint32_t esi)
{
    XB_COV(3870);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_1B71B0: ;
    /* 1B71B0: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B71B3: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1B71B6: mov ecx, dword ptr [eax + 0x78] */
    ecx = U32((eax + 0x78u), 0);
    /* 1B71B9: movzx eax, byte ptr [eax + 0x8c] */
    eax = U8((eax + 0x8Cu), 0);
    /* 1B71C0: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1B71C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B71C4: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1B71C8: mov eax, dword ptr [esi + 0x4ac] */
    eax = U32((esi + 0x4ACu), 0);
    /* 1B71CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B71D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B71D1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B71D2: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1B71D6: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1B71DA: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1B71E2: jle 0x1b72c9 */
    if (CC_LE(fl)) goto L_1B72C9;
    /* 1B71E8: lea edi, [esi + 0x34] */
    edi = (esi + 0x34u);
    /* 1B71EB: jmp 0x1b71f0 */
    goto L_1B71F0;
L_1B71F0: ;
    /* 1B71F0: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1B71F2: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B71F4: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1B71F7: je 0x1b72af */
    if (CC_E(fl)) goto L_1B72AF;
    /* 1B71FD: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 1B7200: jne 0x1b72af */
    if (CC_NE(fl)) goto L_1B72AF;
    /* 1B7206: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1B720A: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1B720D: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1B720F: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1B7213: mov cl, byte ptr [esp + 0x1c] */
    SET_LO8(ecx, P_U8((esp + 0x1Cu), 0));
    /* 1B7217: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 1B721A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1B721C: mov byte ptr [eax + 1], cl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(ecx));
    /* 1B721F: mov ebp, dword ptr [edi] */
    ebp = U32((edi), 0);
    /* 1B7221: test byte ptr [ebp + 2], 1 */
    (void)lf_logic(&fl, U8((ebp + 0x2u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1B7225: mov eax, dword ptr [edi - 4] */
    eax = U32((edi + 0xFFFFFFFCu), 0);
    /* 1B7228: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1B722C: je 0x1b7243 */
    if (CC_E(fl)) goto L_1B7243;
    /* 1B722E: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1B7231: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7232: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1B7235: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7236: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7237: call 0x1b8460 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001B8460)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1B723C: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1B723E: and byte ptr [eax], 0xfe */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) & 0xFEu, 0xFFu, 0x80u));
    /* 1B7241: jmp 0x1b72af */
    goto L_1B72AF;
L_1B7243: ;
    /* 1B7243: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7246: jle 0x1b7256 */
    if (CC_LE(fl)) goto L_1B7256;
    /* 1B7248: movsx eax, byte ptr [ebp + 3] */
    eax = SX8(U8((ebp + 0x3u), 0));
    /* 1B724C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B724D: call dword ptr [0x4a2280] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x004A2280u, 0))(P_U32(esp, 0));
    /* 1B7253: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1B7256: ;
    /* 1B7256: or byte ptr [ebp], 2 */
    U8((ebp), 0) = (uint8_t)(lf_logic(&fl, U8((ebp), 0) | 0x2u, 0xFFu, 0x80u));
    /* 1B725A: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1B725C: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1B725E: mov bl, byte ptr [ecx] */
    SET_LO8(ebx, U8((ecx), 0));
    /* 1B7260: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 1B7264: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1B7266: and bl, 2 */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u));
    /* 1B7269: and dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u));
    /* 1B726C: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1B726E: mov byte ptr [esp + 0xf], bl */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(ebx));
    /* 1B7272: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1B7274: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 1B727C: jle 0x1b728e */
    if (CC_LE(fl)) goto L_1B728E;
    /* 1B727E: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
L_1B7282: ;
    /* 1B7282: xor al, byte ptr [ebx + ecx] */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ U8((ebx + ecx), 0), 0xFFu, 0x80u));
    /* 1B7285: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B7286: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7288: jl 0x1b7282 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B7282; }
    /* 1B728A: mov bl, byte ptr [esp + 0xf] */
    SET_LO8(ebx, P_U8((esp + 0xFu), 0));
L_1B728E: ;
    /* 1B728E: and al, 0xfe */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFEu, 0xFFu, 0x80u));
    /* 1B7290: or al, dl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(edx), 0xFFu, 0x80u));
    /* 1B7292: and al, 0xfd */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFDu, 0xFFu, 0x80u));
    /* 1B7294: or al, bl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ebx), 0xFFu, 0x80u));
    /* 1B7296: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1B7298: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1B729B: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1B729E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1B72A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B72A1: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 1B72A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B72A5: mov eax, dword ptr [edi - 4] */
    eax = U32((edi + 0xFFFFFFFCu), 0);
    /* 1B72A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B72A9: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1B72AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B72AC: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((edx + 0x4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_1B72AF: ;
    /* 1B72AF: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1B72B3: mov ecx, dword ptr [esi + 0x4ac] */
    ecx = U32((esi + 0x4ACu), 0);
    /* 1B72B9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B72BA: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B72BD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B72BF: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1B72C3: jl 0x1b71f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B71F0; }
L_1B72C9: ;
    /* 1B72C9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B72CB: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1B72CF: mov ebp, 0xa0 */
    ebp = 0xA0u;
L_1B72D4: ;
    /* 1B72D4: mov edi, dword ptr [esi + 0xc] */
    edi = U32((esi + 0xCu), 0);
    /* 1B72D7: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1B72DA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B72DB: mov edx, edi */
    edx = edi;
    /* 1B72DD: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 1B72E1: call 0x1b70e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B70E0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 1B72E6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B72E8: je 0x1b73bf */
    if (CC_E(fl)) goto L_1B73BF;
    /* 1B72EE: mov ebx, dword ptr [edi + ebp + 0xc] */
    ebx = U32((edi + ebp + 0xCu), 0);
    /* 1B72F2: test byte ptr [ebx], 2 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1B72F5: mov eax, dword ptr [edi + ebp + 4] */
    eax = U32((edi + ebp + 0x4u), 0);
    /* 1B72F9: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1B72FD: jne 0x1b7315 */
    if (CC_NE(fl)) goto L_1B7315;
    /* 1B72FF: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7302: jle 0x1b7312 */
    if (CC_LE(fl)) goto L_1B7312;
    /* 1B7304: movsx edx, byte ptr [ebx + 3] */
    edx = SX8(U8((ebx + 0x3u), 0));
    /* 1B7308: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7309: call dword ptr [0x4a2280] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x004A2280u, 0))(P_U32(esp, 0));
    /* 1B730F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1B7312: ;
    /* 1B7312: or byte ptr [ebx], 2 */
    U8((ebx), 0) = (uint8_t)(lf_logic(&fl, U8((ebx), 0) | 0x2u, 0xFFu, 0x80u));
L_1B7315: ;
    /* 1B7315: mov eax, dword ptr [edi + ebp + 0xc] */
    eax = U32((edi + ebp + 0xCu), 0);
    /* 1B7319: or byte ptr [eax], 1 */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | 0x1u, 0xFFu, 0x80u));
    /* 1B731C: mov ecx, dword ptr [edi + ebp + 0xc] */
    ecx = U32((edi + ebp + 0xCu), 0);
    /* 1B7320: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1B7322: mov bl, byte ptr [ecx] */
    SET_LO8(ebx, U8((ecx), 0));
    /* 1B7324: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1B7328: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1B732A: and dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u));
    /* 1B732D: and bl, 2 */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u));
    /* 1B7330: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7332: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1B7334: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 1B733C: jle 0x1b7356 */
    if (CC_LE(fl)) goto L_1B7356;
    /* 1B733E: mov edi, edi */
    edi = edi;
L_1B7340: ;
    /* 1B7340: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1B7344: xor al, byte ptr [edi + ecx] */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ U8((edi + ecx), 0), 0xFFu, 0x80u));
    /* 1B7347: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B7348: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 1B734C: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1B7350: cmp dword ptr [esp + 0x14], edi */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7354: jl 0x1b7340 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B7340; }
L_1B7356: ;
    /* 1B7356: and al, 0xfe */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFEu, 0xFFu, 0x80u));
    /* 1B7358: or al, dl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(edx), 0xFFu, 0x80u));
    /* 1B735A: and al, 0xfd */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFDu, 0xFFu, 0x80u));
    /* 1B735C: or al, bl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ebx), 0xFFu, 0x80u));
    /* 1B735E: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 1B7362: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1B7364: mov edx, dword ptr [esi + 0x28] */
    edx = U32((esi + 0x28u), 0);
    /* 1B7367: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1B736A: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1B736C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B736D: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 1B7370: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7371: mov edx, dword ptr [ebx + ebp + 4] */
    edx = U32((ebx + ebp + 0x4u), 0);
    /* 1B7375: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7376: mov edx, dword ptr [ebx + ebp + 0xc] */
    edx = U32((ebx + ebp + 0xCu), 0);
    /* 1B737A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B737B: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax + 0x4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1B737E: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 1B7381: mov edx, eax */
    edx = eax;
    /* 1B7383: mov ecx, eax */
    ecx = eax;
    /* 1B7385: movzx edi, ah */
    edi = HI8(eax);
    /* 1B7388: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1B738C: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7391: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7392: shr edx, 0x10 */
    edx = lf_shr(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7395: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7396: movzx edx, dl */
    edx = LO8(edx);
    /* 1B7399: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B739A: shr ecx, 0x18 */
    ecx = lf_shr(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B739D: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B73A3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B73A4: push 0x3acbc8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACBC8u;
    /* 1B73A9: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 1B73AD: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1B73AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B73B0: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 1B73B5: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 1B73B8: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B73BB: mov dword ptr [ebx + ebp + 8], ecx */
    U32((ebx + ebp + 0x8u), 0) = (uint32_t)(ecx);
L_1B73BF: ;
    /* 1B73BF: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1B73C3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B73C4: add ebp, 0x14 */
    ebp = lf_add(&fl, ebp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B73C7: cmp ebp, 0x320 */
    (void)lf_sub(&fl, ebp, 0x320u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B73CD: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1B73D1: jl 0x1b72d4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B72D4; }
    /* 1B73D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B73D8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B73D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B73DA: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B73DD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
