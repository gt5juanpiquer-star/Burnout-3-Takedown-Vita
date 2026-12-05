/* 0x002352E4 — elevado automáticamente de 185 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00236A24(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002352E4(void)
{
    XB_COV(6231);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_2352E4: ;
    /* 2352E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2352E5: mov ebx, esp */
    ebx = esp;
    /* 2352E7: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2352EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2352EB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2352EC: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2352EF: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 2352F2: mov ebp, 1 */
    ebp = 0x1u;
    /* 2352F7: shl ebp, cl */
    ebp = lf_shl(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2352F9: mov esi, ebp */
    esi = ebp;
    /* 2352FB: sar esi, 1 */
    esi = lf_sar(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2352FD: shr esi, 0x1e */
    esi = lf_shr(&fl, esi, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 235300: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 235302: sar esi, 2 */
    esi = lf_sar(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 235305: lea eax, [esi*4 + 4] */
    eax = (esi * 4 + 0x4u);
    /* 23530C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23530D: call 0x236a24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236A24)(P_U32(esp, 0));
    esp += 4;
    /* 235312: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235314: je 0x23538c */
    if (CC_E(fl)) goto L_23538C;
    /* 23531A: fld qword ptr [0x774440] */
    fp[0] = lf_ldd(0x00774440u);
    /* 235320: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 235322: mov ecx, ebp */
    ecx = ebp;
    /* 235324: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 235328: sar ecx, 2 */
    ecx = lf_sar(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23532B: shr ecx, 0x1d */
    ecx = lf_shr(&fl, ecx, 0x1Du, 0xFFFFFFFFu, 0x80000000u);
    /* 23532E: fild dword ptr [esp + 8] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x8u), 0));
    /* 235332: fdivp st(1) */
    fp[0] = x87_div(fp[0], fp[1]);
    /* 235334: add ebp, ecx */
    ebp = lf_add(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 235336: sar ebp, 3 */
    ebp = lf_sar(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 235339: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23533B: jl 0x23535d */
    if (CC_L(fl)) goto L_23535D;
    /* 23533D: jmp 0x235348 */
    goto L_235348;
L_235344: ;
    /* 235344: fstp dword ptr [eax + edx*4 - 4] */
    U32((eax + edx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
L_235348: ;
    /* 235348: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 23534C: fild dword ptr [esp + 8] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x8u), 0));
    /* 235350: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 235352: fsin  */
    fp[1] = x87_r24(sin(fp[1]));
    /* 235354: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 235355: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 235357: jle 0x235344 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_235344; }
    /* 235359: fstp dword ptr [eax + edx*4 - 4] */
    U32((eax + edx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
L_23535D: ;
    /* 23535D: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23535E: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235360: jg 0x235397 */
    if (CC_G(fl)) goto L_235397;
    /* 235362: jmp 0x235368 */
    goto L_235368;
L_235364: ;
    /* 235364: fstp dword ptr [eax + ebp*4 - 4] */
    U32((eax + ebp * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
L_235368: ;
    /* 235368: mov edx, esi */
    edx = esi;
    /* 23536A: sub edx, ebp */
    edx = lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23536C: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 235370: fild dword ptr [esp + 8] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x8u), 0));
    /* 235374: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 235376: fcos  */
    fp[1] = x87_r24(cos(fp[1]));
    /* 235378: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 235379: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23537B: jle 0x235364 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_235364; }
    /* 23537D: fstp dword ptr [eax + ebp*4 - 4] */
    U32((eax + ebp * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 235381: fstp st(0) */
    /* 235383: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 235386: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 235387: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 235388: mov esp, ebx */
    esp = ebx;
    /* 23538A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23538B: ret  */
    goto Lret;
L_23538C: ;
    /* 23538C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23538E: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 235391: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 235392: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 235393: mov esp, ebx */
    esp = ebx;
    /* 235395: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 235396: ret  */
    goto Lret;
L_235397: ;
    /* 235397: fstp st(0) */
    /* 235399: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 23539C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23539D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23539E: mov esp, ebx */
    esp = ebx;
    /* 2353A0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2353A1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
