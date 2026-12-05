/* 0x00166820 — elevado automáticamente de 435 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_00040CF0(void);
extern void fn_0015A1C0(void);
extern void fn_00162780(void);
extern void fn_00164FC0(void);
extern void fn_00166FD0(void);
extern void fn_001AF620(void);
typedef float (*lfs_float_u_u_f_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00166820(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3408);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    esp = lf_base + 384 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_166820: ;
    /* 166820: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166821: mov ebp, esp */
    ebp = esp;
    /* 166823: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 166826: sub esp, 0xc4 */
    esp = lf_sub(&fl, esp, 0xC4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16682C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16682D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 166830: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166831: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166832: mov edi, eax */
    edi = eax;
    /* 166834: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 166837: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 16683C: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 166840: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 166845: movaps xmm0, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm0, (edi + 0x20u));
    /* 166849: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 16684D: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 166852: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 166856: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166857: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps((esp + 0x64u), &xm0);
    /* 16685C: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 166861: mov al, byte ptr [ebx + 0x30] */
    SET_LO8(eax, U8((ebx + 0x30u), 0));
    /* 166864: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166866: jne 0x1668a3 */
    if (CC_NE(fl)) goto L_1668A3;
    /* 166868: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 16686B: mov ecx, dword ptr [eax + 0x1004] */
    ecx = U32((eax + 0x1004u), 0);
    /* 166871: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 166874: mov edx, dword ptr [ecx + eax + 0x320] */
    edx = U32((ecx + eax + 0x320u), 0);
    /* 16687B: mov eax, dword ptr [edx + 0x13f4] */
    eax = U32((edx + 0x13F4u), 0);
    /* 166881: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 166888: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166889: lea ecx, [edi + 0x70] */
    ecx = (edi + 0x70u);
    /* 16688C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16688D: call 0x162780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00162780)(P_U32(esp, 0), P_U32(esp, 4));
    /* 166892: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 166895: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 166897: jne 0x1668a3 */
    if (CC_NE(fl)) goto L_1668A3;
    /* 166899: movss xmm0, dword ptr [0x3b1c30] */
    xm0.u[0] = U32(0x003B1C30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1668A1: jmp 0x1668af */
    goto L_1668AF;
L_1668A3: ;
    /* 1668A3: movss xmm0, dword ptr [0x3b1e74] */
    xm0.u[0] = U32(0x003B1E74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1668AB: mov byte ptr [ebx + 0x30], 1 */
    U8((ebx + 0x30u), 0) = (uint8_t)(0x1u);
L_1668AF: ;
    /* 1668AF: mov edx, dword ptr [edi + 0x84] */
    edx = U32((edi + 0x84u), 0);
    /* 1668B5: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 1668B8: mov eax, dword ptr [eax + 0x204] */
    eax = U32((eax + 0x204u), 0);
    /* 1668BE: lea esi, [eax + 0x30] */
    esi = (eax + 0x30u);
    /* 1668C1: mov eax, ebx */
    eax = ebx;
    /* 1668C3: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1668C9: call 0x166fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00166FD0)(eax, esi);
    /* 1668CE: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 1668D1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1668D3: movaps xmm0, xmmword ptr [edi + 0x90] */
    lf_load_ps(&xm0, (edi + 0x90u));
    /* 1668DA: mov byte ptr [esp + 0x1c], al */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(LO8(eax));
    /* 1668DE: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1668E2: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 1668E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1668E6: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 1668E9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1668EA: mov edx, dword ptr [ecx + 0x74] */
    edx = U32((ecx + 0x74u), 0);
    /* 1668ED: mov ecx, dword ptr [edi + 0xbc] */
    ecx = U32((edi + 0xBCu), 0);
    /* 1668F3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1668F4: mov edx, dword ptr [edi + 0xb8] */
    edx = U32((edi + 0xB8u), 0);
    /* 1668FA: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1668FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1668FF: mov eax, dword ptr [edi + 0x9c] */
    eax = U32((edi + 0x9Cu), 0);
    /* 166905: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166906: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166907: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 16690B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16690C: mov edx, dword ptr [edi + 0x84] */
    edx = U32((edi + 0x84u), 0);
    /* 166912: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166913: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166914: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166915: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 166917: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 16691C: movss xmm0, dword ptr [edi + 0xb0] */
    xm0.u[0] = U32((edi + 0xB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166924: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166925: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* 166929: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16692B: call 0x15a1c0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_f_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0015A1C0)(ecx, edx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48)); xm0.f[0] = xb_xm0_ret; }
    esp += 52;      /* (18-nov) 15A1C0 acaba en ret 0x34 (retira sus 13 argumentos): faltaba y el resto de 166820 trabajaba con la pila 52 bytes corrida — la cámara del choque recibía datos desplazados y se quedaba pegada al coche */
    esp += 52;
    /* 166930: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 166933: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 166939: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 16693F: movss xmm0, dword ptr [edi + 0xb8] */
    xm0.u[0] = U32((edi + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166947: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 16694F: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* 166957: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16695D: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 166961: fptan  */
    fp[0] = x87_r24(tan(fp[0]));
    fp[1] = 1.0;
    /* 166963: ffree st(0) */
    /* 166965: fincstp  */
    /* 166967: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16696B: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 16696E: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 166971: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166977: mov eax, ecx */
    eax = ecx;
    /* 166979: mov edx, dword ptr [eax + 0x88] */
    edx = U32((eax + 0x88u), 0);
    /* 16697F: mov eax, dword ptr [eax + 0x84] */
    eax = U32((eax + 0x84u), 0);
    /* 166985: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166986: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 16698C: divss xmm0, dword ptr [ecx + 0x74] */
    xm0.f[0] = xm0.f[0] / F32((ecx + 0x74u), 0);
    /* 166991: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 166999: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16699A: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 16699E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16699F: lea edx, [esp + 0x7c] */
    edx = (esp + 0x7Cu);
    /* 1669A3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1669A4: lea ecx, [edi + 0x40] */
    ecx = (edi + 0x40u);
    /* 1669A7: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 1669AB: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1669B1: call 0x1af620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001AF620)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1669B6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1669B9: add edi, 0x70 */
    edi = lf_add(&fl, edi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1669BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1669BD: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 1669C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1669C2: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1669C5: call 0x164fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00164FC0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1669CA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1669CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1669CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1669CD: mov esp, ebp */
    esp = ebp;
    /* 1669CF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1669D0: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
