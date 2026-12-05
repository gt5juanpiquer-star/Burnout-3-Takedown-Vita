/* 0x00257335 — elevado automáticamente de 296 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255A7F(void);
extern void fn_00256F91(void);
extern void fn_00257135(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00257335(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(6905);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 208 - 48;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_257335: ;
    /* 257335: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257336: mov ebp, esp */
    ebp = esp;
    /* 257338: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257339: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25733A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25733B: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25733E: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257341: call 0x255a7f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00255A7F)(P_U32(esp, 0), P_U32(esp, 4));
    /* 257346: mov esi, dword ptr [ebp + 0x20] */
    esi = U32((ebp + 0x20u), 0);
    /* 257349: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 25734C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25734E: cmp word ptr [ebp + 0xc], dx */
    (void)lf_sub(&fl, U16((ebp + 0xCu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 257352: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 257353: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 257354: je 0x257419 */
    if (CC_E(fl)) goto L_257419;
    /* 25735A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25735C: cmp word ptr [ebp + 0x10], 0x18 */
    (void)lf_sub(&fl, U16((ebp + 0x10u), 0), 0x18u, 0xFFFFu, 0x8000u);
    /* 257361: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 257364: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 257367: jne 0x2573c1 */
    if (CC_NE(fl)) goto L_2573C1;
L_257369: ;
    /* 257369: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25736B: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* 25736E: sar word ptr [ebp + 0xc], 3 */
    U16((ebp + 0xCu), 0) = (uint16_t)(lf_sar(&fl, U16((ebp + 0xCu), 0), 0x3u, 0xFFFFu, 0x8000u));
    /* 257373: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 257375: mov cl, byte ptr [ebp + 0xc] */
    SET_LO8(ecx, U8((ebp + 0xCu), 0));
    /* 257378: sar word ptr [ebp + 0xc], 1 */
    U16((ebp + 0xCu), 0) = (uint16_t)(lf_sar(&fl, U16((ebp + 0xCu), 0), 0x1u, 0xFFFFu, 0x8000u));
    /* 25737C: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 25737F: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 257382: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 257384: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 257387: cmp cx, 1 */
    (void)lf_sub(&fl, LO16(ecx), 0x1u, 0xFFFFu, 0x8000u);
    /* 25738B: lea eax, [eax + esi + 2] */
    eax = (eax + esi + 0x2u);
    /* 25738F: jne 0x257399 */
    if (CC_NE(fl)) goto L_257399;
    /* 257391: fld dword ptr [0x3b1a80] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A80u, 0)));
    /* 257397: jmp 0x25739b */
    goto L_25739B;
L_257399: ;
    /* 257399: fld1  */
    fp[0] = x87_r24(1.0);
L_25739B: ;
    /* 25739B: cmp ax, word ptr [ebp + 0x24] */
    (void)lf_sub(&fl, LO16(eax), U16((ebp + 0x24u), 0), 0xFFFFu, 0x8000u);
    /* 25739F: jge 0x2573b6 */
    if (CC_GE(fl)) goto L_2573B6;
    /* 2573A1: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 2573A4: jl 0x2573b1 */
    if (CC_L(fl)) goto L_2573B1;
    /* 2573A6: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2573A9: fld st(0) */
    fp[1] = fp[0];
    /* 2573AB: movsx ecx, ax */
    ecx = SX16(LO16(eax));
    /* 2573AE: fstp dword ptr [ebx + ecx*4] */
    U32((ebx + ecx * 4), 0) = lf_f2u(x87_f32d(fp[1]));
L_2573B1: ;
    /* 2573B1: add eax, dword ptr [ebp + 0x28] */
    eax = lf_add(&fl, eax, U32((ebp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2573B4: jmp 0x25739b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_25739B; }
L_2573B6: ;
    /* 2573B6: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2573B7: fstp st(0) */
    /* 2573B9: cmp dx, 3 */
    (void)lf_sub(&fl, LO16(edx), 0x3u, 0xFFFFu, 0x8000u);
    /* 2573BD: jl 0x257369 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_257369; }
    /* 2573BF: jmp 0x25742d */
    goto L_25742D;
L_2573C1: ;
    /* 2573C1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2573C3: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* 2573C6: sar word ptr [ebp + 0xc], 2 */
    U16((ebp + 0xCu), 0) = (uint16_t)(lf_sar(&fl, U16((ebp + 0xCu), 0), 0x2u, 0xFFFFu, 0x8000u));
    /* 2573CB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2573CD: mov cl, byte ptr [ebp + 0xc] */
    SET_LO8(ecx, U8((ebp + 0xCu), 0));
    /* 2573D0: sar word ptr [ebp + 0xc], 1 */
    U16((ebp + 0xCu), 0) = (uint16_t)(lf_sar(&fl, U16((ebp + 0xCu), 0), 0x1u, 0xFFFFu, 0x8000u));
    /* 2573D4: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2573D7: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2573DA: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2573DC: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2573DF: cmp cx, 1 */
    (void)lf_sub(&fl, LO16(ecx), 0x1u, 0xFFFFu, 0x8000u);
    /* 2573E3: lea eax, [eax + esi + 3] */
    eax = (eax + esi + 0x3u);
    /* 2573E7: jne 0x2573f1 */
    if (CC_NE(fl)) goto L_2573F1;
    /* 2573E9: fld dword ptr [0x3b1a80] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A80u, 0)));
    /* 2573EF: jmp 0x2573f3 */
    goto L_2573F3;
L_2573F1: ;
    /* 2573F1: fld1  */
    fp[0] = x87_r24(1.0);
L_2573F3: ;
    /* 2573F3: cmp ax, word ptr [ebp + 0x24] */
    (void)lf_sub(&fl, LO16(eax), U16((ebp + 0x24u), 0), 0xFFFFu, 0x8000u);
    /* 2573F7: jge 0x25740e */
    if (CC_GE(fl)) goto L_25740E;
    /* 2573F9: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 2573FC: jl 0x257409 */
    if (CC_L(fl)) goto L_257409;
    /* 2573FE: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 257401: fld st(0) */
    fp[1] = fp[0];
    /* 257403: movsx ecx, ax */
    ecx = SX16(LO16(eax));
    /* 257406: fstp dword ptr [ebx + ecx*4] */
    U32((ebx + ecx * 4), 0) = lf_f2u(x87_f32d(fp[1]));
L_257409: ;
    /* 257409: add eax, dword ptr [ebp + 0x28] */
    eax = lf_add(&fl, eax, U32((ebp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 25740C: jmp 0x2573f3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2573F3; }
L_25740E: ;
    /* 25740E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25740F: fstp st(0) */
    /* 257411: cmp dx, 4 */
    (void)lf_sub(&fl, LO16(edx), 0x4u, 0xFFFFu, 0x8000u);
    /* 257415: jl 0x2573c1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2573C1; }
    /* 257417: jmp 0x25742d */
    goto L_25742D;
L_257419: ;
    /* 257419: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25741C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25741E: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 257421: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257424: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257425: call 0x257135 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00257135)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 25742A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_25742D: ;
    /* 25742D: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 257431: je 0x257458 */
    if (CC_E(fl)) goto L_257458;
    /* 257433: push dword ptr [ebp + 0x30] */
    { uint32_t lf_v = U32((ebp + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257436: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 257438: push dword ptr [ebp + 0x2c] */
    { uint32_t lf_v = U32((ebp + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25743B: mov ax, word ptr [edi + 2] */
    SET_LO16(eax, U16((edi + 0x2u), 0));
    /* 25743F: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257442: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257445: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257446: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257447: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25744A: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25744D: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257450: call 0x256f91 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00256F91)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 257455: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
L_257458: ;
    /* 257458: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 257459: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25745A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25745B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 25745C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
