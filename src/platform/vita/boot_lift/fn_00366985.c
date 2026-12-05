/* 0x00366985 — elevado automáticamente de 183 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365762(void);
extern void fn_003667F6(void);
extern void fn_0036682F(void);
extern void fn_00366868(void);
extern void fn_0036690D(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00366985(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8743);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_366985: ;
    /* 366985: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366986: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 36698A: test byte ptr [esi + 0x22], 1 */
    (void)lf_logic(&fl, U8((esi + 0x22u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 36698E: je 0x36699a */
    if (CC_E(fl)) goto L_36699A;
    /* 366990: mov eax, 0x40020000 */
    eax = 0x40020000u;
    /* 366995: jmp 0x366a38 */
    goto L_366A38;
L_36699A: ;
    /* 36699A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36699B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36699C: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 3669A2: mov edi, dword ptr [esi + 0x10] */
    edi = U32((esi + 0x10u), 0);
    /* 3669A5: test byte ptr [edi + 0x10], 0x10 */
    (void)lf_logic(&fl, U8((edi + 0x10u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 3669A9: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 3669AB: jne 0x366a27 */
    if (CC_NE(fl)) goto L_366A27;
    /* 3669AD: mov ax, word ptr [esi + 0x22] */
    SET_LO16(eax, U16((esi + 0x22u), 0));
    /* 3669B1: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 3669B3: je 0x366a07 */
    if (CC_E(fl)) goto L_366A07;
    /* 3669B5: movzx eax, byte ptr [edi + 0x11] */
    eax = U8((edi + 0x11u), 0);
    /* 3669B9: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3669BC: je 0x3669e4 */
    if (CC_E(fl)) goto L_3669E4;
    /* 3669BE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3669BF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3669C0: je 0x3669d7 */
    if (CC_E(fl)) goto L_3669D7;
    /* 3669C2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3669C3: je 0x3669cc */
    if (CC_E(fl)) goto L_3669CC;
    /* 3669C5: mov esi, 0x80000600 */
    esi = 0x80000600u;
    /* 3669CA: jmp 0x366a2c */
    goto L_366A2C;
L_3669CC: ;
    /* 3669CC: mov edx, esi */
    edx = esi;
    /* 3669CE: mov ecx, edi */
    ecx = edi;
    /* 3669D0: call 0x366868 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00366868)(ecx, edx);
    /* 3669D5: jmp 0x3669ef */
    goto L_3669EF;
L_3669D7: ;
    /* 3669D7: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 3669DB: mov edx, esi */
    edx = esi;
    /* 3669DD: call 0x36682f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036682F)(ecx, edx);
    /* 3669E2: jmp 0x3669ef */
    goto L_3669EF;
L_3669E4: ;
    /* 3669E4: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 3669E8: mov edx, esi */
    edx = esi;
    /* 3669EA: call 0x3667f6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003667F6)(ecx, edx);
L_3669EF: ;
    /* 3669EF: dec byte ptr [edi + 0x26] */
    { uint32_t lf_c = fl.cf;
      U8((edi + 0x26u), 0) = (uint8_t)(lf_dec(&fl, U8((edi + 0x26u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 3669F2: or byte ptr [esi + 0x22], 1 */
    U8((esi + 0x22u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x22u), 0) | 0x1u, 0xFFu, 0x80u));
    /* 3669F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3669F7: mov dword ptr [esi + 4], 0xc000000f */
    U32((esi + 0x4u), 0) = (uint32_t)(0xC000000Fu);
    /* 3669FE: call 0x365762 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365762)(P_U32(esp, 0));
    esp += 4;
    /* 366A03: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 366A05: jmp 0x366a2c */
    goto L_366A2C;
L_366A07: ;
    /* 366A07: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 366A0B: or ax, 1 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0x1u, 0xFFFFu, 0x8000u));
    /* 366A0F: mov word ptr [esi + 0x22], ax */
    U16((esi + 0x22u), 0) = (uint16_t)(LO16(eax));
    /* 366A13: lea eax, [ecx + 0x42c] */
    eax = (ecx + 0x42Cu);
    /* 366A19: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 366A1B: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 366A1E: mov edx, edi */
    edx = edi;
    /* 366A20: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 366A22: call 0x36690d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036690D)(ecx, edx);
L_366A27: ;
    /* 366A27: mov esi, 0x40020000 */
    esi = 0x40020000u;
L_366A2C: ;
    /* 366A2C: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 366A2E: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 366A34: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 366A35: mov eax, esi */
    eax = esi;
    /* 366A37: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_366A38: ;
    /* 366A38: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 366A39: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
