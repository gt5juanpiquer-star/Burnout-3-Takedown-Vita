/* 0x000E9DA0 — elevado automáticamente de 674 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E8660(void);
extern void fn_001C1B00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000E9DA0(uint32_t ecx)
{
    XB_COV(2848);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_E9DA0: ;
    /* E9DA0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* E9DA3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9DA4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9DA5: mov esi, ecx */
    esi = ecx;
    /* E9DA7: mov al, byte ptr [esi + 0x204] */
    SET_LO8(eax, U8((esi + 0x204u), 0));
    /* E9DAD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9DAE: movsx edi, word ptr [esi + 8] */
    edi = SX16(U16((esi + 0x8u), 0));
    /* E9DB2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9DB4: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* E9DB6: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* E9DBA: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* E9DBE: mov byte ptr [esi + 0xa], bl */
    U8((esi + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* E9DC1: jne 0xe9ddf */
    if (CC_NE(fl)) goto L_E9DDF;
    /* E9DC3: cmp byte ptr [esi + 0x1fb], bl */
    (void)lf_sub(&fl, U8((esi + 0x1FBu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* E9DC9: je 0xe9ddf */
    if (CC_E(fl)) goto L_E9DDF;
    /* E9DCB: movsx eax, byte ptr [esi + 0x1f9] */
    eax = SX8(U8((esi + 0x1F9u), 0));
    /* E9DD2: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* E9DD4: call 0xe8660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E8660)(eax, ecx, edx);
    /* E9DD9: mov byte ptr [esi + 0x1fb], bl */
    U8((esi + 0x1FBu), 0) = (uint8_t)(LO8(ebx));
L_E9DDF: ;
    /* E9DDF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E9DE0: lea ebp, [esi + 0x18] */
    ebp = (esi + 0x18u);
    /* E9DE3: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* E9DE7: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* E9DEB: jmp 0xe9e00 */
    goto L_E9E00;
L_E9DED: ;
    /* E9DED: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* E9DF1: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* E9DF5: jmp 0xe9e00 */
    goto L_E9E00;
L_E9E00: ;
    /* E9E00: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* E9E04: movsx ecx, byte ptr [esi + eax + 0x1c8] */
    ecx = SX8(U8((esi + eax + 0x1C8u), 0));
    /* E9E0C: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* E9E0F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9E11: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* E9E15: je 0xe9e61 */
    if (CC_E(fl)) goto L_E9E61;
    /* E9E17: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* E9E1D: lea ecx, [edi + 1] */
    ecx = (edi + 0x1u);
    /* E9E20: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E9E23: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E9E26: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* E9E2A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E9E2C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9E2E: je 0xe9e36 */
    if (CC_E(fl)) goto L_E9E36;
    /* E9E30: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* E9E33: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_E9E36: ;
    /* E9E36: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E9E39: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9E3B: je 0xe9e46 */
    if (CC_E(fl)) goto L_E9E46;
    /* E9E3D: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* E9E3F: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* E9E41: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E9E44: jmp 0xe9e4b */
    goto L_E9E4B;
L_E9E46: ;
    /* E9E46: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E9E48: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E9E4B: ;
    /* E9E4B: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E9E4D: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E9E50: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9E52: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E9E54: je 0xe9e59 */
    if (CC_E(fl)) goto L_E9E59;
    /* E9E56: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E9E59: ;
    /* E9E59: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E9E5B: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E9E5E: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
L_E9E61: ;
    /* E9E61: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* E9E64: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9E66: je 0xe9eaf */
    if (CC_E(fl)) goto L_E9EAF;
    /* E9E68: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* E9E6E: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E9E71: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E9E74: lea edx, [edi + ecx + 4] */
    edx = (edi + ecx + 0x4u);
    /* E9E78: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E9E7A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9E7C: je 0xe9e84 */
    if (CC_E(fl)) goto L_E9E84;
    /* E9E7E: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* E9E81: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_E9E84: ;
    /* E9E84: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E9E87: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9E89: je 0xe9e94 */
    if (CC_E(fl)) goto L_E9E94;
    /* E9E8B: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* E9E8D: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* E9E8F: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E9E92: jmp 0xe9e99 */
    goto L_E9E99;
L_E9E94: ;
    /* E9E94: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E9E96: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E9E99: ;
    /* E9E99: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E9E9B: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E9E9E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9EA0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E9EA2: je 0xe9ea7 */
    if (CC_E(fl)) goto L_E9EA7;
    /* E9EA4: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E9EA7: ;
    /* E9EA7: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E9EA9: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E9EAC: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
L_E9EAF: ;
    /* E9EAF: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* E9EB2: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9EB4: je 0xe9efe */
    if (CC_E(fl)) goto L_E9EFE;
    /* E9EB6: mov ecx, esi */
    ecx = esi;
    /* E9EB8: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* E9EBD: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* E9EC0: mov edx, dword ptr [esi - 8] */
    edx = U32((esi + 0xFFFFFFF8u), 0);
    /* E9EC3: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* E9EC6: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* E9EC9: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9ECB: je 0xe9ed3 */
    if (CC_E(fl)) goto L_E9ED3;
    /* E9ECD: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* E9ED0: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_E9ED3: ;
    /* E9ED3: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* E9ED6: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9ED8: je 0xe9ee3 */
    if (CC_E(fl)) goto L_E9EE3;
    /* E9EDA: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* E9EDC: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* E9EDE: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E9EE1: jmp 0xe9ee8 */
    goto L_E9EE8;
L_E9EE3: ;
    /* E9EE3: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* E9EE5: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_E9EE8: ;
    /* E9EE8: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E9EEA: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* E9EED: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9EEF: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E9EF1: je 0xe9ef6 */
    if (CC_E(fl)) goto L_E9EF6;
    /* E9EF3: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_E9EF6: ;
    /* E9EF6: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* E9EF8: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* E9EFB: mov dword ptr [ebp], ebx */
    U32((ebp), 0) = (uint32_t)(ebx);
L_E9EFE: ;
    /* E9EFE: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* E9F01: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9F03: je 0xe9f4d */
    if (CC_E(fl)) goto L_E9F4D;
    /* E9F05: mov ecx, esi */
    ecx = esi;
    /* E9F07: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* E9F0C: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* E9F0F: mov edx, dword ptr [esi - 8] */
    edx = U32((esi + 0xFFFFFFF8u), 0);
    /* E9F12: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* E9F15: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* E9F18: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9F1A: je 0xe9f22 */
    if (CC_E(fl)) goto L_E9F22;
    /* E9F1C: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* E9F1F: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_E9F22: ;
    /* E9F22: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* E9F25: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9F27: je 0xe9f32 */
    if (CC_E(fl)) goto L_E9F32;
    /* E9F29: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* E9F2B: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* E9F2D: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E9F30: jmp 0xe9f37 */
    goto L_E9F37;
L_E9F32: ;
    /* E9F32: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* E9F34: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_E9F37: ;
    /* E9F37: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E9F39: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* E9F3C: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9F3E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E9F40: je 0xe9f45 */
    if (CC_E(fl)) goto L_E9F45;
    /* E9F42: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_E9F45: ;
    /* E9F45: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* E9F47: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* E9F4A: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_E9F4D: ;
    /* E9F4D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* E9F4F: lea esi, [ebp + 4] */
    esi = (ebp + 0x4u);
L_E9F52: ;
    /* E9F52: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* E9F54: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9F56: je 0xe9fc6 */
    if (CC_E(fl)) goto L_E9FC6;
    /* E9F58: cmp dword ptr [esp + 0x20], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x20u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9F5C: jne 0xe9f68 */
    if (CC_NE(fl)) goto L_E9F68;
    /* E9F5E: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E9F61: je 0xe9f71 */
    if (CC_E(fl)) goto L_E9F71;
    /* E9F63: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E9F66: je 0xe9f71 */
    if (CC_E(fl)) goto L_E9F71;
L_E9F68: ;
    /* E9F68: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* E9F6C: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E9F6F: jmp 0xe9f78 */
    goto L_E9F78;
L_E9F71: ;
    /* E9F71: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* E9F75: add ecx, 3 */
    ecx = lf_add(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_E9F78: ;
    /* E9F78: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* E9F7E: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E9F81: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* E9F84: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* E9F88: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E9F8A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9F8C: je 0xe9f98 */
    if (CC_E(fl)) goto L_E9F98;
    /* E9F8E: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* E9F91: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
    /* E9F94: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
L_E9F98: ;
    /* E9F98: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* E9F9B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9F9D: je 0xe9fac */
    if (CC_E(fl)) goto L_E9FAC;
    /* E9F9F: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* E9FA1: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* E9FA3: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* E9FA7: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* E9FAA: jmp 0xe9fb1 */
    goto L_E9FB1;
L_E9FAC: ;
    /* E9FAC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E9FAE: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E9FB1: ;
    /* E9FB1: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E9FB3: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E9FB6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E9FB8: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E9FBA: je 0xe9fbf */
    if (CC_E(fl)) goto L_E9FBF;
    /* E9FBC: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_E9FBF: ;
    /* E9FBF: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* E9FC1: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* E9FC4: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_E9FC6: ;
    /* E9FC6: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E9FC7: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E9FCA: cmp edi, 5 */
    (void)lf_sub(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* E9FCD: jl 0xe9f52 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E9F52; }
    /* E9FCF: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* E9FD3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E9FD4: add ebp, 0x24 */
    ebp = lf_add(&fl, ebp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E9FD7: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E9FDA: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* E9FDE: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* E9FE2: jl 0xe9ded */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E9DED; }
    /* E9FE8: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* E9FEC: mov esi, dword ptr [edi + 0x12c] */
    esi = U32((edi + 0x12Cu), 0);
    /* E9FF2: mov ecx, esi */
    ecx = esi;
    /* E9FF4: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* E9FF9: mov ecx, dword ptr [esi - 8] */
    ecx = U32((esi + 0xFFFFFFF8u), 0);
    /* E9FFC: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* E9FFF: mov esi, dword ptr [esi + 0x48] */
    esi = U32((esi + 0x48u), 0);
    /* EA002: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* EA005: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EA007: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EA008: je 0xea010 */
    if (CC_E(fl)) goto L_EA010;
    /* EA00A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* EA00D: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_EA010: ;
    /* EA010: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* EA013: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EA015: je 0xea020 */
    if (CC_E(fl)) goto L_EA020;
    /* EA017: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EA019: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* EA01B: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* EA01E: jmp 0xea025 */
    goto L_EA025;
L_EA020: ;
    /* EA020: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EA022: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
L_EA025: ;
    /* EA025: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* EA027: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* EA02A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EA02C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EA02E: je 0xea033 */
    if (CC_E(fl)) goto L_EA033;
    /* EA030: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EA033: ;
    /* EA033: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* EA035: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EA038: mov dword ptr [edi + 0x12c], ebx */
    U32((edi + 0x12Cu), 0) = (uint32_t)(ebx);
    /* EA03E: mov dword ptr [edi + 0x130], ebx */
    U32((edi + 0x130u), 0) = (uint32_t)(ebx);
    /* EA044: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EA045: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EA046: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EA047: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* EA04A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
