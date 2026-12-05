/* 0x00232234 — elevado automáticamente de 397 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0023F111(void);
extern void fn_0023F173(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

float fn_00232234(void)
{
    XB_COV(6205);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_232234: ;
    /* 232234: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 232235: mov ebx, esp */
    ebx = esp;
    /* 232237: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23223A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23223B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23223C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23223D: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 232240: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 232243: mov ebp, dword ptr [ebx + 0xc] */
    ebp = U32((ebx + 0xCu), 0);
    /* 232246: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 232248: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23224A: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 23224C: test dl, 0xc */
    (void)lf_logic(&fl, LO8(edx) & 0xCu, 0xFFu, 0x80u);
    /* 23224F: fstp qword ptr [esp + 0x28] */
    lf_std((esp + 0x28u), fp[0]);
    /* 232253: je 0x23228e */
    if (CC_E(fl)) goto L_23228E;
    /* 232255: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 232258: fld qword ptr [esp + 0x28] */
    fp[0] = lf_ldd((esp + 0x28u));
    /* 23225C: nop  */
    /* 23225D: lea esi, [esi] */
    esi = (esi);
L_232264: ;
    /* 232264: fld dword ptr [ecx + edi*4] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + edi * 4), 0)));
    /* 232267: fld st(1) */
    fp[2] = fp[0];
    /* 232269: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23226C: fxch st(1) */
    { x87_t t = fp[2]; fp[2] = fp[1]; fp[1] = t; }
    /* 23226E: fcomi st(2) */
    lf_fcomi(&fl, fp[2], fp[0]);
    /* 232270: fxch st(2) */
    { x87_t t = fp[2]; fp[2] = fp[0]; fp[0] = t; }
    /* 232272: fcmovnbe st(0), st(2) */
    if ((!fl.cf && !fl.zf)) fp[2] = fp[0];
    /* 232274: fxch st(2) */
    { x87_t t = fp[2]; fp[2] = fp[0]; fp[0] = t; }
    /* 232276: fcompi st(1) */
    lf_fcomi(&fl, fp[2], fp[1]);
    /* 232278: fstp st(0) */
    /* 23227A: cmova esi, edi */
    if (CC_A(fl)) { esi = edi; }
    /* 23227D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23227E: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23227F: je 0x2323aa */
    if (CC_E(fl)) goto L_2323AA;
    /* 232285: test dl, 0xc */
    (void)lf_logic(&fl, LO8(edx) & 0xCu, 0xFFu, 0x80u);
    /* 232288: jne 0x232264 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_232264; }
    /* 23228A: fstp qword ptr [esp + 0x28] */
    lf_std((esp + 0x28u), fp[0]);
L_23228E: ;
    /* 23228E: mov edx, ebp */
    edx = ebp;
    /* 232290: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 232293: sub ebp, edx */
    ebp = lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 232295: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 232299: lea eax, [ebp - 0x800] */
    eax = (ebp + 0xFFFFF800u);
    /* 23229F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2322A1: jle 0x232312 */
    if (CC_LE(fl)) goto L_232312;
    /* 2322A3: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 2322A6: lea edx, [edx + edi*4] */
    edx = (edx + edi * 4);
    /* 2322A9: mov ebp, eax */
    ebp = eax;
    /* 2322AB: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* 2322AF: mov esi, edx */
    esi = edx;
    /* 2322B1: lea esi, [esi] */
    esi = (esi);
L_2322B4: ;
    /* 2322B4: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 2322B8: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 2322BB: mov dword ptr [esp + 4], 0x800 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x800u);
    /* 2322C3: call 0x23f111 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_0023F111)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 2322C8: fld qword ptr [esp + 0x28] */
    fp[1] = lf_ldd((esp + 0x28u));
    /* 2322CC: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 2322CE: jb 0x2322d4 */
    if (CC_B(fl)) goto L_2322D4;
    /* 2322D0: fstp st(0) */
    /* 2322D2: jmp 0x2322f4 */
    goto L_2322F4;
