/* 0x00198330 — elevado automáticamente de 503 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — with FUN_00197F90 and FUN_0019A050 live, and src/burnout3_td_rules.c || * the type is FUN_00197F90's geometry, 0 glance / 1 rear / 2,3 the two */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_00011640(void);
extern void fn_000FF560(void);
extern void fn_00141A40(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

/* EAX y ECX son entradas (19833A: mov esi, eax; 198343: mov edi, ecx): el elevador no las declaraba */
uint32_t fn_00198330(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3710);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_198330: ;
    /* 198330: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 198331: mov ebp, esp */
    ebp = esp;
    /* 198333: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 198336: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 198339: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19833A: mov esi, eax */
    esi = eax;
    /* 19833C: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 198342: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 198343: mov edi, ecx */
    edi = ecx;
    /* 198345: mov edx, dword ptr [edi + 0x204] */
    edx = U32((edi + 0x204u), 0);
    /* 19834B: lea ecx, [eax + 0x20] */
    ecx = (eax + 0x20u);
    /* 19834E: lea eax, [edx + 0x20] */
    eax = (edx + 0x20u);
    /* 198351: call 0xff560 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000FF560)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 198356: movss xmm1, dword ptr [0x3b1b30] */
    xm1.u[0] = U32(0x003B1B30u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19835E: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 198361: jbe 0x1983b4 */
    if (CC_BE(fl)) goto L_1983B4;
    /* 198363: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 198369: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 19836F: movaps xmm1, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm1, (ecx + 0x30u));
    /* 198373: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 198377: lea ecx, [eax + 0x20] */
    ecx = (eax + 0x20u);
    /* 19837A: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 19837D: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 198381: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 198386: call 0xff560 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000FF560)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 19838B: movss xmm1, dword ptr [0x3a7d24] */
    xm1.u[0] = U32(0x003A7D24u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 198393: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 198396: jbe 0x19851f */
    if (CC_BE(fl)) goto L_19851F;
    /* 19839C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19839D: push 0x411930 */
    esp -= 4;
    P_U32(esp, 0) = 0x411930u;
    /* 1983A2: mov edx, edi */
    edx = edi;
    /* 1983A4: call 0x141a40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00141A40)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1983A9: mov eax, 1 */
    eax = 0x1u;
    /* 1983AE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1983AF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1983B0: mov esp, ebp */
    esp = ebp;
    /* 1983B2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1983B3: ret  */
    goto Lret;
L_1983B4: ;
    /* 1983B4: movss xmm1, dword ptr [0x3b2164] */
    xm1.u[0] = U32(0x003B2164u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1983BC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1983BF: jbe 0x19851f */
    if (CC_BE(fl)) goto L_19851F;
    /* 1983C5: mov esi, dword ptr [esi + 0x204] */
    esi = U32((esi + 0x204u), 0);
    /* 1983CB: mov edi, dword ptr [edi + 0x204] */
    edi = U32((edi + 0x204u), 0);
    /* 1983D1: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 1983D5: movaps xmm1, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm1, (edi + 0x30u));
    /* 1983D9: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1983DC: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1983E0: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 1983E5: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1983EA: movaps xmm1, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm1, (esi + 0x20u));
    /* 1983EE: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1983F1: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1983F4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1983F7: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1983FB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1983FF: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 198402: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 198406: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 198409: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 19840D: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 198411: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 198415: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 19841A: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 198420: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 198423: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 198426: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 19842A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 19842E: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 198431: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 198435: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19843D: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 198441: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 198445: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 198449: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 19844C: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 198450: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 198454: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 19845A: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 198460: sqrtss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x10u), 0));
    /* 198466: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 19846C: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 198472: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 198478: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 19847C: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 198480: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 198482: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 198486: movss xmm0, dword ptr [0x39a61c] */
    xm0.u[0] = U32(0x0039A61Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19848E: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* 198494: mulss xmm0, dword ptr [0x396138] */
    xm0.f[0] = xm0.f[0] * F32(0x00396138u, 0);
    /* 19849C: movss xmm1, dword ptr [0x41ab68] */
    xm1.u[0] = U32(0x0041AB68u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1984A4: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1984A7: ja 0x1984ba */
    if (CC_A(fl)) goto L_1984BA;
    /* 1984A9: movss xmm3, dword ptr [0x3b1dc4] */
    xm3.u[0] = U32(0x003B1DC4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1984B1: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 1984B5: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 1984B8: jbe 0x19851f */
    if (CC_BE(fl)) goto L_19851F;
L_1984BA: ;
    /* 1984BA: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1984C0: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1984C6: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1984CA: and ecx, 0xbf800000 */
    ecx = lf_logic(&fl, ecx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1984D0: or ecx, 0x3f800000 */
    ecx = lf_logic(&fl, ecx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1984D6: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1984DA: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1984E0: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 1984E6: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1984EA: and edx, 0xbf800000 */
    edx = lf_logic(&fl, edx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1984F0: or edx, 0x3f800000 */
    edx = lf_logic(&fl, edx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1984F6: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1984FA: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 198500: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 198503: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 198504: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 198507: jp 0x198514 */
    if (CC_P(fl)) goto L_198514;
    /* 198509: mov eax, 3 */
    eax = 0x3u;
    /* 19850E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19850F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 198510: mov esp, ebp */
    esp = ebp;
    /* 198512: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 198513: ret  */
    goto Lret;
L_198514: ;
    /* 198514: mov eax, 2 */
    eax = 0x2u;
    /* 198519: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19851A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19851B: mov esp, ebp */
    esp = ebp;
    /* 19851D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19851E: ret  */
    goto Lret;
L_19851F: ;
    /* 19851F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 198520: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 198522: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 198523: mov esp, ebp */
    esp = ebp;
    /* 198525: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 198526: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
