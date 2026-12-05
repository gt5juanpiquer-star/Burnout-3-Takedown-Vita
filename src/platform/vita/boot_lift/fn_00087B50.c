/* 0x00087B50 — elevado automáticamente de 154 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D4AF0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00087B50(uint32_t eax)
{
    XB_COV(2114);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_87B50: ;
    /* 87B50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87B51: mov cl, byte ptr [0x5a3b09] */
    SET_LO8(ecx, U8(0x005A3B09u, 0));
    /* 87B57: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87B58: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87B59: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 87B5B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 87B5D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 87B5F: je 0x87b86 */
    if (CC_E(fl)) goto L_87B86;
    /* 87B61: mov cl, byte ptr [0x550dbe] */
    SET_LO8(ecx, U8(0x00550DBEu, 0));
    /* 87B67: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 87B69: je 0x87b7e */
    if (CC_E(fl)) goto L_87B7E;
    /* 87B6B: cmp word ptr [eax + 6], 1 */
    (void)lf_sub(&fl, U16((eax + 0x6u), 0), 0x1u, 0xFFFFu, 0x8000u);
    /* 87B70: mov esi, 4 */
    esi = 0x4u;
    /* 87B75: jbe 0x87bbf */
    if (CC_BE(fl)) goto L_87BBF;
    /* 87B77: mov esi, 0x104 */
    esi = 0x104u;
    /* 87B7C: jmp 0x87bbf */
    goto L_87BBF;
L_87B7E: ;
    /* 87B7E: mov esi, dword ptr [eax + 0x30] */
    esi = U32((eax + 0x30u), 0);
    /* 87B81: mov edi, dword ptr [eax + 0x34] */
    edi = U32((eax + 0x34u), 0);
    /* 87B84: jmp 0x87bbf */
    goto L_87BBF;
L_87B86: ;
    /* 87B86: mov cl, byte ptr [eax + 0x49] */
    SET_LO8(ecx, U8((eax + 0x49u), 0));
    /* 87B89: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 87B8B: je 0x87ba0 */
    if (CC_E(fl)) goto L_87BA0;
    /* 87B8D: mov cl, byte ptr [eax + 0x4c] */
    SET_LO8(ecx, U8((eax + 0x4Cu), 0));
    /* 87B90: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 87B92: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 87B94: mov esi, 0x40000 */
    esi = 0x40000u;
    /* 87B99: jne 0x87ba0 */
    if (CC_NE(fl)) goto L_87BA0;
    /* 87B9B: mov esi, 1 */
    esi = 0x1u;
L_87BA0: ;
    /* 87BA0: mov cl, byte ptr [0x550dbe] */
    SET_LO8(ecx, U8(0x00550DBEu, 0));
    /* 87BA6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 87BA8: je 0x87bbc */
    if (CC_E(fl)) goto L_87BBC;
    /* 87BAA: or esi, 4 */
    esi = lf_logic(&fl, esi | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 87BAD: cmp word ptr [eax + 6], 1 */
    (void)lf_sub(&fl, U16((eax + 0x6u), 0), 0x1u, 0xFFFFu, 0x8000u);
    /* 87BB2: jbe 0x87bbf */
    if (CC_BE(fl)) goto L_87BBF;
    /* 87BB4: or esi, 0x100 */
    esi = lf_logic(&fl, esi | 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 87BBA: jmp 0x87bbf */
    goto L_87BBF;
L_87BBC: ;
    /* 87BBC: or esi, 0x10 */
    esi = lf_logic(&fl, esi | 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_87BBF: ;
    /* 87BBF: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 87BC4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87BC6: je 0x87bd5 */
    if (CC_E(fl)) goto L_87BD5;
    /* 87BC8: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* 87BCD: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 87BD2: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_87BD5: ;
    /* 87BD5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87BD6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87BD7: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 87BDC: mov edx, 3 */
    edx = 0x3u;
    /* 87BE1: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 87BE6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87BE7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 87BE8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 87BE9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
