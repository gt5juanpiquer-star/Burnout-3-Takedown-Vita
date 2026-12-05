/* 0x002247B0 — elevado automáticamente de 1713 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00220DF0(void);
extern void fn_00220F40(void);
extern void fn_00221020(void);
extern void fn_002211A0(void);
extern void fn_00223260(void);
extern void fn_00223420(void);
extern void fn_002235F0(void);
extern void fn_002238B0(void);
extern void fn_00225900(void);
extern void fn_00225930(void);
extern void fn_00225990(void);
extern void fn_00226D20(void);
extern void fn_00227950(void);
extern void fn_002279B0(void);
extern void fn_00227A70(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002247B0(uint32_t a_s0)
{
    XB_COV(5995);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2880), esp;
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
    esp = lf_base + 2880 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2247B0: ;
    /* 2247B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2247B1: mov ebp, esp */
    ebp = esp;
    /* 2247B3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2247B6: sub esp, 0x97c */
    esp = lf_sub(&fl, esp, 0x97Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2247BC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2247BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2247BE: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2247C1: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2247C3: mov ebx, dword ptr [esi + 0x120] */
    ebx = U32((esi + 0x120u), 0);
    /* 2247C9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2247CA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2247CC: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2247CE: je 0x2248f8 */
    if (CC_E(fl)) goto L_2248F8;
    /* 2247D4: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* 2247DA: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 2247DD: jl 0x2248f8 */
    if (CC_L(fl)) goto L_2248F8;
    /* 2247E3: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2247E6: jg 0x2248f8 */
    if (CC_G(fl)) goto L_2248F8;
    /* 2247EC: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 2247EE: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 2247F1: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2247F3: jge 0x22481b */
    if (CC_GE(fl)) goto L_22481B;
    /* 2247F5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2247F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2247F7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2247F8: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2247FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2247FB: lea eax, [edx + ebx + 8] */
    eax = (edx + ebx + 0x8u);
    /* 2247FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224800: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224801: call 0x220f40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00220F40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 224806: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 224809: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22480B: jle 0x22480f */
    if (CC_LE(fl)) goto L_22480F;
    /* 22480D: add dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(lf_add(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_22480F: ;
    /* 22480F: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 224811: cmp ecx, dword ptr [ebx + 4] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 224814: jne 0x22481b */
    if (CC_NE(fl)) goto L_22481B;
    /* 224816: mov dword ptr [ebx + 4], edi */
    U32((ebx + 0x4u), 0) = (uint32_t)(edi);
    /* 224819: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
L_22481B: ;
    /* 22481B: mov eax, dword ptr [ebx + 0x4010] */
    eax = U32((ebx + 0x4010u), 0);
    /* 224821: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 224824: jge 0x22486a */
    if (CC_GE(fl)) goto L_22486A;
    /* 224826: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 224828: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224829: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22482A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22482B: mov edx, 4 */
    edx = 0x4u;
    /* 224830: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224832: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224833: lea eax, [eax + ebx + 0x4018] */
    eax = (eax + ebx + 0x4018u);
    /* 22483A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22483B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22483C: call 0x221020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00221020)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 224841: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 224844: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 224846: jle 0x22485e */
    if (CC_LE(fl)) goto L_22485E;
    /* 224848: mov ecx, dword ptr [ebx + 0x4010] */
    ecx = U32((ebx + 0x4010u), 0);
    /* 22484E: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224850: mov dword ptr [ebx + 0x4010], ecx */
    U32((ebx + 0x4010u), 0) = (uint32_t)(ecx);
    /* 224856: mov dword ptr [ebx + 0x400c], ecx */
    U32((ebx + 0x400Cu), 0) = (uint32_t)(ecx);
    /* 22485C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
L_22485E: ;
    /* 22485E: jge 0x22486a */
    if (CC_GE(fl)) goto L_22486A;
    /* 224860: mov dword ptr [esi + 0x11c], 1 */
    U32((esi + 0x11Cu), 0) = (uint32_t)(0x1u);
L_22486A: ;
    /* 22486A: cmp dword ptr [ebx + 0x4010], 4 */
    (void)lf_sub(&fl, U32((ebx + 0x4010u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 224871: jne 0x2248b7 */
    if (CC_NE(fl)) goto L_2248B7;
    /* 224873: movzx edx, byte ptr [ebx + 0x4019] */
    edx = U8((ebx + 0x4019u), 0);
    /* 22487A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22487C: mov ah, byte ptr [ebx + 0x4018] */
    SET_HI8(eax, U8((ebx + 0x4018u), 0));
    /* 224882: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 224884: cmp eax, 0x8000 */
    (void)lf_sub(&fl, eax, 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 224889: mov dword ptr [ebx + 0x4010], eax */
    U32((ebx + 0x4010u), 0) = (uint32_t)(eax);
    /* 22488F: jge 0x2248a9 */
    if (CC_GE(fl)) goto L_2248A9;
    /* 224891: movzx ecx, byte ptr [ebx + 0x401a] */
    ecx = U8((ebx + 0x401Au), 0);
    /* 224898: and eax, 0x3fff */
    eax = lf_logic(&fl, eax & 0x3FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22489D: lea edx, [ecx + eax + 3] */
    edx = (ecx + eax + 0x3u);
    /* 2248A1: mov dword ptr [ebx + 0x4010], edx */
    U32((ebx + 0x4010u), 0) = (uint32_t)(edx);
    /* 2248A7: jmp 0x2248b7 */
    goto L_2248B7;
L_2248A9: ;
    /* 2248A9: and eax, 0x7fff */
    eax = lf_logic(&fl, eax & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2248AE: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2248B1: mov dword ptr [ebx + 0x4010], eax */
    U32((ebx + 0x4010u), 0) = (uint32_t)(eax);
L_2248B7: ;
    /* 2248B7: mov ecx, dword ptr [ebx + 0x400c] */
    ecx = U32((ebx + 0x400Cu), 0);
    /* 2248BD: mov eax, dword ptr [ebx + 0x4010] */
    eax = U32((ebx + 0x4010u), 0);
    /* 2248C3: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2248C5: jge 0x2248f8 */
    if (CC_GE(fl)) goto L_2248F8;
    /* 2248C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2248C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2248C9: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2248CB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2248CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2248CD: lea eax, [ecx + ebx + 0x4018] */
    eax = (ecx + ebx + 0x4018u);
    /* 2248D4: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2248D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2248D7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2248D8: call 0x221020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00221020)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2248DD: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2248E0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2248E2: jle 0x2248ec */
    if (CC_LE(fl)) goto L_2248EC;
    /* 2248E4: add dword ptr [ebx + 0x400c], eax */
    U32((ebx + 0x400Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x400Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2248EA: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
L_2248EC: ;
    /* 2248EC: jge 0x2248f8 */
    if (CC_GE(fl)) goto L_2248F8;
    /* 2248EE: mov dword ptr [esi + 0x11c], 1 */
    U32((esi + 0x11Cu), 0) = (uint32_t)(0x1u);
L_2248F8: ;
    /* 2248F8: cmp dword ptr [esi + 0x118], 1 */
    (void)lf_sub(&fl, U32((esi + 0x118u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2248FF: jne 0x22495b */
    if (CC_NE(fl)) goto L_22495B;
    /* 224901: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 224904: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224905: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x8u), 0))(P_U32(esp, 0));
    /* 224908: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22490B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22490D: je 0x22495b */
    if (CC_E(fl)) goto L_22495B;
    /* 22490F: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 224912: cmp dword ptr [ecx + 4], edi */
    (void)lf_sub(&fl, U32((ecx + 0x4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 224915: jne 0x224923 */
    if (CC_NE(fl)) goto L_224923;
    /* 224917: mov dword ptr [esi + 0x118], 0x1001 */
    U32((esi + 0x118u), 0) = (uint32_t)(0x1001u);
    /* 224921: jmp 0x224951 */
    goto L_224951;
L_224923: ;
    /* 224923: mov dword ptr [esi + 0x118], 2 */
    U32((esi + 0x118u), 0) = (uint32_t)(0x2u);
    /* 22492D: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 224930: mov byte ptr [esi + 0x10f], al */
    U8((esi + 0x10Fu), 0) = (uint8_t)(LO8(eax));
    /* 224936: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 224939: mov byte ptr [esi + 0x10e], al */
    U8((esi + 0x10Eu), 0) = (uint8_t)(LO8(eax));
    /* 22493F: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 224942: mov byte ptr [esi + 0x10d], al */
    U8((esi + 0x10Du), 0) = (uint8_t)(LO8(eax));
    /* 224948: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22494B: mov byte ptr [esi + 0x10c], al */
    U8((esi + 0x10Cu), 0) = (uint8_t)(LO8(eax));
L_224951: ;
    /* 224951: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224952: call dword ptr [ecx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0xCu), 0))(P_U32(esp, 0));
    /* 224955: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 224958: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
L_22495B: ;
    /* 22495B: cmp dword ptr [esi + 0x118], 2 */
    (void)lf_sub(&fl, U32((esi + 0x118u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 224962: jne 0x224982 */
    if (CC_NE(fl)) goto L_224982;
    /* 224964: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 224966: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 224968: lea edx, [esi + 0x108] */
    edx = (esi + 0x108u);
    /* 22496E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22496F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224970: call 0x220df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00220DF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224975: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 224978: mov dword ptr [esi + 0x118], 3 */
    U32((esi + 0x118u), 0) = (uint32_t)(0x3u);
L_224982: ;
    /* 224982: cmp dword ptr [esi + 0x118], 3 */
    (void)lf_sub(&fl, U32((esi + 0x118u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 224989: jne 0x2249d1 */
    if (CC_NE(fl)) goto L_2249D1;
    /* 22498B: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 22498D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22498E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22498F: push 0x73746174 */
    esp -= 4;
    P_U32(esp, 0) = 0x73746174u;
    /* 224994: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224995: call 0x2211a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_002211A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 22499A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22499D: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22499F: jle 0x2249bb */
    if (CC_LE(fl)) goto L_2249BB;
    /* 2249A1: mov edx, ebx */
    edx = ebx;
    /* 2249A3: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2249A5: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2249A7: and edx, 0xfffffff6 */
    edx = lf_logic(&fl, edx & 0xFFFFFFF6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2249AA: add edx, 0x14 */
    edx = lf_add(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2249AD: mov dword ptr [esi + 0x118], edx */
    U32((esi + 0x118u), 0) = (uint32_t)(edx);
    /* 2249B3: mov dword ptr [esi + 0x11c], edi */
    U32((esi + 0x11Cu), 0) = (uint32_t)(edi);
    /* 2249B9: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
L_2249BB: ;
    /* 2249BB: jge 0x2249d1 */
    if (CC_GE(fl)) goto L_2249D1;
    /* 2249BD: mov dword ptr [esi + 0x118], 0x1002 */
    U32((esi + 0x118u), 0) = (uint32_t)(0x1002u);
    /* 2249C7: mov dword ptr [esi + 0x11c], 1 */
    U32((esi + 0x11Cu), 0) = (uint32_t)(0x1u);
L_2249D1: ;
    /* 2249D1: cmp dword ptr [esi + 0x118], 0xa */
    (void)lf_sub(&fl, U32((esi + 0x118u), 0), 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 2249D8: jne 0x224a7d */
    if (CC_NE(fl)) goto L_224A7D;
    /* 2249DE: mov cx, word ptr [0x371008] */
    SET_LO16(ecx, U16(0x00371008u, 0));
    /* 2249E5: mov dl, byte ptr [0x37100a] */
    SET_LO8(edx, U8(0x0037100Au, 0));
    /* 2249EB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2249ED: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* 2249F1: mov dword ptr [esp + 0x74], eax */
    P_U32((esp + 0x74u), 0) = (uint32_t)(eax);
    /* 2249F5: mov word ptr [esp + 0x78], ax */
    P_U16((esp + 0x78u), 0) = (uint16_t)(LO16(eax));
    /* 2249FA: mov word ptr [esp + 0x79], cx */
    P_U16((esp + 0x79u), 0) = (uint16_t)(LO16(ecx));
    /* 2249FF: mov byte ptr [esp + 0x71], al */
    P_U8((esp + 0x71u), 0) = (uint8_t)(LO8(eax));
    /* 224A03: mov byte ptr [esp + 0x73], al */
    P_U8((esp + 0x73u), 0) = (uint8_t)(LO8(eax));
    /* 224A07: mov byte ptr [esp + 0x75], al */
    P_U8((esp + 0x75u), 0) = (uint8_t)(LO8(eax));
    /* 224A0B: mov byte ptr [esp + 0x76], al */
    P_U8((esp + 0x76u), 0) = (uint8_t)(LO8(eax));
    /* 224A0F: mov byte ptr [esp + 0x7b], dl */
    P_U8((esp + 0x7Bu), 0) = (uint8_t)(LO8(edx));
    /* 224A13: mov byte ptr [esp + 0x70], 1 */
    P_U8((esp + 0x70u), 0) = (uint8_t)(0x1u);
    /* 224A18: mov byte ptr [esp + 0x72], 2 */
    P_U8((esp + 0x72u), 0) = (uint8_t)(0x2u);
    /* 224A1D: mov byte ptr [esp + 0x74], 3 */
    P_U8((esp + 0x74u), 0) = (uint8_t)(0x3u);
    /* 224A22: mov eax, dword ptr [ebx + 0x81b4] */
    eax = U32((ebx + 0x81B4u), 0);
    /* 224A28: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 224A2B: mov byte ptr [esp + 0x77], al */
    P_U8((esp + 0x77u), 0) = (uint8_t)(LO8(eax));
    /* 224A2F: mov cl, byte ptr [ebx + 0x81b4] */
    SET_LO8(ecx, U8((ebx + 0x81B4u), 0));
    /* 224A35: mov byte ptr [esp + 0x78], cl */
    P_U8((esp + 0x78u), 0) = (uint8_t)(LO8(ecx));
    /* 224A39: mov ecx, dword ptr [ebx + 0x81b4] */
    ecx = U32((ebx + 0x81B4u), 0);
    /* 224A3F: mov edx, ecx */
    edx = ecx;
    /* 224A41: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 224A44: lea esi, [ebx + 0x81b8] */
    esi = (ebx + 0x81B8u);
    /* 224A4A: lea edi, [esp + 0x7c] */
    edi = (esp + 0x7Cu);
    /* 224A4E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 224A50: mov ecx, edx */
    ecx = edx;
    /* 224A52: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 224A55: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 224A57: mov eax, dword ptr [ebx + 0x81b4] */
    eax = U32((ebx + 0x81B4u), 0);
    /* 224A5D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 224A60: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 224A63: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224A64: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 224A68: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224A69: mov eax, esi */
    eax = esi;
    /* 224A6B: call 0x223420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00223420)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 224A70: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 224A73: mov dword ptr [esi + 0x118], 0xb */
    U32((esi + 0x118u), 0) = (uint32_t)(0xBu);
L_224A7D: ;
    /* 224A7D: cmp dword ptr [esi + 0x118], 0xb */
    (void)lf_sub(&fl, U32((esi + 0x118u), 0), 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 224A84: jne 0x224b50 */
    if (CC_NE(fl)) goto L_224B50;
    /* 224A8A: mov eax, dword ptr [ebx + 0x4010] */
    eax = U32((ebx + 0x4010u), 0);
    /* 224A90: cmp dword ptr [ebx + 0x400c], eax */
    (void)lf_sub(&fl, U32((ebx + 0x400Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224A96: jne 0x224b50 */
    if (CC_NE(fl)) goto L_224B50;
    /* 224A9C: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 224A9F: jle 0x224b50 */
    if (CC_LE(fl)) goto L_224B50;
    /* 224AA5: mov eax, esi */
    eax = esi;
    /* 224AA7: call 0x2235f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002235F0)(eax);
    /* 224AAC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 224AAE: mov dh, byte ptr [eax + 7] */
    SET_HI8(edx, U8((eax + 0x7u), 0));
    /* 224AB1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 224AB3: mov ch, byte ptr [eax + 5] */
    SET_HI8(ecx, U8((eax + 0x5u), 0));
    /* 224AB6: lea edi, [eax + 0xb] */
    edi = (eax + 0xBu);
    /* 224AB9: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 224ABC: mov cl, byte ptr [eax + 6] */
    SET_LO8(ecx, U8((eax + 0x6u), 0));
    /* 224ABF: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 224AC3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 224AC5: mov dh, byte ptr [eax + 9] */
    SET_HI8(edx, U8((eax + 0x9u), 0));
    /* 224AC8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224AC9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224ACA: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 224ACE: mov dl, byte ptr [eax + 0xa] */
    SET_LO8(edx, U8((eax + 0xAu), 0));
    /* 224AD1: lea eax, [ebx + 0x81f4] */
    eax = (ebx + 0x81F4u);
    /* 224AD7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224AD8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224AD9: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 224ADD: call 0x2238b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_002238B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 224AE2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 224AE5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224AE7: jge 0x224af5 */
    if (CC_GE(fl)) goto L_224AF5;
    /* 224AE9: mov dword ptr [esi + 0x118], 0x1003 */
    U32((esi + 0x118u), 0) = (uint32_t)(0x1003u);
    /* 224AF3: jmp 0x224b50 */
    goto L_224B50;
L_224AF5: ;
    /* 224AF5: add edi, dword ptr [esp + 0x14] */
    edi = lf_add(&fl, edi, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 224AF9: mov edx, edi */
    edx = edi;
    /* 224AFB: mov ax, word ptr [edx] */
    SET_LO16(eax, U16((edx), 0));
    /* 224AFE: lea ecx, [ebx + 0x8020] */
    ecx = (ebx + 0x8020u);
    /* 224B04: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 224B07: mov dl, byte ptr [edx + 2] */
    SET_LO8(edx, U8((edx + 0x2u), 0));
    /* 224B0A: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 224B0E: mov byte ptr [ecx + 2], dl */
    U8((ecx + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 224B11: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 224B15: mov dword ptr [ebx + 0x81d0], ecx */
    U32((ebx + 0x81D0u), 0) = (uint32_t)(ecx);
    /* 224B1B: mov edx, ecx */
    edx = ecx;
    /* 224B1D: lea esi, [edi + eax] */
    esi = (edi + eax);
    /* 224B20: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 224B23: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 224B26: lea edi, [ebx + 0x81d4] */
    edi = (ebx + 0x81D4u);
    /* 224B2C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 224B2E: mov ecx, edx */
    ecx = edx;
    /* 224B30: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 224B33: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 224B35: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 224B38: mov dword ptr [eax + 0x118], 0xc */
    U32((eax + 0x118u), 0) = (uint32_t)(0xCu);
    /* 224B42: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224B44: mov dword ptr [ebx + 0x4010], eax */
    U32((ebx + 0x4010u), 0) = (uint32_t)(eax);
    /* 224B4A: mov dword ptr [ebx + 0x400c], eax */
    U32((ebx + 0x400Cu), 0) = (uint32_t)(eax);
L_224B50: ;
    /* 224B50: cmp dword ptr [esi + 0x118], 0xc */
    (void)lf_sub(&fl, U32((esi + 0x118u), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 224B57: jne 0x224cf4 */
    if (CC_NE(fl)) goto L_224CF4;
    /* 224B5D: movzx eax, byte ptr [ebx + 0x8022] */
    eax = U8((ebx + 0x8022u), 0);
    /* 224B64: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 224B67: lea edi, [ebx + 0x86bc] */
    edi = (ebx + 0x86BCu);
    /* 224B6D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224B6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224B6F: lea esi, [ebx + 0x8028] */
    esi = (ebx + 0x8028u);
    /* 224B75: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224B76: mov dword ptr [ebx + 0x8024], eax */
    U32((ebx + 0x8024u), 0) = (uint32_t)(eax);
    /* 224B7C: call 0x223260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00223260)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224B81: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 224B85: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224B86: call 0x225900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00225900)(P_U32(esp, 0));
    /* 224B8B: mov edx, dword ptr [ebx + 0x8024] */
    edx = U32((ebx + 0x8024u), 0);
    /* 224B91: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224B92: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 224B96: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224B97: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224B98: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224B9D: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 224B9F: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 224BA3: push 0x3ac7f4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC7F4u;
    /* 224BA8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224BA9: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224BAE: mov edx, dword ptr [ebx + 0x81b4] */
    edx = U32((ebx + 0x81B4u), 0);
    /* 224BB4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224BB5: lea eax, [ebx + 0x81b8] */
    eax = (ebx + 0x81B8u);
    /* 224BBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224BBC: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 224BC0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224BC1: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224BC6: mov edx, dword ptr [ebx + 0x81d0] */
    edx = U32((ebx + 0x81D0u), 0);
    /* 224BCC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224BCD: lea eax, [ebx + 0x81d4] */
    eax = (ebx + 0x81D4u);
    /* 224BD3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224BD4: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 224BD8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224BD9: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224BDE: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 224BE1: lea eax, [ebx + 0x80ac] */
    eax = (ebx + 0x80ACu);
    /* 224BE7: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 224BE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224BEA: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 224BEE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224BEF: mov dword ptr [ebx + 0x80a8], 0x10 */
    U32((ebx + 0x80A8u), 0) = (uint32_t)(0x10u);
    /* 224BF9: call 0x225990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224BFE: mov eax, dword ptr [ebx + 0x80a8] */
    eax = U32((ebx + 0x80A8u), 0);
    /* 224C04: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 224C06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224C07: lea eax, [ebx + 0x80ac] */
    eax = (ebx + 0x80ACu);
    /* 224C0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224C0E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224C0F: call 0x226d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00226D20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 224C14: mov ecx, dword ptr [ebx + 0x8634] */
    ecx = U32((ebx + 0x8634u), 0);
    /* 224C1A: mov eax, dword ptr [ebx + 0x85ac] */
    eax = U32((ebx + 0x85ACu), 0);
    /* 224C20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224C21: lea edx, [ebx + 0x8638] */
    edx = (ebx + 0x8638u);
    /* 224C27: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224C28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224C29: lea ecx, [ebx + 0x85b0] */
    ecx = (ebx + 0x85B0u);
    /* 224C2F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224C30: lea edx, [esp + 0x49c] */
    edx = (esp + 0x49Cu);
    /* 224C37: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224C38: call 0x227950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00227950)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 224C3D: mov eax, dword ptr [ebx + 0x8024] */
    eax = U32((ebx + 0x8024u), 0);
    /* 224C43: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224C44: lea ecx, [esp + 0x4a4] */
    ecx = (esp + 0x4A4u);
    /* 224C4B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224C4C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224C4D: call 0x2279b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002279B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224C52: lea edx, [esp + 0x4ac] */
    edx = (esp + 0x4ACu);
    /* 224C59: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224C5A: call 0x227a70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00227A70)(P_U32(esp, 0));
    /* 224C5F: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 224C62: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224C64: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* 224C68: mov dword ptr [esp + 0x74], eax */
    P_U32((esp + 0x74u), 0) = (uint32_t)(eax);
    /* 224C6C: mov word ptr [esp + 0x78], ax */
    P_U16((esp + 0x78u), 0) = (uint16_t)(LO16(eax));
    /* 224C71: mov byte ptr [esp + 0x7a], al */
    P_U8((esp + 0x7Au), 0) = (uint8_t)(LO8(eax));
    /* 224C75: mov byte ptr [esp + 0x70], 2 */
    P_U8((esp + 0x70u), 0) = (uint8_t)(0x2u);
    /* 224C7A: mov cl, byte ptr [ebx + 0x8020] */
    SET_LO8(ecx, U8((ebx + 0x8020u), 0));
    /* 224C80: mov byte ptr [esp + 0x71], cl */
    P_U8((esp + 0x71u), 0) = (uint8_t)(LO8(ecx));
    /* 224C84: mov dl, byte ptr [ebx + 0x8021] */
    SET_LO8(edx, U8((ebx + 0x8021u), 0));
    /* 224C8A: mov byte ptr [esp + 0x72], dl */
    P_U8((esp + 0x72u), 0) = (uint8_t)(LO8(edx));
    /* 224C8E: mov al, byte ptr [ebx + 0x8022] */
    SET_LO8(eax, U8((ebx + 0x8022u), 0));
    /* 224C94: mov byte ptr [esp + 0x73], al */
    P_U8((esp + 0x73u), 0) = (uint8_t)(LO8(eax));
    /* 224C98: mov ecx, dword ptr [ebx + 0x85ac] */
    ecx = U32((ebx + 0x85ACu), 0);
    /* 224C9E: sar ecx, 8 */
    ecx = lf_sar(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 224CA1: mov byte ptr [esp + 0x76], cl */
    P_U8((esp + 0x76u), 0) = (uint8_t)(LO8(ecx));
    /* 224CA5: mov dl, byte ptr [ebx + 0x85ac] */
    SET_LO8(edx, U8((ebx + 0x85ACu), 0));
    /* 224CAB: mov byte ptr [esp + 0x77], dl */
    P_U8((esp + 0x77u), 0) = (uint8_t)(LO8(edx));
    /* 224CAF: mov ecx, dword ptr [ebx + 0x85ac] */
    ecx = U32((ebx + 0x85ACu), 0);
    /* 224CB5: mov eax, ecx */
    eax = ecx;
    /* 224CB7: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 224CBA: lea esi, [esp + 0x470] */
    esi = (esp + 0x470u);
    /* 224CC1: lea edi, [esp + 0x7a] */
    edi = (esp + 0x7Au);
    /* 224CC5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 224CC7: mov ecx, eax */
    ecx = eax;
    /* 224CC9: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 224CCC: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 224CCE: mov ecx, dword ptr [ebx + 0x85ac] */
    ecx = U32((ebx + 0x85ACu), 0);
    /* 224CD4: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 224CD7: add ecx, 0xa */
    ecx = lf_add(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 224CDA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224CDB: lea edx, [esp + 0x74] */
    edx = (esp + 0x74u);
    /* 224CDF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224CE0: mov eax, esi */
    eax = esi;
    /* 224CE2: call 0x223420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00223420)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 224CE7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 224CEA: mov dword ptr [esi + 0x118], 0xd */
    U32((esi + 0x118u), 0) = (uint32_t)(0xDu);
L_224CF4: ;
    /* 224CF4: cmp dword ptr [esi + 0x118], 0xd */
    (void)lf_sub(&fl, U32((esi + 0x118u), 0), 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 224CFB: mov edi, 0xe */
    edi = 0xEu;
    /* 224D00: jne 0x224d30 */
    if (CC_NE(fl)) goto L_224D30;
    /* 224D02: mov eax, dword ptr [ebx + 0x4010] */
    eax = U32((ebx + 0x4010u), 0);
    /* 224D08: cmp dword ptr [ebx + 0x400c], eax */
    (void)lf_sub(&fl, U32((ebx + 0x400Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224D0E: jne 0x224d30 */
    if (CC_NE(fl)) goto L_224D30;
    /* 224D10: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 224D13: jle 0x224d30 */
    if (CC_LE(fl)) goto L_224D30;
    /* 224D15: mov eax, esi */
    eax = esi;
    /* 224D17: call 0x2235f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002235F0)(eax);
    /* 224D1C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224D1E: mov dword ptr [esi + 0x118], edi */
    U32((esi + 0x118u), 0) = (uint32_t)(edi);
    /* 224D24: mov dword ptr [ebx + 0x4010], eax */
    U32((ebx + 0x4010u), 0) = (uint32_t)(eax);
    /* 224D2A: mov dword ptr [ebx + 0x400c], eax */
    U32((ebx + 0x400Cu), 0) = (uint32_t)(eax);
L_224D30: ;
    /* 224D30: cmp dword ptr [esi + 0x118], edi */
    (void)lf_sub(&fl, U32((esi + 0x118u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 224D36: jne 0x224e1f */
    if (CC_NE(fl)) goto L_224E1F;
    /* 224D3C: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 224D40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224D41: call 0x225900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00225900)(P_U32(esp, 0));
    /* 224D46: mov ecx, dword ptr [ebx + 0x8024] */
    ecx = U32((ebx + 0x8024u), 0);
    /* 224D4C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224D4D: lea edx, [ebx + 0x8028] */
    edx = (ebx + 0x8028u);
    /* 224D53: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224D54: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 224D58: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224D59: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224D5E: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 224D60: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 224D64: push 0x3af5a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AF5A8u;
    /* 224D69: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224D6A: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224D6F: mov edx, dword ptr [ebx + 0x81b4] */
    edx = U32((ebx + 0x81B4u), 0);
    /* 224D75: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224D76: lea eax, [ebx + 0x81b8] */
    eax = (ebx + 0x81B8u);
    /* 224D7C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224D7D: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 224D81: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224D82: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224D87: mov edx, dword ptr [ebx + 0x81d0] */
    edx = U32((ebx + 0x81D0u), 0);
    /* 224D8D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224D8E: lea esi, [ebx + 0x81d4] */
    esi = (ebx + 0x81D4u);
    /* 224D94: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 224D98: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224D99: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224D9A: call 0x225930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224D9F: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 224DA1: lea edi, [ebx + 0x8130] */
    edi = (ebx + 0x8130u);
    /* 224DA7: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 224DAB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224DAC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224DAD: mov dword ptr [ebx + 0x812c], 0x10 */
    U32((ebx + 0x812Cu), 0) = (uint32_t)(0x10u);
    /* 224DB7: call 0x225990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 224DBC: mov edx, dword ptr [ebx + 0x812c] */
    edx = U32((ebx + 0x812Cu), 0);
    /* 224DC2: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 224DC5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 224DC7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224DC8: lea eax, [ebx + 0x87be] */
    eax = (ebx + 0x87BEu);
    /* 224DCE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224DCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224DD0: call 0x226d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00226D20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 224DD5: mov byte ptr [esp + 0x80], 3 */
    P_U8((esp + 0x80u), 0) = (uint8_t)(0x3u);
    /* 224DDD: mov ecx, dword ptr [ebx + 0x81d0] */
    ecx = U32((ebx + 0x81D0u), 0);
    /* 224DE3: mov edx, ecx */
    edx = ecx;
    /* 224DE5: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 224DE8: lea edi, [esp + 0x81] */
    edi = (esp + 0x81u);
    /* 224DEF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 224DF1: mov ecx, edx */
    ecx = edx;
    /* 224DF3: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 224DF6: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 224DF8: mov eax, dword ptr [ebx + 0x81d0] */
    eax = U32((ebx + 0x81D0u), 0);
    /* 224DFE: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 224E01: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 224E02: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224E03: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 224E0A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224E0B: mov eax, esi */
    eax = esi;
    /* 224E0D: call 0x223420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00223420)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 224E12: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 224E15: mov dword ptr [esi + 0x118], 0xf */
    U32((esi + 0x118u), 0) = (uint32_t)(0xFu);
L_224E1F: ;
    /* 224E1F: cmp dword ptr [esi + 0x118], 0xf */
    (void)lf_sub(&fl, U32((esi + 0x118u), 0), 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 224E26: jne 0x224e5a */
    if (CC_NE(fl)) goto L_224E5A;
    /* 224E28: mov eax, dword ptr [ebx + 0x4010] */
    eax = U32((ebx + 0x4010u), 0);
    /* 224E2E: cmp dword ptr [ebx + 0x400c], eax */
    (void)lf_sub(&fl, U32((ebx + 0x400Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224E34: jne 0x224e5a */
    if (CC_NE(fl)) goto L_224E5A;
    /* 224E36: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 224E39: jle 0x224e5a */
    if (CC_LE(fl)) goto L_224E5A;
    /* 224E3B: mov eax, esi */
    eax = esi;
    /* 224E3D: call 0x2235f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002235F0)(eax);
    /* 224E42: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224E44: mov dword ptr [ebx + 0x4010], eax */
    U32((ebx + 0x4010u), 0) = (uint32_t)(eax);
    /* 224E4A: mov dword ptr [ebx + 0x400c], eax */
    U32((ebx + 0x400Cu), 0) = (uint32_t)(eax);
    /* 224E50: mov dword ptr [esi + 0x118], 0x10 */
    U32((esi + 0x118u), 0) = (uint32_t)(0x10u);
L_224E5A: ;
    /* 224E5A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224E5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224E5C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224E5D: mov esp, ebp */
    esp = ebp;
    /* 224E5F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224E60: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
