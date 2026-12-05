/* 0x00125F30 — elevado automáticamente de 186 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001643C0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00125F30(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3132);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_125F30: ;
    /* 125F30: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 125F31: mov esi, ecx */
    esi = ecx;
    /* 125F33: mov al, byte ptr [esi + 0x210] */
    SET_LO8(eax, U8((esi + 0x210u), 0));
    /* 125F39: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 125F3B: jne 0x125fe6 */
    if (CC_NE(fl)) goto L_125FE6;
    /* 125F41: mov al, byte ptr [esp + 8] */
    SET_LO8(eax, P_U8((esp + 0x8u), 0));
    /* 125F45: mov byte ptr [esi + 0x218], al */
    U8((esi + 0x218u), 0) = (uint8_t)(LO8(eax));
    /* 125F4B: mov byte ptr [esi + 0x210], 1 */
    U8((esi + 0x210u), 0) = (uint8_t)(0x1u);
    /* 125F52: mov byte ptr [esi + 0x20e], 0 */
    U8((esi + 0x20Eu), 0) = (uint8_t)(0x0u);
    /* 125F59: mov cl, byte ptr [0x738b09] */
    SET_LO8(ecx, U8(0x00738B09u, 0));
    /* 125F5F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 125F61: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 125F62: je 0x125f94 */
    if (CC_E(fl)) goto L_125F94;
    /* 125F64: mov ecx, dword ptr [0x738afc] */
    ecx = U32(0x00738AFCu, 0);
    /* 125F6A: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 125F6D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 125F6F: jne 0x125f94 */
    if (CC_NE(fl)) goto L_125F94;
    /* 125F71: inc dword ptr [0x738af8] */
    { uint32_t lf_c = fl.cf;
      U32(0x00738AF8u, 0) = (uint32_t)(lf_inc(&fl, U32(0x00738AF8u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 125F77: mov al, byte ptr [esi + 0x215] */
    SET_LO8(eax, U8((esi + 0x215u), 0));
    /* 125F7D: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 125F7F: je 0x125f94 */
    if (CC_E(fl)) goto L_125F94;
    /* 125F81: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 125F83: je 0x125f94 */
    if (CC_E(fl)) goto L_125F94;
    /* 125F85: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 125F87: je 0x125f94 */
    if (CC_E(fl)) goto L_125F94;
    /* 125F89: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 125F8A: mov edi, 0x737ac0 */
    edi = 0x737AC0u;
    /* 125F8F: call 0x1643c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001643C0)(edi, P_U32(esp, 0));
    esp += 4;
L_125F94: ;
    /* 125F94: mov al, byte ptr [0x739b59] */
    SET_LO8(eax, U8(0x00739B59u, 0));
    /* 125F99: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 125F9B: je 0x125fcf */
    if (CC_E(fl)) goto L_125FCF;
    /* 125F9D: movsx ecx, byte ptr [esi + 0x218] */
    ecx = SX8(U8((esi + 0x218u), 0));
    /* 125FA4: cmp ecx, dword ptr [0x739b4c] */
    (void)lf_sub(&fl, ecx, U32(0x00739B4Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 125FAA: jne 0x125fcf */
    if (CC_NE(fl)) goto L_125FCF;
    /* 125FAC: inc dword ptr [0x739b48] */
    { uint32_t lf_c = fl.cf;
      U32(0x00739B48u, 0) = (uint32_t)(lf_inc(&fl, U32(0x00739B48u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 125FB2: mov al, byte ptr [esi + 0x215] */
    SET_LO8(eax, U8((esi + 0x215u), 0));
    /* 125FB8: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 125FBA: je 0x125fcf */
    if (CC_E(fl)) goto L_125FCF;
    /* 125FBC: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 125FBE: je 0x125fcf */
    if (CC_E(fl)) goto L_125FCF;
    /* 125FC0: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 125FC2: je 0x125fcf */
    if (CC_E(fl)) goto L_125FCF;
    /* 125FC4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 125FC5: mov edi, 0x738b10 */
    edi = 0x738B10u;
    /* 125FCA: call 0x1643c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001643C0)(edi, P_U32(esp, 0));
    esp += 4;
L_125FCF: ;
    /* 125FCF: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 125FD5: mov byte ptr [esi + 0x116b], 0 */
    U8((esi + 0x116Bu), 0) = (uint8_t)(0x0u);
    /* 125FDC: mov eax, dword ptr [edx + 0x34] */
    eax = U32((edx + 0x34u), 0);
    /* 125FDF: mov dword ptr [esi + 0x116c], eax */
    U32((esi + 0x116Cu), 0) = (uint32_t)(eax);
    /* 125FE5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_125FE6: ;
    /* 125FE6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 125FE7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
