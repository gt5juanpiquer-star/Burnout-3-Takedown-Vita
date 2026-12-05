/* 0x001AF520 — elevado automáticamente de 117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AF5F0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001AF520(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3783);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1AF520: ;
    /* 1AF520: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AF521: mov ebx, ecx */
    ebx = ecx;
    /* 1AF523: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1AF527: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AF528: mov eax, ecx */
    eax = ecx;
    /* 1AF52A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AF52B: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* 1AF52E: mov edi, edi */
    edi = edi;
L_1AF530: ;
    /* 1AF530: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 1AF532: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AF533: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1AF535: jne 0x1af530 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1AF530; }
    /* 1AF537: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF539: mov edx, eax */
    edx = eax;
    /* 1AF53B: call 0x1af5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AF5F0)(ecx, edx);
    /* 1AF540: mov ecx, dword ptr [ebx + 0xe528] */
    ecx = U32((ebx + 0xE528u), 0);
    /* 1AF546: mov edi, eax */
    edi = eax;
    /* 1AF548: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 1AF54B: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF54E: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF551: jle 0x1af57f */
    if (CC_LE(fl)) goto L_1AF57F;
    /* 1AF553: mov ebx, dword ptr [ebx + 0xe52c] */
    ebx = U32((ebx + 0xE52Cu), 0);
    /* 1AF559: lea esp, [esp] */
    esp = (esp);
L_1AF560: ;
    /* 1AF560: lea eax, [ecx + esi] */
    eax = (ecx + esi);
    /* 1AF563: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AF564: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF566: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF568: mov edx, dword ptr [ebx + eax*8 + 4] */
    edx = U32((ebx + eax * 8 + 0x4u), 0);
    /* 1AF56C: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF56E: je 0x1af587 */
    if (CC_E(fl)) goto L_1AF587;
    /* 1AF570: cmovg ecx, eax */
    if (CC_G(fl)) { ecx = eax; }
    /* 1AF573: cmovle esi, eax */
    if (CC_LE(fl)) { esi = eax; }
    /* 1AF576: mov edx, ecx */
    edx = ecx;
    /* 1AF578: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF57A: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF57D: jg 0x1af560 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1AF560; }
L_1AF57F: ;
    /* 1AF57F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AF580: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AF581: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1AF583: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AF584: ret 4 */
    goto Lret;
L_1AF587: ;
    /* 1AF587: mov ecx, dword ptr [ebx + eax*8] */
    ecx = U32((ebx + eax * 8), 0);
    /* 1AF58A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AF58B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF58D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AF58E: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 1AF591: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AF592: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
