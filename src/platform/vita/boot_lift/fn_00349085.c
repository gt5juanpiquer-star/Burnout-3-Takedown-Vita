/* 0x00349085 — elevado automáticamente de 335 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00340FFB(void);
extern void fn_00341584(void);
extern void fn_003415A0(void);
extern void fn_003422BE(void);
extern void fn_00342583(void);
extern void fn_003489AA(void);
extern void fn_00348BC3(void);
extern void fn_00348F2C(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00349085(uint32_t ecx)
{
    XB_COV(8354);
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_349085: ;
    /* 349085: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349086: mov ebp, esp */
    ebp = esp;
    /* 349088: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34908B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34908C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34908D: mov edi, ecx */
    edi = ecx;
    /* 34908F: lea esi, [edi + 0x270] */
    esi = (edi + 0x270u);
    /* 349095: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 349098: je 0x3491d0 */
    if (CC_E(fl)) goto L_3491D0;
    /* 34909E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_34909F: ;
    /* 34909F: mov ecx, edi */
    ecx = edi;
    /* 3490A1: call 0x3422be */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_003422BE)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 3490A6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3490A8: je 0x3491cf */
    if (CC_E(fl)) goto L_3491CF;
    /* 3490AE: mov ecx, esi */
    ecx = esi;
    /* 3490B0: call 0x3415a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003415A0)(ecx);
    /* 3490B5: test byte ptr [edi + 2], 4 */
    (void)lf_logic(&fl, U8((edi + 0x2u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 3490B9: mov esi, eax */
    esi = eax;
    /* 3490BB: jne 0x3491ba */
    if (CC_NE(fl)) goto L_3491BA;
    /* 3490C1: mov ebx, dword ptr [esi + 8] */
    ebx = U32((esi + 0x8u), 0);
    /* 3490C4: test ebx, 0x4080000 */
    (void)lf_logic(&fl, ebx & 0x4080000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3490CA: je 0x3490e3 */
    if (CC_E(fl)) goto L_3490E3;
    /* 3490CC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3490CE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3490CF: mov ecx, edi */
    ecx = edi;
    /* 3490D1: call 0x3489aa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003489AA)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3490D6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3490D7: mov ecx, edi */
    ecx = edi;
    /* 3490D9: call 0x342583 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00342583)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3490DE: jmp 0x3491c0 */
    goto L_3491C0;
L_3490E3: ;
    /* 3490E3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3490E5: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 3490E8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3490EA: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3490ED: je 0x3491ba */
    if (CC_E(fl)) goto L_3491BA;
    /* 3490F3: cmp al, 0x7f */
    (void)lf_sub(&fl, LO8(eax), 0x7Fu, 0xFFu, 0x80u);
    /* 3490F5: jne 0x349102 */
    if (CC_NE(fl)) goto L_349102;
    /* 3490F7: cmp eax, 0x100007f */
    (void)lf_sub(&fl, eax, 0x100007Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3490FC: jne 0x3491ba */
    if (CC_NE(fl)) goto L_3491BA;
L_349102: ;
    /* 349102: cmp eax, 0x100007f */
    (void)lf_sub(&fl, eax, 0x100007Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 349107: je 0x349190 */
    if (CC_E(fl)) goto L_349190;
    /* 34910D: cmp eax, dword ptr [edi + 0x268] */
    (void)lf_sub(&fl, eax, U32((edi + 0x268u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 349113: je 0x349190 */
    if (CC_E(fl)) goto L_349190;
    /* 349115: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 349118: jne 0x349134 */
    if (CC_NE(fl)) goto L_349134;
    /* 34911A: or dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34911D: or word ptr [ebp - 0x10], 0xffff */
    U16((ebp + 0xFFFFFFF0u), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFF0u), 0) | 0xFFFFu, 0xFFFFu, 0x8000u));
    /* 349123: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
L_349126: ;
    /* 349126: mov ecx, edi */
    ecx = edi;
L_349128: ;
    /* 349128: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349129: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34912A: call 0x348f2c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00348F2C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34912F: jmp 0x3491c0 */
    goto L_3491C0;
L_349134: ;
    /* 349134: mov ecx, eax */
    ecx = eax;
    /* 349136: and cx, 0xf0 */
    SET_LO16(ecx, lf_logic(&fl, LO16(ecx) & 0xF0u, 0xFFFFu, 0x8000u));
    /* 34913B: cmp cl, 0xe0 */
    (void)lf_sub(&fl, LO8(ecx), 0xE0u, 0xFFu, 0x80u);
    /* 34913E: mov ecx, edi */
    ecx = edi;
    /* 349140: jne 0x349164 */
    if (CC_NE(fl)) goto L_349164;
    /* 349142: mov al, ah */
    SET_LO8(eax, HI8(eax));
    /* 349144: and al, 0x7f */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7Fu, 0xFFu, 0x80u));
    /* 349146: mov byte ptr [ebp - 9], al */
    U8((ebp + 0xFFFFFFF7u), 0) = (uint8_t)(LO8(eax));
    /* 349149: mov ax, word ptr [ebp - 2] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFFEu), 0));
    /* 34914D: mov byte ptr [ebp - 8], al */
    U8((ebp + 0xFFFFFFF8u), 0) = (uint8_t)(LO8(eax));
    /* 349150: mov byte ptr [ebp - 7], ah */
    U8((ebp + 0xFFFFFFF9u), 0) = (uint8_t)(HI8(eax));
    /* 349153: mov byte ptr [ebp - 0xc], 1 */
    U8((ebp + 0xFFFFFFF4u), 0) = (uint8_t)(0x1u);
    /* 349157: mov byte ptr [ebp - 0xb], 0 */
    U8((ebp + 0xFFFFFFF5u), 0) = (uint8_t)(0x0u);
    /* 34915B: mov byte ptr [ebp - 0xa], 0x5e */
    U8((ebp + 0xFFFFFFF6u), 0) = (uint8_t)(0x5Eu);
    /* 34915F: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 349162: jmp 0x349128 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_349128; }
L_349164: ;
    /* 349164: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 349166: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349167: call 0x348bc3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00348BC3)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34916C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34916E: je 0x3491ba */
    if (CC_E(fl)) goto L_3491BA;
    /* 349170: mov cx, word ptr [eax + 0x16] */
    SET_LO16(ecx, U16((eax + 0x16u), 0));
    /* 349174: cmp cx, 1 */
    (void)lf_sub(&fl, LO16(ecx), 0x1u, 0xFFFFu, 0x8000u);
    /* 349178: jne 0x34917f */
    if (CC_NE(fl)) goto L_34917F;
    /* 34917A: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34917D: jmp 0x349126 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_349126; }
L_34917F: ;
    /* 34917F: cmp cx, 2 */
    (void)lf_sub(&fl, LO16(ecx), 0x2u, 0xFFFFu, 0x8000u);
    /* 349183: je 0x3491ba */
    if (CC_E(fl)) goto L_3491BA;
    /* 349185: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349186: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* 349189: call 0x341584 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341584)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34918E: jmp 0x3491c0 */
    goto L_3491C0;
L_349190: ;
    /* 349190: mov eax, ebx */
    eax = ebx;
    /* 349192: and eax, 0xfffc0009 */
    eax = lf_logic(&fl, eax & 0xFFFC0009u, 0xFFFFFFFFu, 0x80000000u);
    /* 349197: or eax, 0x2000001 */
    eax = lf_logic(&fl, eax | 0x2000001u, 0xFFFFFFFFu, 0x80000000u);
    /* 34919C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34919D: mov ecx, edi */
    ecx = edi;
    /* 34919F: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 3491A2: call 0x340ffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00340FFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3491A7: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 3491AA: and eax, 0xfdfc0008 */
    eax = lf_logic(&fl, eax & 0xFDFC0008u, 0xFFFFFFFFu, 0x80000000u);
    /* 3491AF: and ebx, 0x3fff7 */
    ebx = lf_logic(&fl, ebx & 0x3FFF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 3491B5: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3491B7: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
L_3491BA: ;
    /* 3491BA: mov ecx, edi */
    ecx = edi;
    /* 3491BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3491BD: call dword ptr [esi + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((esi + 0x10u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_3491C0: ;
    /* 3491C0: lea esi, [edi + 0x270] */
    esi = (edi + 0x270u);
    /* 3491C6: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3491C9: jne 0x34909f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34909F; }
L_3491CF: ;
    /* 3491CF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_3491D0: ;
    /* 3491D0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3491D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3491D2: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3491D3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
