/* 0x0022C6D0 — elevado automáticamente de 427 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022C510(void);
extern void fn_00232DC0(void);
extern void fn_00232DD0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022C6D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6159);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1584), esp;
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
    esp = lf_base + 1584 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_22C6D0: ;
    /* 22C6D0: sub esp, 0x5a4 */
    esp = lf_sub(&fl, esp, 0x5A4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C6D6: mov edx, dword ptr [esp + 0x5b4] */
    edx = P_U32((esp + 0x5B4u), 0);
    /* 22C6DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C6DE: mov ebx, dword ptr [esp + 0x5b4] */
    ebx = P_U32((esp + 0x5B4u), 0);
    /* 22C6E5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C6E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C6E7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C6E8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22C6EA: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 22C6EF: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 22C6F3: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 22C6F5: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 22C6FA: lea edi, [esp + 0x1b4] */
    edi = (esp + 0x1B4u);
    /* 22C701: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 22C703: mov ecx, dword ptr [esp + 0x5cc] */
    ecx = P_U32((esp + 0x5CCu), 0);
    /* 22C70A: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 22C70E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C70F: mov eax, dword ptr [esp + 0x5c0] */
    eax = P_U32((esp + 0x5C0u), 0);
    /* 22C716: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C717: mov ecx, dword ptr [esp + 0x5c0] */
    ecx = P_U32((esp + 0x5C0u), 0);
    /* 22C71E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C71F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C720: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C721: lea edx, [esp + 0x1c8] */
    edx = (esp + 0x1C8u);
    /* 22C728: call 0x22c510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0022C510)(edx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 22C72D: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 22C731: mov edi, eax */
    edi = eax;
    /* 22C733: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C735: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C736: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* 22C73A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C73C: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 22C740: call 0x232dc0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00232DC0)(P_U32(esp, 0)));
    /* 22C745: fsub dword ptr [0x36c674] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036C674u, 0))));
    /* 22C74B: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C74F: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 22C753: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C754: call 0x232dd0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_00232DD0)(eax, P_U32(esp, 0)));
    /* 22C759: fstp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C75D: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 22C763: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 22C766: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22C768: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C76A: jle 0x22c7cc */
    if (CC_LE(fl)) goto L_22C7CC;
    /* 22C76C: lea esp, [esp] */
    esp = (esp);
L_22C770: ;
    /* 22C770: fld dword ptr [esp + ebp*4 + 0x1b4] */
    fp[1] = x87_ld(xb_u2f(U32((esp + ebp * 4 + 0x1B4u), 0)));
    /* 22C777: mov ebx, esi */
    ebx = esi;
    /* 22C779: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22C77D: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 22C781: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 22C783: fmul dword ptr [0x3b1a44] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 22C789: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22C78D: fstp st(0) */
    /* 22C78F: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 22C793: fistp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22C797: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 22C79B: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C79D: jge 0x22c7bb */
    if (CC_GE(fl)) goto L_22C7BB;
    /* 22C79F: mov ecx, dword ptr [esp + 0x5c8] */
    ecx = P_U32((esp + 0x5C8u), 0);
    /* 22C7A6: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 22C7AA: mov edx, esi */
    edx = esi;
    /* 22C7AC: lea edi, [ecx + ebx*4] */
    edi = (ecx + ebx * 4);
    /* 22C7AF: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C7B1: mov ecx, edx */
    ecx = edx;
    /* 22C7B3: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 22C7B5: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 22C7B9: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
L_22C7BB: ;
    /* 22C7BB: fld dword ptr [esp + ebp*4 + 0x24] */
    fp[0] = x87_ld(xb_u2f(U32((esp + ebp * 4 + 0x24u), 0)));
    /* 22C7BF: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C7C0: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C7C2: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C7C6: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 22C7CA: jl 0x22c770 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22C770; }
L_22C7CC: ;
    /* 22C7CC: fstp st(0) */
    /* 22C7CE: fld dword ptr [esp + 0x5cc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x5CCu), 0)));
    /* 22C7D5: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 22C7DA: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22C7DC: cmp esi, 0x100 */
    (void)lf_sub(&fl, esi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C7E2: jle 0x22c7e9 */
    if (CC_LE(fl)) goto L_22C7E9;
    /* 22C7E4: mov esi, 0x100 */
    esi = 0x100u;
L_22C7E9: ;
    /* 22C7E9: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C7EB: mov ebp, dword ptr [esp + 0x5c8] */
    ebp = P_U32((esp + 0x5C8u), 0);
    /* 22C7F2: jge 0x22c802 */
    if (CC_GE(fl)) goto L_22C802;
    /* 22C7F4: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 22C7F8: mov ecx, esi */
    ecx = esi;
    /* 22C7FA: lea edi, [ebp + ebx*4] */
    edi = (ebp + ebx * 4);
    /* 22C7FE: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C800: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_22C802: ;
    /* 22C802: mov eax, 0x100 */
    eax = 0x100u;
    /* 22C807: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C809: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C80C: mov edx, esi */
    edx = esi;
    /* 22C80E: jl 0x22c84f */
    if (CC_L(fl)) goto L_22C84F;
    /* 22C810: mov ecx, 0xfc */
    ecx = 0xFCu;
    /* 22C815: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C817: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C81A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C81B: lea eax, [ebp + esi*4 + 4] */
    eax = (ebp + esi * 4 + 0x4u);
    /* 22C81F: lea edx, [esi + ecx*4] */
    edx = (esi + ecx * 4);
L_22C822: ;
    /* 22C822: fld dword ptr [eax - 8] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0)));
    /* 22C825: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C828: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C829: fmul dword ptr [0x3b1cc8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CC8u, 0))));
    /* 22C82F: fst dword ptr [eax - 0x14] */
    U32((eax + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C832: fmul dword ptr [0x3b1cc8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CC8u, 0))));
    /* 22C838: fst dword ptr [eax - 0x10] */
    U32((eax + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C83B: fmul dword ptr [0x3b1cc8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CC8u, 0))));
    /* 22C841: fst dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C844: fmul dword ptr [0x3b1cc8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CC8u, 0))));
    /* 22C84A: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C84D: jne 0x22c822 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22C822; }
L_22C84F: ;
    /* 22C84F: cmp edx, 0x100 */
    (void)lf_sub(&fl, edx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C855: jge 0x22c877 */
    if (CC_GE(fl)) goto L_22C877;
    /* 22C857: jmp 0x22c860 */
    goto L_22C860;
L_22C860: ;
    /* 22C860: fld dword ptr [ebp + edx*4 - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + edx * 4 + 0xFFFFFFFCu), 0)));
    /* 22C864: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C865: cmp edx, 0x100 */
    (void)lf_sub(&fl, edx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C86B: fmul dword ptr [0x3b1cc8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CC8u, 0))));
    /* 22C871: fstp dword ptr [ebp + edx*4 - 4] */
    U32((ebp + edx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C875: jl 0x22c860 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22C860; }
L_22C877: ;
    /* 22C877: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22C878: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22C879: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22C87A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22C87B: add esp, 0x5a4 */
    esp = lf_add(&fl, esp, 0x5A4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C881: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
