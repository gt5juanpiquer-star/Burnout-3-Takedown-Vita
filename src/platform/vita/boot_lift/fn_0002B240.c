/* 0x0002B240 — elevado automáticamente de 124 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0002B240(void)
{
    XB_COV(1431);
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
L_2B240: ;
    /* 2B240: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2B245: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B246: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B248: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B24A: jle 0x2b2c2 */
    if (CC_LE(fl)) goto L_2B2C2;
    /* 2B24C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B24D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B24E: mov edi, dword ptr [0x4a2144] */
    edi = U32(0x004A2144u, 0);
    /* 2B254: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 2B256: jmp 0x2b260 */
    goto L_2B260;
L_2B260: ;
    /* 2B260: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* 2B267: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B269: je 0x2b2b6 */
    if (CC_E(fl)) goto L_2B2B6;
    /* 2B26B: mov dl, byte ptr [eax + 0x1640] */
    SET_LO8(edx, U8((eax + 0x1640u), 0));
    /* 2B271: test bl, dl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(edx), 0xFFu, 0x80u);
    /* 2B273: jne 0x2b2b6 */
    if (CC_NE(fl)) goto L_2B2B6;
    /* 2B275: mov ecx, edi */
    ecx = edi;
    /* 2B277: cmp cx, 0xffff */
    (void)lf_sub(&fl, LO16(ecx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 2B27C: mov byte ptr [eax + 0x1650], bl */
    U8((eax + 0x1650u), 0) = (uint8_t)(LO8(ebx));
    /* 2B282: jne 0x2b286 */
    if (CC_NE(fl)) goto L_2B286;
    /* 2B284: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_2B286: ;
    /* 2B286: test dl, 2 */
    (void)lf_logic(&fl, LO8(edx) & 0x2u, 0xFFu, 0x80u);
    /* 2B289: je 0x2b294 */
    if (CC_E(fl)) goto L_2B294;
    /* 2B28B: and dl, 0xfd */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFDu, 0xFFu, 0x80u));
    /* 2B28E: mov byte ptr [eax + 0x1640], dl */
    U8((eax + 0x1640u), 0) = (uint8_t)(LO8(edx));
L_2B294: ;
    /* 2B294: mov word ptr [eax + 0x164c], cx */
    U16((eax + 0x164Cu), 0) = (uint16_t)(LO16(ecx));
    /* 2B29B: mov cl, byte ptr [eax + 0x1640] */
    SET_LO8(ecx, U8((eax + 0x1640u), 0));
    /* 2B2A1: or cl, bl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | LO8(ebx), 0xFFu, 0x80u));
    /* 2B2A3: mov byte ptr [eax + 0x1643], 0x14 */
    U8((eax + 0x1643u), 0) = (uint8_t)(0x14u);
    /* 2B2AA: mov byte ptr [eax + 0x1642], bl */
    U8((eax + 0x1642u), 0) = (uint8_t)(LO8(ebx));
    /* 2B2B0: mov byte ptr [eax + 0x1640], cl */
    U8((eax + 0x1640u), 0) = (uint8_t)(LO8(ecx));
L_2B2B6: ;
    /* 2B2B6: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2B2BB: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B2BC: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B2BE: jl 0x2b260 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2B260; }
    /* 2B2C0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B2C1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2B2C2: ;
    /* 2B2C2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B2C3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
