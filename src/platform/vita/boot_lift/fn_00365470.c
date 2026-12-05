/* 0x00365470 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0036514B(void);
extern void fn_00365162(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00365470(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8718);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_365470: ;
    /* 365470: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365471: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365472: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365473: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365474: mov ebp, ecx */
    ebp = ecx;
    /* 365476: call 0x36514b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0036514B)(ecx);
    /* 36547B: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 36547F: mov edi, eax */
    edi = eax;
    /* 365481: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 365483: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 365485: jne 0x365495 */
    if (CC_NE(fl)) goto L_365495;
    /* 365487: mov al, byte ptr [esi + 3] */
    SET_LO8(eax, U8((esi + 0x3u), 0));
    /* 36548A: cmp al, 0x80 */
    (void)lf_sub(&fl, LO8(eax), 0x80u, 0xFFu, 0x80u);
    /* 36548C: mov byte ptr [ebp + 2], al */
    U8((ebp + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 36548F: jne 0x3654bb */
    if (CC_NE(fl)) goto L_3654BB;
    /* 365491: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 365493: jmp 0x3654bb */
    goto L_3654BB;
L_365495: ;
    /* 365495: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 365497: je 0x3654bb */
    if (CC_E(fl)) goto L_3654BB;
L_365499: ;
    /* 365499: mov ecx, edi */
    ecx = edi;
    /* 36549B: call 0x365162 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365162)(ecx);
    /* 3654A0: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3654A2: je 0x3654b1 */
    if (CC_E(fl)) goto L_3654B1;
    /* 3654A4: mov ecx, edi */
    ecx = edi;
    /* 3654A6: call 0x365162 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365162)(ecx);
    /* 3654AB: mov edi, eax */
    edi = eax;
    /* 3654AD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3654AF: jne 0x365499 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_365499; }
L_3654B1: ;
    /* 3654B1: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3654B3: je 0x3654bb */
    if (CC_E(fl)) goto L_3654BB;
    /* 3654B5: mov al, byte ptr [esi + 3] */
    SET_LO8(eax, U8((esi + 0x3u), 0));
    /* 3654B8: mov byte ptr [edi + 3], al */
    U8((edi + 0x3u), 0) = (uint8_t)(LO8(eax));
L_3654BB: ;
    /* 3654BB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3654BC: mov byte ptr [esi + 3], 0x80 */
    U8((esi + 0x3u), 0) = (uint8_t)(0x80u);
    /* 3654C0: mov byte ptr [esi + 1], 0x80 */
    U8((esi + 0x1u), 0) = (uint8_t)(0x80u);
    /* 3654C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3654C5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3654C6: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 3654C8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3654C9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
