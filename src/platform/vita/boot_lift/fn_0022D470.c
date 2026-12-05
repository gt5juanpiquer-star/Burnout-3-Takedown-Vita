/* 0x0022D470 — elevado automáticamente de 310 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00233170(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022D470(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6171);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(912), esp;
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
    esp = lf_base + 912 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_22D470: ;
    /* 22D470: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D473: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D474: mov ebx, dword ptr [esp + 0x44] */
    ebx = P_U32((esp + 0x44u), 0);
    /* 22D478: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D479: mov ebp, dword ptr [esp + 0x38] */
    ebp = P_U32((esp + 0x38u), 0);
    /* 22D47D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D47E: mov esi, dword ptr [esp + 0x38] */
    esi = P_U32((esp + 0x38u), 0);
    /* 22D482: fld dword ptr [esi + 0x5c] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x5Cu), 0)));
    /* 22D485: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D486: fmul dword ptr [0x372e40] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00372E40u, 0))));
    /* 22D48C: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* 22D490: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 22D498: mov dword ptr [esp + 0x14], 2 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x2u);
    /* 22D4A0: fstp dword ptr [esp + 0x44] */
    P_U32((esp + 0x44u), 0) = lf_f2u(x87_f32d(fp[0]));
L_22D4A4: ;
    /* 22D4A4: fld dword ptr [esi + 0x64] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x64u), 0)));
    /* 22D4A7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D4A9: fcomp dword ptr [esp + 0x44] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 22D4AD: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22D4AF: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22D4B2: jp 0x22d575 */
    if (CC_P(fl)) goto L_22D575;
    /* 22D4B8: fld dword ptr [esi + 0x64] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x64u), 0)));
    /* 22D4BB: fdiv dword ptr [esp + 0x44] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 22D4BF: fst dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22D4C3: fcomp dword ptr [0x3b1af0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 22D4C9: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22D4CB: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22D4CE: jp 0x22d4db */
    if (CC_P(fl)) goto L_22D4DB;
    /* 22D4D0: lea eax, [esi + 0x28] */
    eax = (esi + 0x28u);
    /* 22D4D3: lea ecx, [esi + 0x84] */
    ecx = (esi + 0x84u);
    /* 22D4D9: jmp 0x22d50a */
    goto L_22D50A;
L_22D4DB: ;
    /* 22D4DB: fld dword ptr [esp + 0x3c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0)));
    /* 22D4DF: fcomp dword ptr [0x36c698] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C698u, 0))));
    /* 22D4E5: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22D4E7: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22D4EA: jp 0x22d4f6 */
    if (CC_P(fl)) goto L_22D4F6;
    /* 22D4EC: mov eax, ebp */
    eax = ebp;
    /* 22D4EE: lea ecx, [esi + 0x88] */
    ecx = (esi + 0x88u);
    /* 22D4F4: jmp 0x22d4ff */
    goto L_22D4FF;
L_22D4F6: ;
    /* 22D4F6: lea eax, [ebp + 0x28] */
    eax = (ebp + 0x28u);
    /* 22D4F9: lea ecx, [esi + 0x8c] */
    ecx = (esi + 0x8Cu);
L_22D4FF: ;
    /* 22D4FF: mov ebp, dword ptr [esi + 0x7c] */
    ebp = U32((esi + 0x7Cu), 0);
    /* 22D502: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 22D506: mov ebp, dword ptr [esp + 0x40] */
    ebp = P_U32((esp + 0x40u), 0);
L_22D50A: ;
    /* 22D50A: inc dword ptr [ecx + 4] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + 0x4u), 0) = (uint32_t)(lf_inc(&fl, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 22D50D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 22D511: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D513: jle 0x22d521 */
    if (CC_LE(fl)) goto L_22D521;
    /* 22D515: mov edx, 1 */
    edx = 0x1u;
    /* 22D51A: mov dword ptr [esi + 0x7c], 0 */
    U32((esi + 0x7Cu), 0) = (uint32_t)(0x0u);
L_22D521: ;
    /* 22D521: lea ecx, [esi + 0x18] */
    ecx = (esi + 0x18u);
    /* 22D524: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D525: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 22D528: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D529: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 22D52D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D52E: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 22D532: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D533: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 22D536: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D537: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 22D53B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D53C: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 22D53F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D540: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 22D542: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 22D545: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D546: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D547: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 22D54A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D54B: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 22D54F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D550: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D551: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 22D553: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D554: call 0x233170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00233170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    /* 22D559: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 22D55B: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D55E: add edi, 0x140 */
    edi = lf_add(&fl, edi, 0x140u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D564: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D567: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 22D569: fld dword ptr [esi + 0x64] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x64u), 0)));
    /* 22D56C: fadd dword ptr [0x3b1ba4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1BA4u, 0))));
    /* 22D572: fstp dword ptr [esi + 0x64] */
    U32((esi + 0x64u), 0) = lf_f2u(x87_f32d(fp[0]));
L_22D575: ;
    /* 22D575: dec dword ptr [esp + 0x14] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x14u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 22D579: jne 0x22d4a4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22D4A4; }
    /* 22D57F: fld dword ptr [esi + 0x64] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x64u), 0)));
    /* 22D582: fcomp dword ptr [esp + 0x44] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 22D586: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22D588: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22D58B: jne 0x22d59e */
    if (CC_NE(fl)) goto L_22D59E;
    /* 22D58D: fld dword ptr [esi + 0x64] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x64u), 0)));
    /* 22D590: mov dword ptr [esi + 0x60], 1 */
    U32((esi + 0x60u), 0) = (uint32_t)(0x1u);
    /* 22D597: fsub dword ptr [esp + 0x44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x44u), 0))));
    /* 22D59B: fstp dword ptr [esi + 0x64] */
    U32((esi + 0x64u), 0) = lf_f2u(x87_f32d(fp[0]));
L_22D59E: ;
    /* 22D59E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22D59F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22D5A0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22D5A1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22D5A2: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D5A5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
