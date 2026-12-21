/* 0x00032080 — elevado automáticamente de 428 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | +0x500 | per-panel deformation matrices (FUN_00031E70 path) [S] | || * The per-panel deformation renderer FUN_00031E70 (ctx+0x500 matrices) and */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00031B30(void);
extern void fn_00031CC0(void);
extern void fn_001DAF60(void);
extern void fn_0034FBE0(void);
extern void fn_0034FC90(void);
extern void fn_0034FD40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00032080(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(1495);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3408), esp;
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
    esp = lf_base + 3408 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_32080: ;
    /* 32080: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32081: mov ebp, esp */
    ebp = esp;
    /* 32083: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32086: sub esp, 0x204 */
    esp = lf_sub(&fl, esp, 0x204u, 0xFFFFFFFFu, 0x80000000u);
    /* 3208C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3208D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3208E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3208F: mov ebx, ecx */
    ebx = ecx;
    /* 32091: call 0x31b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00031B30)(eax);
    /* 32096: mov eax, dword ptr [0x4d6904] */
    eax = U32(0x004D6904u, 0);
    /* 3209B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3209C: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 320A1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 320A4: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 320A6: jle 0x3212f */
    if (CC_LE(fl)) goto L_3212F;
    /* 320AC: mov esi, dword ptr [ebp + 0x20] */
    esi = U32((ebp + 0x20u), 0);
    /* 320AF: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 320B3: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 320B7: lea edx, [esp + 0xa0] */
    edx = (esp + 0xA0u);
    /* 320BE: mov edi, ebx */
    edi = ebx;
L_320C0: ;
    /* 320C0: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 320C4: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 320C8: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 320CC: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 320CF: movaps xmm2, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm2, (ecx + 0x10u));
    /* 320D3: movaps xmm3, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm3, (ecx + 0x20u));
    /* 320D7: movaps xmm5, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm5, (ecx + 0x30u));
    /* 320DB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 320DE: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 320E1: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 320E4: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 320E7: unpcklps xmm3, xmm5 */
    lf_unpcklps(&xm3, &xm5);
    /* 320EA: unpckhps xmm4, xmm5 */
    lf_unpckhps(&xm4, &xm5);
    /* 320ED: movlps qword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0]; U32((eax), 4) = xm0.u[1];
    /* 320F0: movlps qword ptr [eax + 8], xmm3 */
    U32((eax + 0x8u), 0) = xm3.u[0]; U32((eax + 0x8u), 4) = xm3.u[1];
    /* 320F4: movhps qword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[2]; U32((eax + 0x10u), 4) = xm0.u[3];
    /* 320F8: movhps qword ptr [eax + 0x18], xmm3 */
    U32((eax + 0x18u), 0) = xm3.u[2]; U32((eax + 0x18u), 4) = xm3.u[3];
    /* 320FC: movlps qword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0]; U32((eax + 0x20u), 4) = xm1.u[1];
    /* 32100: movlps qword ptr [eax + 0x28], xmm4 */
    U32((eax + 0x28u), 0) = xm4.u[0]; U32((eax + 0x28u), 4) = xm4.u[1];
    /* 32104: movhps qword ptr [eax + 0x30], xmm1 */
    U32((eax + 0x30u), 0) = xm1.u[2]; U32((eax + 0x30u), 4) = xm1.u[3];
    /* 32108: movhps qword ptr [eax + 0x38], xmm4 */
    U32((eax + 0x38u), 0) = xm4.u[2]; U32((eax + 0x38u), 4) = xm4.u[3];
    /* 3210C: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 32111: movaps xmmword ptr [edx - 0x10], xmm0 */
    lf_store_ps((edx + 0xFFFFFFF0u), &xm0);
    /* 32115: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 3211A: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 3211D: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 32122: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* 32126: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 32129: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 3212C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3212D: jne 0x320c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_320C0; }
L_3212F: ;
    /* 3212F: lea eax, [ebx + ebx*2] */
    eax = (ebx + ebx * 2);
    /* 32132: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32135: mov bl, 0x10 */
    SET_LO8(ebx, 0x10u);
    /* 32137: jne 0x3214c */
    if (CC_NE(fl)) goto L_3214C;
    /* 32139: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 32140: mov ecx, 0xa7 */
    ecx = 0xA7u;
    /* 32145: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 3214A: jmp 0x32193 */
    goto L_32193;
L_3214C: ;
    /* 3214C: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3214F: jne 0x32164 */
    if (CC_NE(fl)) goto L_32164;
    /* 32151: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 32158: mov ecx, 0xa7 */
    ecx = 0xA7u;
    /* 3215D: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 32162: jmp 0x32193 */
    goto L_32193;
L_32164: ;
    /* 32164: mov cl, byte ptr [0x35da48] */
    SET_LO8(ecx, U8(0x0035DA48u, 0));
    /* 3216A: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3216D: test bl, cl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ecx), 0xFFu, 0x80u);
    /* 3216F: jne 0x32181 */
    if (CC_NE(fl)) goto L_32181;
    /* 32171: mov ecx, eax */
    ecx = eax;
    /* 32173: lea esi, [esp + 0x90] */
    esi = (esp + 0x90u);
    /* 3217A: mov edi, 0x360c08 */
    edi = 0x360C08u;
    /* 3217F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_32181: ;
    /* 32181: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32182: lea edx, [esp + 0x94] */
    edx = (esp + 0x94u);
    /* 32189: mov ecx, 0xa7 */
    ecx = 0xA7u;
    /* 3218E: call 0x34fd40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034FD40)(ecx, edx, P_U32(esp, 0));
    esp += 4;
L_32193: ;
    /* 32193: test byte ptr [0x35da48], bl */
    (void)lf_logic(&fl, U8(0x0035DA48u, 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 32199: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3219C: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 321A1: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 321A6: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 321AB: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 321B3: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 321B9: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 321BF: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 321C5: jne 0x321d7 */
    if (CC_NE(fl)) goto L_321D7;
    /* 321C7: mov ecx, 0xc */
    ecx = 0xCu;
    /* 321CC: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* 321D0: mov edi, 0x360bd8 */
    edi = 0x360BD8u;
    /* 321D5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_321D7: ;
    /* 321D7: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 321D9: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 321DD: mov ecx, 0xa4 */
    ecx = 0xA4u;
    /* 321E2: call 0x34fd40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034FD40)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 321E7: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 321EA: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 321EC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321EE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 321F0: jle 0x32223 */
    if (CC_LE(fl)) goto L_32223;
    /* 321F2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_321F4: ;
    /* 321F4: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 321F7: lea eax, [edx + esi] */
    eax = (edx + esi);
    /* 321FA: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 321FD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 321FF: mov cx, word ptr [eax + 0x18] */
    SET_LO16(ecx, U16((eax + 0x18u), 0));
    /* 32203: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32205: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 32208: je 0x32218 */
    if (CC_E(fl)) goto L_32218;
    /* 3220A: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 3220D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3220E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3220F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 32212: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32213: call 0x31cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00031CC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_32218: ;
    /* 32218: movsx ecx, byte ptr [edi] */
    ecx = SX8(U8((edi), 0));
    /* 3221B: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3221C: add esi, 0x1c */
    esi = lf_add(&fl, esi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3221F: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32221: jl 0x321f4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_321F4; }
L_32223: ;
    /* 32223: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32224: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32225: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32226: mov esp, ebp */
    esp = ebp;
    /* 32228: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 32229: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
