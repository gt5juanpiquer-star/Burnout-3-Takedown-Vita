/* 0x00340422 — elevado automáticamente de 289 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033C3BF(void);
extern void fn_0033CC7E(void);
extern void fn_0033E22C(void);
extern void fn_0033E312(void);
extern void fn_0033F90F(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00340422(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8201);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_340422: ;
    /* 340422: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340423: mov ebp, esp */
    ebp = esp;
    /* 340425: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 340428: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34042B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34042C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34042D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34042E: mov ebx, ecx */
    ebx = ecx;
    /* 340430: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 340432: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 340433: lea edi, [eax + 0xa] */
    edi = (eax + 0xAu);
    /* 340436: lea esi, [ebx + 0x1e0] */
    esi = (ebx + 0x1E0u);
    /* 34043C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34043E: repe cmpsw word ptr [esi], word ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 340441: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 340444: jne 0x340456 */
    if (CC_NE(fl)) goto L_340456;
    /* 340446: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 340449: mov dword ptr [eax], 0x100007f */
    U32((eax), 0) = (uint32_t)(0x100007Fu);
    /* 34044F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340451: jmp 0x34053c */
    goto L_34053C;
L_340456: ;
    /* 340456: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 340459: mov cl, byte ptr [esi] */
    SET_LO8(ecx, U8((esi), 0));
    /* 34045B: and cl, 0xe0 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xE0u, 0xFFu, 0x80u));
    /* 34045E: cmp cl, 0x80 */
    (void)lf_sub(&fl, LO8(ecx), 0x80u, 0xFFu, 0x80u);
    /* 340461: jne 0x340473 */
    if (CC_NE(fl)) goto L_340473;
    /* 340463: cmp dword ptr [eax + 4], 0 */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 340467: jne 0x340473 */
    if (CC_NE(fl)) goto L_340473;
    /* 340469: mov eax, 0x2726 */
    eax = 0x2726u;
    /* 34046E: jmp 0x34053c */
    goto L_34053C;
L_340473: ;
    /* 340473: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 340479: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34047A: mov ecx, ebx */
    ecx = ebx;
    /* 34047C: mov byte ptr [ebp - 8], al */
    U8((ebp + 0xFFFFFFF8u), 0) = (uint8_t)(LO8(eax));
    /* 34047F: call 0x33c3bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C3BF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 340484: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340486: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 340489: jne 0x340495 */
    if (CC_NE(fl)) goto L_340495;
    /* 34048B: mov esi, 0x2726 */
    esi = 0x2726u;
    /* 340490: jmp 0x340531 */
    goto L_340531;
L_340495: ;
    /* 340495: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340496: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340499: mov ecx, ebx */
    ecx = ebx;
    /* 34049B: call 0x33cc7e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033CC7E)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3404A0: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3404A4: mov ebx, eax */
    ebx = eax;
    /* 3404A6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3404A8: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3404AA: lea edi, [ebp - 0xc] */
    edi = (ebp + 0xFFFFFFF4u);
    /* 3404AD: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3404AE: je 0x3404fa */
    if (CC_E(fl)) goto L_3404FA;
    /* 3404B0: test byte ptr [ebx], 2 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x2u, 0xFFu, 0x80u);
    /* 3404B3: mov eax, dword ptr [ebx + 0xe8] */
    eax = U32((ebx + 0xE8u), 0);
    /* 3404B9: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 3404BC: mov eax, dword ptr [ebx + 0xec] */
    eax = U32((ebx + 0xECu), 0);
    /* 3404C2: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 3404C5: je 0x3404e3 */
    if (CC_E(fl)) goto L_3404E3;
    /* 3404C7: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 3404CA: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 3404CC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3404CD: lea esi, [ebx + 0xc4] */
    esi = (ebx + 0xC4u);
    /* 3404D3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3404D5: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 3404D7: je 0x3404e3 */
    if (CC_E(fl)) goto L_3404E3;
    /* 3404D9: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3404DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3404DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3404DE: call 0x33e22c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033E22C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3404E3: ;
    /* 3404E3: cmp byte ptr [ebx + 2], 1 */
    (void)lf_sub(&fl, U8((ebx + 0x2u), 0), 0x1u, 0xFFu, 0x80u);
    /* 3404E7: jne 0x3404f6 */
    if (CC_NE(fl)) goto L_3404F6;
    /* 3404E9: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3404EC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3404EE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3404EF: call 0x33e312 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0033E312)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3404F4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_3404F6: ;
    /* 3404F6: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3404F8: jne 0x340527 */
    if (CC_NE(fl)) goto L_340527;
L_3404FA: ;
    /* 3404FA: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3404FD: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 340500: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340503: call 0x33f90f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033F90F)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 340508: mov ebx, eax */
    ebx = eax;
    /* 34050A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34050C: jne 0x340515 */
    if (CC_NE(fl)) goto L_340515;
    /* 34050E: mov esi, 0x2776 */
    esi = 0x2776u;
    /* 340513: jmp 0x340531 */
    goto L_340531;
L_340515: ;
    /* 340515: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 340518: mov dword ptr [ebx + 0xe8], eax */
    U32((ebx + 0xE8u), 0) = (uint32_t)(eax);
    /* 34051E: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 340521: mov dword ptr [ebx + 0xec], eax */
    U32((ebx + 0xECu), 0) = (uint32_t)(eax);
L_340527: ;
    /* 340527: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 34052A: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 34052D: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 34052F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_340531: ;
    /* 340531: mov cl, byte ptr [ebp - 8] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFF8u), 0));
    /* 340534: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 34053A: mov eax, esi */
    eax = esi;
L_34053C: ;
    /* 34053C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34053D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34053E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34053F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 340540: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
