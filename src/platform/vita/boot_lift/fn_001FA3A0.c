/* 0x001FA3A0 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001FA3A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5070);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1FA3A0: ;
    /* 1FA3A0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1FA3A4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA3A6: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA3A8: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1FA3AC: je 0x1fa3c8 */
    if (CC_E(fl)) goto L_1FA3C8;
    /* 1FA3AE: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1FA3B0: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1FA3B3: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1FA3B6: mov byte ptr [eax + 0xc], dl */
    U8((eax + 0xCu), 0) = (uint8_t)(LO8(edx));
    /* 1FA3B9: mov byte ptr [eax + 0xd], dl */
    U8((eax + 0xDu), 0) = (uint8_t)(LO8(edx));
    /* 1FA3BC: mov byte ptr [eax + 0x18], dl */
    U8((eax + 0x18u), 0) = (uint8_t)(LO8(edx));
    /* 1FA3BF: mov byte ptr [eax + 0x19], dl */
    U8((eax + 0x19u), 0) = (uint8_t)(LO8(edx));
    /* 1FA3C2: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 1FA3C5: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
L_1FA3C8: ;
    /* 1FA3C8: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1FA3CC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA3CD: mov bl, byte ptr [ecx + 4] */
    SET_LO8(ebx, U8((ecx + 0x4u), 0));
    /* 1FA3D0: mov byte ptr [eax + 0xc], bl */
    U8((eax + 0xCu), 0) = (uint8_t)(LO8(ebx));
    /* 1FA3D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA3D4: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 1FA3D6: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 1FA3D9: mov bl, byte ptr [ecx + 5] */
    SET_LO8(ebx, U8((ecx + 0x5u), 0));
    /* 1FA3DC: mov byte ptr [eax + 0x18], dl */
    U8((eax + 0x18u), 0) = (uint8_t)(LO8(edx));
    /* 1FA3DF: mov byte ptr [eax + 0xd], bl */
    U8((eax + 0xDu), 0) = (uint8_t)(LO8(ebx));
    /* 1FA3E2: mov bl, byte ptr [ecx + 0x10] */
    SET_LO8(ebx, U8((ecx + 0x10u), 0));
    /* 1FA3E5: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1FA3E7: test dl, bl */
    (void)lf_logic(&fl, LO8(edx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1FA3E9: je 0x1fa3ee */
    if (CC_E(fl)) goto L_1FA3EE;
    /* 1FA3EB: mov byte ptr [eax + 0x18], dl */
    U8((eax + 0x18u), 0) = (uint8_t)(LO8(edx));
L_1FA3EE: ;
    /* 1FA3EE: mov bl, byte ptr [ecx + 0x10] */
    SET_LO8(ebx, U8((ecx + 0x10u), 0));
    /* 1FA3F1: mov dl, 4 */
    SET_LO8(edx, 0x4u);
    /* 1FA3F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA3F4: test dl, bl */
    (void)lf_logic(&fl, LO8(edx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1FA3F6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FA3F7: je 0x1fa3fc */
    if (CC_E(fl)) goto L_1FA3FC;
    /* 1FA3F9: or byte ptr [eax + 0x18], dl */
    U8((eax + 0x18u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x18u), 0) | LO8(edx), 0xFFu, 0x80u));
L_1FA3FC: ;
    /* 1FA3FC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
