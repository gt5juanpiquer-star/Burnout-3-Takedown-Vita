/* 0x00253667 — elevado automáticamente de 253 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002533FB(void);
extern void fn_00255C33(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00253667(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6854);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_253667: ;
    /* 253667: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253668: mov ebp, esp */
    ebp = esp;
    /* 25366A: sub esp, 0x80 */
    esp = lf_sub(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 253670: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 253673: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253674: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 253676: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 253677: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 253678: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 25367A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25367C: mov edi, eax */
    edi = eax;
    /* 25367E: jne 0x253761 */
    if (CC_NE(fl)) goto L_253761;
    /* 253684: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253685: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253686: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 253688: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25368A: jle 0x2536c3 */
    if (CC_LE(fl)) goto L_2536C3;
    /* 25368C: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
L_25368F: ;
    /* 25368F: fld dword ptr [ebx + esi*8] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + esi * 8), 0)));
    /* 253692: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253693: fmul dword ptr [0x3b1af8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF8u, 0))));
    /* 253699: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25369A: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 25369D: call 0x255c33 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00255C33)(P_U32(esp, 0)));
    /* 2536A2: fstp dword ptr [ebp + esi*4 - 0x20] */
    U32((ebp + esi * 4 + 0xFFFFFFE0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2536A6: fld dword ptr [ebx + esi*8 + 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + esi * 8 + 0x4u), 0)));
    /* 2536AA: fmul dword ptr [0x3b1af8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF8u, 0))));
    /* 2536B0: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 2536B3: call 0x255c33 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00255C33)(P_U32(esp, 0)));
    /* 2536B8: fstp dword ptr [ebp + esi*4 - 0x40] */
    U32((ebp + esi * 4 + 0xFFFFFFC0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2536BC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2536BD: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2536BF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2536C0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2536C1: jl 0x25368f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25368F; }
L_2536C3: ;
    /* 2536C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2536C4: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 2536C7: lea ebx, [ebp - 0x20] */
    ebx = (ebp + 0xFFFFFFE0u);
    /* 2536CA: call 0x2533fb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002533FB)(eax, ebx, P_U32(esp, 0));
    /* 2536CF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2536D0: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2536D3: lea ebx, [ebp - 0x40] */
    ebx = (ebp + 0xFFFFFFC0u);
    /* 2536D6: call 0x2533fb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002533FB)(eax, ebx, P_U32(esp, 0));
    /* 2536DB: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 2536E1: fld dword ptr [ebp - 0x60] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFA0u), 0)));
    /* 2536E4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2536E5: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 2536E7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2536E8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2536EA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2536EB: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2536ED: fstp dword ptr [ebp - 0x20] */
    U32((ebp + 0xFFFFFFE0u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2536F0: fld dword ptr [ebp - 0x80] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFF80u), 0)));
    /* 2536F3: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 2536F5: fstp dword ptr [ebp - 0x40] */
    U32((ebp + 0xFFFFFFC0u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2536F8: fstp st(0) */
    /* 2536FA: jle 0x253721 */
    if (CC_LE(fl)) goto L_253721;
L_2536FC: ;
    /* 2536FC: mov eax, ecx */
    eax = ecx;
    /* 2536FE: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 253701: fld dword ptr [ebp + eax - 0x64] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + eax + 0xFFFFFF9Cu), 0)));
    /* 253705: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253706: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 253708: fadd dword ptr [ebp + eax - 0x60] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ebp + eax + 0xFFFFFFA0u), 0))));
    /* 25370C: fstp dword ptr [ebp + eax - 0x20] */
    U32((ebp + eax + 0xFFFFFFE0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253710: fld dword ptr [ebp + eax - 0x80] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + eax + 0xFFFFFF80u), 0)));
    /* 253714: fsub dword ptr [ebp + eax - 0x84] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + eax + 0xFFFFFF7Cu), 0))));
    /* 25371B: fstp dword ptr [ebp + eax - 0x40] */
    U32((ebp + eax + 0xFFFFFFC0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25371F: jl 0x2536fc */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2536FC; }
L_253721: ;
    /* 253721: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 253723: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 253725: jle 0x25375f */
    if (CC_LE(fl)) goto L_25375F;
    /* 253727: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 25372A: fld dword ptr [0x3b1a44] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A44u, 0)));
    /* 253730: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 253733: lea edx, [ebx + eax*4 - 4] */
    edx = (ebx + eax * 4 + 0xFFFFFFFCu);
    /* 253737: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 25373A: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
L_25373C: ;
    /* 25373C: lea ecx, [ebp + esi*4 - 0x40] */
    ecx = (ebp + esi * 4 + 0xFFFFFFC0u);
    /* 253740: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 253742: lea eax, [ebp + esi*4 - 0x20] */
    eax = (ebp + esi * 4 + 0xFFFFFFE0u);
    /* 253746: fadd dword ptr [eax] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 253748: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253749: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 25374B: fstp dword ptr [ebx + eax] */
    U32((ebx + eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 25374E: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 253750: fsub dword ptr [ecx] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 253752: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 253754: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 253756: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 253759: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25375B: jl 0x25373c */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25373C; }
    /* 25375D: fstp st(0) */
L_25375F: ;
    /* 25375F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 253760: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_253761: ;
    /* 253761: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 253762: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 253763: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
