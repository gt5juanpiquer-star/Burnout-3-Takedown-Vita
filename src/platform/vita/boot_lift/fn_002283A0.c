/* 0x002283A0 — elevado automáticamente de 167 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00228280(void);
extern void fn_00228450(void);
extern void fn_00229250(void);
extern void fn_00229310(void);
extern void fn_00229870(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002283A0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6070);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2283A0: ;
    /* 2283A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2283A1: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 2283A5: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2283A7: jne 0x2283b0 */
    if (CC_NE(fl)) goto L_2283B0;
    /* 2283A9: mov eax, 0x181a */
    eax = 0x181Au;
    /* 2283AE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2283AF: ret  */
    goto Lret;
L_2283B0: ;
    /* 2283B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2283B1: push 0x8010 */
    esp -= 4;
    P_U32(esp, 0) = 0x8010u;
    /* 2283B6: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 2283B8: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2283BD: mov esi, eax */
    esi = eax;
    /* 2283BF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2283C2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2283C4: mov dword ptr [ebx], esi */
    U32((ebx), 0) = (uint32_t)(esi);
    /* 2283C6: jne 0x2283d0 */
    if (CC_NE(fl)) goto L_2283D0;
    /* 2283C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2283C9: mov eax, 0x1770 */
    eax = 0x1770u;
    /* 2283CE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2283CF: ret  */
    goto Lret;
L_2283D0: ;
    /* 2283D0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2283D4: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 2283D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2283D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2283D9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2283DA: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* 2283DD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2283DE: mov byte ptr [esi + 0xc], 0xb */
    U8((esi + 0xCu), 0) = (uint8_t)(0xBu);
    /* 2283E2: mov dword ptr [esi], 0xface */
    U32((esi), 0) = (uint32_t)(0xFACEu);
    /* 2283E8: call 0x229310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00229310)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2283ED: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2283F0: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 2283F3: je 0x228407 */
    if (CC_E(fl)) goto L_228407;
L_2283F5: ;
    /* 2283F5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2283F6: call 0x228280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00228280)(P_U32(esp, 0));
    /* 2283FB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_2283FE: ;
    /* 2283FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2283FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228400: mov eax, 0x1770 */
    eax = 0x1770u;
    /* 228405: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 228406: ret  */
    goto Lret;
L_228407: ;
    /* 228407: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 228409: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22840A: call 0x229250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00229250)(P_U32(esp, 0));
    /* 22840F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 228412: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 228415: jne 0x2283f5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2283F5; }
    /* 228417: push 0x8011 */
    esp -= 4;
    P_U32(esp, 0) = 0x8011u;
    /* 22841C: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 22841E: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228423: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 228426: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228428: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 22842B: je 0x2283fe */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2283FE; }
    /* 22842D: add esi, 0x24 */
    esi = lf_add(&fl, esi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 228430: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228431: call 0x228450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00228450)(P_U32(esp, 0));
    /* 228436: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 228439: neg ax */
    SET_LO16(eax, lf_neg(&fl, LO16(eax), 0xFFFFu, 0x8000u));
    /* 22843C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22843D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22843E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22843F: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228441: and eax, 0x1770 */
    eax = lf_logic(&fl, eax & 0x1770u, 0xFFFFFFFFu, 0x80000000u);
    /* 228446: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
