/* 0x00228280 — elevado automáticamente de 135 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002292C0(void);
extern void fn_00229420(void);
extern void fn_002298B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00228280(uint32_t a_s0)
{
    XB_COV(6068);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_228280: ;
    /* 228280: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 228284: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228286: jne 0x22828e */
    if (CC_NE(fl)) goto L_22828E;
    /* 228288: mov eax, 0x181a */
    eax = 0x181Au;
    /* 22828D: ret  */
    goto Lret;
L_22828E: ;
    /* 22828E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22828F: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 228291: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 228293: je 0x228300 */
    if (CC_E(fl)) goto L_228300;
    /* 228295: cmp dword ptr [esi], 0xface */
    (void)lf_sub(&fl, U32((esi), 0), 0xFACEu, 0xFFFFFFFFu, 0x80000000u);
    /* 22829B: jne 0x228300 */
    if (CC_NE(fl)) goto L_228300;
    /* 22829D: cmp byte ptr [esi + 0xc], 0xb */
    (void)lf_sub(&fl, U8((esi + 0xCu), 0), 0xBu, 0xFFu, 0x80u);
    /* 2282A1: je 0x2282aa */
    if (CC_E(fl)) goto L_2282AA;
    /* 2282A3: mov eax, 0x17e3 */
    eax = 0x17E3u;
    /* 2282A8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2282A9: ret  */
    goto Lret;
L_2282AA: ;
    /* 2282AA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2282AB: mov ebx, dword ptr [esi + 0x10] */
    ebx = U32((esi + 0x10u), 0);
    /* 2282AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2282AF: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* 2282B2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2282B3: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 2282B9: call 0x2292c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002292C0)(P_U32(esp, 0));
    /* 2282BE: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 2282C1: push 0x8011 */
    esp -= 4;
    P_U32(esp, 0) = 0x8011u;
    /* 2282C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2282C7: call 0x2298b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002298B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2282CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2282CD: call 0x229420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00229420)(P_U32(esp, 0));
    /* 2282D2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2282D5: lea eax, [esi + 0x24] */
    eax = (esi + 0x24u);
    /* 2282D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2282DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2282DB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2282DC: je 0x2282ee */
    if (CC_E(fl)) goto L_2282EE;
    /* 2282DE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2282E0: push 0x8012 */
    esp -= 4;
    P_U32(esp, 0) = 0x8012u;
    /* 2282E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2282E6: call 0x2298b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002298B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2282EB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_2282EE: ;
    /* 2282EE: push 0x8010 */
    esp -= 4;
    P_U32(esp, 0) = 0x8010u;
    /* 2282F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2282F4: call 0x2298b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002298B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2282F9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2282FC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2282FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2282FF: ret  */
    goto Lret;
L_228300: ;
    /* 228300: mov eax, 0x17d4 */
    eax = 0x17D4u;
    /* 228305: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228306: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
