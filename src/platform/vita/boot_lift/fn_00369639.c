/* 0x00369639 — elevado automáticamente de 261 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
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

uint32_t fn_00369639(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8781);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_369639: ;
    /* 369639: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36963A: mov ebp, esp */
    ebp = esp;
    /* 36963C: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 36963F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369640: mov esi, ecx */
    esi = ecx;
    /* 369642: test byte ptr [esi + 0xb], 1 */
    (void)lf_logic(&fl, U8((esi + 0xBu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 369646: jne 0x369652 */
    if (CC_NE(fl)) goto L_369652;
    /* 369648: mov eax, 0x8007048f */
    eax = 0x8007048Fu;
    /* 36964D: jmp 0x369739 */
    goto L_369739;
L_369652: ;
    /* 369652: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 369655: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369656: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369657: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 36965A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36965C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36965D: mov byte ptr [ebp - 0x30], 0x20 */
    U8((ebp + 0xFFFFFFD0u), 0) = (uint8_t)(0x20u);
    /* 369661: mov byte ptr [ebp - 0x2f], 0x82 */
    U8((ebp + 0xFFFFFFD1u), 0) = (uint8_t)(0x82u);
    /* 369665: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 369668: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 36966D: mov edi, eax */
    edi = eax;
    /* 36966F: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 369671: jl 0x369716 */
    if (CC_L(fl)) goto L_369716;
    /* 369677: mov cl, byte ptr [ebp + 0xc] */
    SET_LO8(ecx, U8((ebp + 0xCu), 0));
    /* 36967A: or byte ptr [esi + 0xb], 4 */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) | 0x4u, 0xFFu, 0x80u));
    /* 36967E: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 369684: movzx ax, byte ptr [ebp + 8] */
    SET_LO16(eax, U8((ebp + 0x8u), 0));
    /* 369689: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 36968C: mov word ptr [ebp - 6], ax */
    U16((ebp + 0xFFFFFFFAu), 0) = (uint16_t)(LO16(eax));
    /* 369690: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 369693: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369694: mov byte ptr [ebp - 0x30], 0x30 */
    U8((ebp + 0xFFFFFFD0u), 0) = (uint8_t)(0x30u);
    /* 369698: mov byte ptr [ebp - 0x2f], 0x40 */
    U8((ebp + 0xFFFFFFD1u), 0) = (uint8_t)(0x40u);
    /* 36969C: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 36969F: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 3696A2: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 3696A5: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 3696A8: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 3696AB: mov byte ptr [ebp - 0x14], bl */
    U8((ebp + 0xFFFFFFECu), 0) = (uint8_t)(LO8(ebx));
    /* 3696AE: mov byte ptr [ebp - 0x13], bl */
    U8((ebp + 0xFFFFFFEDu), 0) = (uint8_t)(LO8(ebx));
    /* 3696B1: mov byte ptr [ebp - 0x12], bl */
    U8((ebp + 0xFFFFFFEEu), 0) = (uint8_t)(LO8(ebx));
    /* 3696B4: mov byte ptr [ebp - 8], 0x41 */
    U8((ebp + 0xFFFFFFF8u), 0) = (uint8_t)(0x41u);
    /* 3696B8: mov byte ptr [ebp - 7], 3 */
    U8((ebp + 0xFFFFFFF9u), 0) = (uint8_t)(0x3u);
    /* 3696BC: mov word ptr [ebp - 4], 1 */
    U16((ebp + 0xFFFFFFFCu), 0) = (uint16_t)(0x1u);
    /* 3696C2: mov word ptr [ebp - 2], bx */
    U16((ebp + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(ebx));
    /* 3696C6: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3696CB: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 3696CE: mov edi, eax */
    edi = eax;
    /* 3696D0: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 3696D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3696D4: mov byte ptr [ebp - 0x30], 0x1c */
    U8((ebp + 0xFFFFFFD0u), 0) = (uint8_t)(0x1Cu);
    /* 3696D8: mov byte ptr [ebp - 0x2f], 0xc3 */
    U8((ebp + 0xFFFFFFD1u), 0) = (uint8_t)(0xC3u);
    /* 3696DC: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 3696DF: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 3696E2: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3696E7: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 3696ED: and byte ptr [esi + 0xb], 0xf9 */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) & 0xF9u, 0xFFu, 0x80u));
    /* 3696F1: test byte ptr [esi + 0xb], 8 */
    (void)lf_logic(&fl, U8((esi + 0xBu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 3696F5: je 0x369716 */
    if (CC_E(fl)) goto L_369716;
    /* 3696F7: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 3696FA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3696FB: call 0x365190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365190)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 369700: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 369703: call 0x365b1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365B1A)(ecx);
    /* 369708: and byte ptr [esi + 0xb], 0xf7 */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) & 0xF7u, 0xFFu, 0x80u));
    /* 36970C: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 36970F: mov eax, 0x8007048f */
    eax = 0x8007048Fu;
    /* 369714: jmp 0x369737 */
    goto L_369737;
L_369716: ;
    /* 369716: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369717: call 0x3651ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003651AB)(P_U32(esp, 0));
    esp += 4;
    /* 36971C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36971E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36971F: jg 0x369728 */
    if (CC_G(fl)) goto L_369728;
    /* 369721: call 0x3651ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003651AB)(P_U32(esp, 0));
    esp += 4;
    /* 369726: jmp 0x369737 */
    goto L_369737;
L_369728: ;
    /* 369728: call 0x3651ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003651AB)(P_U32(esp, 0));
    esp += 4;
    /* 36972D: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 369732: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
L_369737: ;
    /* 369737: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 369738: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_369739: ;
    /* 369739: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36973A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 36973B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
