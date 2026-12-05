/* 0x00340543 — elevado automáticamente de 149 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031E9DF(void);
extern void fn_0033CCD4(void);
extern void fn_0033F97C(void);
extern void fn_00341F38(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00340543(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(8202);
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
    esp = lf_base + 160 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_340543: ;
    /* 340543: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340544: mov ebp, esp */
    ebp = esp;
    /* 340546: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340547: mov esi, ecx */
    esi = ecx;
    /* 340549: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 34054C: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 340551: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340553: je 0x3405ce */
    if (CC_E(fl)) goto L_3405CE;
    /* 340555: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 340558: cmp eax, dword ptr [esi + 0x268] */
    (void)lf_sub(&fl, eax, U32((esi + 0x268u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34055E: je 0x3405ce */
    if (CC_E(fl)) goto L_3405CE;
    /* 340560: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340561: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 340567: mov ecx, dword ptr [esi + 0xaec] */
    ecx = U32((esi + 0xAECu), 0);
    /* 34056D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34056F: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 340571: je 0x34057d */
    if (CC_E(fl)) goto L_34057D;
    /* 340573: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340576: call 0x31e9df */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031E9DF)(P_U32(esp, 0));
    /* 34057B: jmp 0x34057f */
    goto L_34057F;
L_34057D: ;
    /* 34057D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_34057F: ;
    /* 34057F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340581: je 0x3405c7 */
    if (CC_E(fl)) goto L_3405C7;
    /* 340583: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340584: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340587: mov ecx, esi */
    ecx = esi;
    /* 340589: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34058C: call 0x33ccd4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033CCD4)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 340591: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340593: jne 0x3405ad */
    if (CC_NE(fl)) goto L_3405AD;
    /* 340595: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340598: mov ecx, esi */
    ecx = esi;
    /* 34059A: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34059D: call 0x33f97c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033F97C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3405A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3405A4: jne 0x3405ad */
    if (CC_NE(fl)) goto L_3405AD;
    /* 3405A6: mov esi, 0x2776 */
    esi = 0x2776u;
    /* 3405AB: jmp 0x3405ba */
    goto L_3405BA;
L_3405AD: ;
    /* 3405AD: or byte ptr [eax], 0x10 */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | 0x10u, 0xFFu, 0x80u));
    /* 3405B0: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 3405B3: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3405B6: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 3405B8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_3405BA: ;
    /* 3405BA: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 3405BC: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 3405C2: mov eax, esi */
    eax = esi;
    /* 3405C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3405C5: jmp 0x3405d3 */
    goto L_3405D3;
L_3405C7: ;
    /* 3405C7: mov esi, 0x2726 */
    esi = 0x2726u;
    /* 3405CC: jmp 0x3405ba */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3405BA; }
L_3405CE: ;
    /* 3405CE: mov eax, 0x2726 */
    eax = 0x2726u;
L_3405D3: ;
    /* 3405D3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3405D4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3405D5: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
