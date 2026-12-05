/* 0x002FD386 — elevado automáticamente de 234 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FD1AC(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002FD386(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7354);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2FD386: ;
    /* 2FD386: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD387: mov ebp, esp */
    ebp = esp;
    /* 2FD389: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD38C: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 2FD38F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD390: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD391: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD392: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD395: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD399: mov esi, ecx */
    esi = ecx;
    /* 2FD39B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD39D: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 2FD3A0: mov eax, dword ptr [eax + 0x160] */
    eax = U32((eax + 0x160u), 0);
    /* 2FD3A6: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD3AA: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2FD3AD: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD3B0: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD3B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD3B4: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 2FD3B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD3B8: call 0x2fd1ac */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_002FD1AC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44)); esp += 20;
    /* 2FD3BD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FD3BF: ;
    /* 2FD3BF: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2FD3C1: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FD3C4: mov dword ptr [eax + ecx + 0x1b8], edx */
    U32((eax + ecx + 0x1B8u), 0) = (uint32_t)(edx);
    /* 2FD3CB: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2FD3CD: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FD3D0: mov dword ptr [eax + ecx + 0x1bc], edx */
    U32((eax + ecx + 0x1BCu), 0) = (uint32_t)(edx);
    /* 2FD3D7: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD3DA: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD3DD: jl 0x2fd3bf */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FD3BF; }
    /* 2FD3DF: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 2FD3E2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD3E4: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD3E7: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD3EB: mov ecx, esi */
    ecx = esi;
    /* 2FD3ED: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 2FD3F0: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD3F4: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2FD3F7: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD3FA: push dword ptr [eax + 0x160] */
    { uint32_t lf_v = U32((eax + 0x160u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD400: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 2FD403: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD404: call 0x2fd1ac */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_002FD1AC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44)); esp += 20;
    /* 2FD409: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FD40B: ;
    /* 2FD40B: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2FD40D: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FD410: mov dword ptr [eax + ecx + 0x20c], edx */
    U32((eax + ecx + 0x20Cu), 0) = (uint32_t)(edx);
    /* 2FD417: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2FD419: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FD41C: mov dword ptr [eax + ecx + 0x210], edx */
    U32((eax + ecx + 0x210u), 0) = (uint32_t)(edx);
    /* 2FD423: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD426: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD429: jl 0x2fd40b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FD40B; }
    /* 2FD42B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD42D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_2FD42F: ;
    /* 2FD42F: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 2FD432: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FD434: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD437: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD43B: mov ecx, esi */
    ecx = esi;
    /* 2FD43D: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 2FD440: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD444: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2FD447: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FD44A: push dword ptr [edi + eax + 0xec] */
    { uint32_t lf_v = U32((edi + eax + 0xECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD451: lea eax, [ebx + eax + 0x1d8] */
    eax = (ebx + eax + 0x1D8u);
    /* 2FD458: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FD459: call 0x2fd1ac */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_002FD1AC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44)); esp += 20;
    /* 2FD45E: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD461: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD464: cmp edi, 0x20 */
    (void)lf_sub(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FD467: jl 0x2fd42f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FD42F; }
    /* 2FD469: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FD46A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FD46B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FD46C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FD46D: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