L_2322D4: ;
    /* 2322D4: fst dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2322D8: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 2322DC: fstp qword ptr [esp + 0x28] */
    lf_std((esp + 0x28u), fp[1]);
    /* 2322E0: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 2322E3: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2322E7: call 0x23f173 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0023F173)(edx, P_U32(esp, 0), P_U32(esp, 4));
    /* 2322EC: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 2322F0: add dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x30u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
L_2322F4: ;
    /* 2322F4: add esi, 0x2000 */
    esi = lf_add(&fl, esi, 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2322FA: add edi, 0x800 */
    edi = lf_add(&fl, edi, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 232300: add ebp, 0xfffff800 */
    ebp = lf_add(&fl, ebp, 0xFFFFF800u, 0xFFFFFFFFu, 0x80000000u);
    /* 232306: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 232308: jg 0x2322b4 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2322B4; }
    /* 23230A: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 23230E: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
L_232312: ;
    /* 232312: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 232315: lea ecx, [edx + edi*4] */
    ecx = (edx + edi * 4);
    /* 232318: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 23231C: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
    /* 23231F: mov dword ptr [esp + 4], ebp */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ebp);
    /* 232323: call 0x23f111 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_0023F111)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 232328: fld qword ptr [esp + 0x28] */
    fp[1] = lf_ldd((esp + 0x28u));
    /* 23232C: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 23232E: jb 0x232334 */
    if (CC_B(fl)) goto L_232334;
    /* 232330: fstp st(0) */
    /* 232332: jmp 0x232354 */
    goto L_232354;
L_232334: ;
    /* 232334: fst dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 232338: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 23233C: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 232340: fstp qword ptr [esp + 0x28] */
    lf_std((esp + 0x28u), fp[1]);
    /* 232344: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 232347: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23234B: call 0x23f173 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0023F173)(edx, P_U32(esp, 0), P_U32(esp, 4));
    /* 232350: mov esi, eax */
    esi = eax;
    /* 232352: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
L_232354: ;
    /* 232354: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 232356: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 23235A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23235C: je 0x232397 */
    if (CC_E(fl)) goto L_232397;
    /* 23235E: mov ecx, edx */
    ecx = edx;
    /* 232360: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 232363: fld qword ptr [esp + 0x28] */
    fp[0] = lf_ldd((esp + 0x28u));
L_232367: ;
    /* 232367: fld dword ptr [edx + ebp*4] */
    fp[1] = x87_ld(xb_u2f(U32((edx + ebp * 4), 0)));
    /* 23236A: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 23236C: fst dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 232370: fld dword ptr [esp + 0x18] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 232374: fxch st(2) */
    { x87_t t = fp[2]; fp[2] = fp[0]; fp[0] = t; }
    /* 232376: fcomi st(1) */
    lf_fcomi(&fl, fp[2], fp[1]);
    /* 232378: fxch st(1) */
    { x87_t t = fp[2]; fp[2] = fp[1]; fp[1] = t; }
    /* 23237A: fcmovnbe st(0), st(1) */
    if ((!fl.cf && !fl.zf)) fp[2] = fp[1];
    /* 23237C: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 232380: fld dword ptr [esp + 0x18] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 232384: fxch st(1) */
    { x87_t t = fp[2]; fp[2] = fp[1]; fp[1] = t; }
    /* 232386: fcompi st(2) */
    lf_fcomi(&fl, fp[2], fp[0]);
    /* 232388: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 23238A: fstp st(0) */
    /* 23238C: cmova esi, ebp */
    if (CC_A(fl)) { esi = ebp; }
    /* 23238F: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232390: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 232391: jne 0x232367 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_232367; }
    /* 232393: fstp qword ptr [esp + 0x28] */
    lf_std((esp + 0x28u), fp[0]);
L_232397: ;
    /* 232397: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 23239A: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 23239C: fld qword ptr [esp + 0x28] */
    fp[0] = lf_ldd((esp + 0x28u));
    /* 2323A0: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2323A3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2323A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2323A5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2323A6: mov esp, ebx */
    esp = ebx;
    /* 2323A8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2323A9: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_2323AA: ;
    /* 2323AA: fstp qword ptr [esp + 0x28] */
    lf_std((esp + 0x28u), fp[0]);
    /* 2323AE: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 2323B1: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 2323B3: fld qword ptr [esp + 0x28] */
    fp[0] = lf_ldd((esp + 0x28u));
    /* 2323B7: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2323BA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2323BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2323BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2323BD: mov esp, ebx */
    esp = ebx;
    /* 2323BF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2323C0: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
