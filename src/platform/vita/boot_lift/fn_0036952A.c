/* 0x0036952A — elevado automáticamente de 271 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365190(void);
extern void fn_003651AB(void);
extern void fn_00365541(void);
extern void fn_00365B1A(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0036952A(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8780);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_36952A: ;
    /* 36952A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36952B: mov ebp, esp */
    ebp = esp;
    /* 36952D: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 369530: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369531: mov esi, ecx */
    esi = ecx;
    /* 369533: test byte ptr [esi + 0xb], 1 */
    (void)lf_logic(&fl, U8((esi + 0xBu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 369537: jne 0x369543 */
    if (CC_NE(fl)) goto L_369543;
    /* 369539: mov eax, 0x8007048f */
    eax = 0x8007048Fu;
    /* 36953E: jmp 0x369634 */
    goto L_369634;
L_369543: ;
    /* 369543: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 369546: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369547: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369548: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 36954B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36954D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36954E: mov byte ptr [ebp - 0x30], 0x20 */
    U8((ebp + 0xFFFFFFD0u), 0) = (uint8_t)(0x20u);
    /* 369552: mov byte ptr [ebp - 0x2f], 0x82 */
    U8((ebp + 0xFFFFFFD1u), 0) = (uint8_t)(0x82u);
    /* 369556: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 369559: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 36955E: mov edi, eax */
    edi = eax;
    /* 369560: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 369562: jl 0x369611 */
    if (CC_L(fl)) goto L_369611;
    /* 369568: mov cl, byte ptr [ebp + 0xc] */
    SET_LO8(ecx, U8((ebp + 0xCu), 0));
    /* 36956B: or byte ptr [esi + 0xb], 4 */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) | 0x4u, 0xFFu, 0x80u));
    /* 36956F: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 369575: movzx ax, byte ptr [ebp + 8] */
    SET_LO16(eax, U8((ebp + 0x8u), 0));
    /* 36957A: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 36957D: or ax, 0x100 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0x100u, 0xFFFFu, 0x8000u));
    /* 369581: mov word ptr [ebp - 6], ax */
    U16((ebp + 0xFFFFFFFAu), 0) = (uint16_t)(LO16(eax));
    /* 369585: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 369588: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369589: mov byte ptr [ebp - 0x30], 0x30 */
    U8((ebp + 0xFFFFFFD0u), 0) = (uint8_t)(0x30u);
    /* 36958D: mov byte ptr [ebp - 0x2f], 0x40 */
    U8((ebp + 0xFFFFFFD1u), 0) = (uint8_t)(0x40u);
    /* 369591: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 369594: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 369597: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 36959A: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 36959D: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 3695A0: mov byte ptr [ebp - 0x14], bl */
    U8((ebp + 0xFFFFFFECu), 0) = (uint8_t)(LO8(ebx));
    /* 3695A3: mov byte ptr [ebp - 0x13], bl */
    U8((ebp + 0xFFFFFFEDu), 0) = (uint8_t)(LO8(ebx));
    /* 3695A6: mov byte ptr [ebp - 0x12], bl */
    U8((ebp + 0xFFFFFFEEu), 0) = (uint8_t)(LO8(ebx));
    /* 3695A9: mov byte ptr [ebp - 8], 0x41 */
    U8((ebp + 0xFFFFFFF8u), 0) = (uint8_t)(0x41u);
    /* 3695AD: mov byte ptr [ebp - 7], 3 */
    U8((ebp + 0xFFFFFFF9u), 0) = (uint8_t)(0x3u);
    /* 3695B1: mov word ptr [ebp - 4], bx */
    U16((ebp + 0xFFFFFFFCu), 0) = (uint16_t)(LO16(ebx));
    /* 3695B5: mov word ptr [ebp - 2], bx */
    U16((ebp + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(ebx));
    /* 3695B9: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3695BE: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 3695C1: mov edi, eax */
    edi = eax;
    /* 3695C3: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 3695C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3695C7: mov byte ptr [ebp - 0x30], 0x1c */
    U8((ebp + 0xFFFFFFD0u), 0) = (uint8_t)(0x1Cu);
    /* 3695CB: mov byte ptr [ebp - 0x2f], 0xc3 */
    U8((ebp + 0xFFFFFFD1u), 0) = (uint8_t)(0xC3u);
    /* 3695CF: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 3695D2: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 3695D5: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3695DA: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 3695E0: and byte ptr [esi + 0xb], 0xf9 */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) & 0xF9u, 0xFFu, 0x80u));
    /* 3695E4: test byte ptr [esi + 0xb], 8 */
    (void)lf_logic(&fl, U8((esi + 0xBu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 3695E8: je 0x369609 */
    if (CC_E(fl)) goto L_369609;
    /* 3695EA: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 3695ED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3695EE: call 0x365190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365190)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3695F3: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 3695F6: call 0x365b1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365B1A)(ecx);
    /* 3695FB: and byte ptr [esi + 0xb], 0xf7 */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) & 0xF7u, 0xFFu, 0x80u));
    /* 3695FF: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 369602: mov eax, 0x8007048f */
    eax = 0x8007048Fu;
    /* 369607: jmp 0x369632 */
    goto L_369632;
L_369609: ;
    /* 369609: cmp byte ptr [ebp + 8], 2 */
    (void)lf_sub(&fl, U8((ebp + 0x8u), 0), 0x2u, 0xFFu, 0x80u);
    /* 36960D: jne 0x369611 */
    if (CC_NE(fl)) goto L_369611;
    /* 36960F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_369611: ;
    /* 369611: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369612: call 0x3651ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003651AB)(P_U32(esp, 0));
    esp += 4;
    /* 369617: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 369619: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36961A: jg 0x369623 */
    if (CC_G(fl)) goto L_369623;
    /* 36961C: call 0x3651ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003651AB)(P_U32(esp, 0));
    esp += 4;
    /* 369621: jmp 0x369632 */
    goto L_369632;
L_369623: ;
    /* 369623: call 0x3651ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003651AB)(P_U32(esp, 0));
    esp += 4;
    /* 369628: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 36962D: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
L_369632: ;
    /* 369632: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 369633: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_369634: ;
    /* 369634: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 369635: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 369636: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
