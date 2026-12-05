/* 0x00368B3D — elevado automáticamente de 287 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365762(void);
extern void fn_00367FF6(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00368B3D(uint32_t ecx, uint32_t edx)
{
    XB_COV(8760);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_368B3D: ;
    /* 368B3D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368B3E: mov ebp, esp */
    ebp = esp;
    /* 368B40: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 368B43: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 368B47: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368B48: mov ebx, dword ptr [0x36bc58] */
    ebx = U32(0x0036BC58u, 0);
    /* 368B4E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368B4F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368B50: mov edi, edx */
    edi = edx;
    /* 368B52: mov esi, dword ptr [edi + 0x10] */
    esi = U32((edi + 0x10u), 0);
    /* 368B55: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 368B58: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 368B5B: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, ebx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 368B5D: test byte ptr [esi + 0x10], 2 */
    (void)lf_logic(&fl, U8((esi + 0x10u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 368B61: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 368B64: je 0x368b70 */
    if (CC_E(fl)) goto L_368B70;
    /* 368B66: mov esi, 0xc0000e00 */
    esi = 0xC0000E00u;
    /* 368B6B: jmp 0x368c3c */
    goto L_368C3C;
L_368B70: ;
    /* 368B70: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 368B73: call 0x367ff6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00367FF6)(ecx);
    /* 368B78: mov dl, byte ptr [esi + 0x10] */
    SET_LO8(edx, U8((esi + 0x10u), 0));
    /* 368B7B: test dl, 4 */
    (void)lf_logic(&fl, LO8(edx) & 0x4u, 0xFFu, 0x80u);
    /* 368B7E: je 0x368bba */
    if (CC_E(fl)) goto L_368BBA;
    /* 368B80: and dl, 0xfb */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFBu, 0xFFu, 0x80u));
    /* 368B83: cmp dword ptr [esi + 0x1c], eax */
    (void)lf_sub(&fl, U32((esi + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368B86: mov byte ptr [esi + 0x10], dl */
    U8((esi + 0x10u), 0) = (uint8_t)(LO8(edx));
    /* 368B89: jne 0x368bb2 */
    if (CC_NE(fl)) goto L_368BB2;
    /* 368B8B: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 368B8E: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 368B94: or dword ptr [ebp - 0x14], 0xffffffff */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 368B98: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 368B9B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368B9C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 368B9E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 368BA0: mov dword ptr [ebp - 0x18], 0xffffd8f0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0xFFFFD8F0u);
    /* 368BA7: call dword ptr [0x36bc18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC18u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 368BAD: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, ebx)();
    /* 368BAF: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
L_368BB2: ;
    /* 368BB2: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 368BB5: call 0x367ff6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00367FF6)(ecx);
L_368BBA: ;
    /* 368BBA: test byte ptr [esi + 0x10], 1 */
    (void)lf_logic(&fl, U8((esi + 0x10u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 368BBE: je 0x368bcf */
    if (CC_E(fl)) goto L_368BCF;
    /* 368BC0: mov cl, byte ptr [esi + 0x24] */
    SET_LO8(ecx, U8((esi + 0x24u), 0));
    /* 368BC3: cmp cl, byte ptr [esi + 0x25] */
    (void)lf_sub(&fl, LO8(ecx), U8((esi + 0x25u), 0), 0xFFu, 0x80u);
    /* 368BC6: je 0x368bcf */
    if (CC_E(fl)) goto L_368BCF;
    /* 368BC8: mov esi, 0xc0001000 */
    esi = 0xC0001000u;
    /* 368BCD: jmp 0x368c3c */
    goto L_368C3C;
L_368BCF: ;
    /* 368BCF: test byte ptr [edi + 0x18], 1 */
    (void)lf_logic(&fl, U8((edi + 0x18u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 368BD3: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 368BD6: jne 0x368bea */
    if (CC_NE(fl)) goto L_368BEA;
    /* 368BD8: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 368BDB: mov eax, edx */
    eax = edx;
    /* 368BDD: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 368BDF: js 0x368c55 */
    if (CC_S(fl)) goto L_368C55;
    /* 368BE1: cmp eax, 0x400 */
    (void)lf_sub(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 368BE6: jg 0x368c55 */
    if (CC_G(fl)) goto L_368C55;
    /* 368BE8: mov ecx, edx */
    ecx = edx;
L_368BEA: ;
    /* 368BEA: mov dl, byte ptr [esi + 0x24] */
    SET_LO8(edx, U8((esi + 0x24u), 0));
    /* 368BED: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 368BEF: sub al, byte ptr [esi + 0x25] */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), U8((esi + 0x25u), 0), 0xFFu, 0x80u));
    /* 368BF2: movzx edi, dl */
    edi = LO8(edx);
    /* 368BF5: add al, byte ptr [esi + 0x26] */
    SET_LO8(eax, lf_add(&fl, LO8(eax), U8((esi + 0x26u), 0), 0xFFu, 0x80u));
    /* 368BF8: movzx eax, al */
    eax = LO8(eax);
    /* 368BFB: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 368BFC: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 368BFE: mov edi, dword ptr [esi + 0x2c] */
    edi = U32((esi + 0x2Cu), 0);
L_368C01: ;
    /* 368C01: movzx edx, dl */
    edx = LO8(edx);
    /* 368C04: mov eax, edx */
    eax = edx;
    /* 368C06: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 368C09: mov word ptr [edi + eax], cx */
    U16((edi + eax), 0) = (uint16_t)(LO16(ecx));
    /* 368C0D: mov edi, dword ptr [esi + 0x2c] */
    edi = U32((esi + 0x2Cu), 0);
    /* 368C10: movzx eax, byte ptr [edi + eax + 3] */
    eax = U8((edi + eax + 0x3u), 0);
    /* 368C15: movzx ebx, byte ptr [esi + 0x24] */
    ebx = U8((esi + 0x24u), 0);
    /* 368C19: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 368C1C: lea ecx, [ecx + eax + 1] */
    ecx = (ecx + eax + 0x1u);
    /* 368C20: lea eax, [edx + 1] */
    eax = (edx + 0x1u);
    /* 368C23: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 368C24: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 368C26: cmp dl, byte ptr [esi + 0x26] */
    (void)lf_sub(&fl, LO8(edx), U8((esi + 0x26u), 0), 0xFFu, 0x80u);
    /* 368C29: jne 0x368c01 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_368C01; }
    /* 368C2B: and byte ptr [esi + 1], 0xbf */
    U8((esi + 0x1u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1u), 0) & 0xBFu, 0xFFu, 0x80u));
    /* 368C2F: or byte ptr [esi + 0x10], 2 */
    U8((esi + 0x10u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x10u), 0) | 0x2u, 0xFFu, 0x80u));
    /* 368C33: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 368C36: mov dword ptr [esi + 0x28], ecx */
    U32((esi + 0x28u), 0) = (uint32_t)(ecx);
    /* 368C39: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
L_368C3C: ;
    /* 368C3C: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 368C3F: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 368C45: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368C46: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 368C49: call 0x365762 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365762)(P_U32(esp, 0));
    esp += 4;
    /* 368C4E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 368C4F: mov eax, esi */
    eax = esi;
    /* 368C51: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 368C52: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 368C53: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 368C54: ret  */
    goto Lret;
L_368C55: ;
    /* 368C55: mov esi, 0xc0000b00 */
    esi = 0xC0000B00u;
    /* 368C5A: jmp 0x368c3c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_368C3C; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
