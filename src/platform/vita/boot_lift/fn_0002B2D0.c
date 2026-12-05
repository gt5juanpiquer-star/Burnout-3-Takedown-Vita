/* 0x0002B2D0 — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0002B2D0(void)
{
    XB_COV(1432);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2B2D0: ;
    /* 2B2D0: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2B2D5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B2D6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B2D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B2DA: jle 0x2b353 */
    if (CC_LE(fl)) goto L_2B353;
    /* 2B2DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B2DD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B2DE: mov edi, dword ptr [0x4a2144] */
    edi = U32(0x004A2144u, 0);
    /* 2B2E4: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 2B2E6: jmp 0x2b2f0 */
    goto L_2B2F0;
L_2B2F0: ;
    /* 2B2F0: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* 2B2F7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B2F9: je 0x2b347 */
    if (CC_E(fl)) goto L_2B347;
    /* 2B2FB: mov dl, byte ptr [eax + 0x1640] */
    SET_LO8(edx, U8((eax + 0x1640u), 0));
    /* 2B301: test bl, dl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(edx), 0xFFu, 0x80u);
    /* 2B303: jne 0x2b347 */
    if (CC_NE(fl)) goto L_2B347;
    /* 2B305: mov ecx, edi */
    ecx = edi;
    /* 2B307: cmp cx, 0xffff */
    (void)lf_sub(&fl, LO16(ecx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 2B30C: mov byte ptr [eax + 0x1650], 2 */
    U8((eax + 0x1650u), 0) = (uint8_t)(0x2u);
    /* 2B313: jne 0x2b317 */
    if (CC_NE(fl)) goto L_2B317;
    /* 2B315: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_2B317: ;
    /* 2B317: test dl, 2 */
    (void)lf_logic(&fl, LO8(edx) & 0x2u, 0xFFu, 0x80u);
    /* 2B31A: je 0x2b325 */
    if (CC_E(fl)) goto L_2B325;
    /* 2B31C: and dl, 0xfd */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFDu, 0xFFu, 0x80u));
    /* 2B31F: mov byte ptr [eax + 0x1640], dl */
    U8((eax + 0x1640u), 0) = (uint8_t)(LO8(edx));
L_2B325: ;
    /* 2B325: mov word ptr [eax + 0x164c], cx */
    U16((eax + 0x164Cu), 0) = (uint16_t)(LO16(ecx));
    /* 2B32C: mov cl, byte ptr [eax + 0x1640] */
    SET_LO8(ecx, U8((eax + 0x1640u), 0));
    /* 2B332: or cl, bl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | LO8(ebx), 0xFFu, 0x80u));
    /* 2B334: mov byte ptr [eax + 0x1643], 0x14 */
    U8((eax + 0x1643u), 0) = (uint8_t)(0x14u);
    /* 2B33B: mov byte ptr [eax + 0x1642], bl */
    U8((eax + 0x1642u), 0) = (uint8_t)(LO8(ebx));
    /* 2B341: mov byte ptr [eax + 0x1640], cl */
    U8((eax + 0x1640u), 0) = (uint8_t)(LO8(ecx));
L_2B347: ;
    /* 2B347: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2B34C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B34D: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B34F: jl 0x2b2f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2B2F0; }
    /* 2B351: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B352: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2B353: ;
    /* 2B353: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B354: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
