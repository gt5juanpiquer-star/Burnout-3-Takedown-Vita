/* 0x003377A7 — elevado automáticamente de 403 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003366D1(void);
extern void fn_003366E7(void);
extern void fn_003369FB(void);
extern void fn_00336E26(void);
extern void fn_003370AD(void);
extern void fn_0033758F(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003377A7(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7997);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_3377A7: ;
    /* 3377A7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3377A8: mov ebp, esp */
    ebp = esp;
    /* 3377AA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3377AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3377AC: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3377AF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3377B1: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3377B3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3377B4: je 0x337911 */
    if (CC_E(fl)) goto L_337911;
    /* 3377BA: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 3377BD: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3377BF: je 0x337911 */
    if (CC_E(fl)) goto L_337911;
    /* 3377C5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3377C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3377C7: call 0x3369fb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003369FB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3377CC: test byte ptr [ebp + 0x14], 8 */
    (void)lf_logic(&fl, U8((ebp + 0x14u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 3377D0: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 3377D2: je 0x3377fc */
    if (CC_E(fl)) goto L_3377FC;
    /* 3377D4: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 3377D7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3377D9: je 0x3377ea */
    if (CC_E(fl)) goto L_3377EA;
    /* 3377DB: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 3377DE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3377E0: je 0x3377ea */
    if (CC_E(fl)) goto L_3377EA;
    /* 3377E2: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 3377E5: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 3377E8: jmp 0x33780f */
    goto L_33780F;
L_3377EA: ;
    /* 3377EA: push 0xfffffc0f */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC0Fu;
L_3377EF: ;
    /* 3377EF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3377F0: call 0x3369fb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003369FB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3377F5: mov edi, eax */
    edi = eax;
    /* 3377F7: jmp 0x337916 */
    goto L_337916;
L_3377FC: ;
    /* 3377FC: test byte ptr [ebp + 0x14], 4 */
    (void)lf_logic(&fl, U8((ebp + 0x14u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 337800: jne 0x33780c */
    if (CC_NE(fl)) goto L_33780C;
    /* 337802: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 337805: or eax, dword ptr [ebp + 0x14] */
    eax = lf_logic(&fl, eax | U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 337808: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 33780A: jne 0x337818 */
    if (CC_NE(fl)) goto L_337818;
L_33780C: ;
    /* 33780C: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
L_33780F: ;
    /* 33780F: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 337812: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 337815: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
L_337818: ;
    /* 337818: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 33781B: cmp eax, dword ptr [0x3c614c] */
    (void)lf_sub(&fl, eax, U32(0x003C614Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 337821: jbe 0x33782a */
    if (CC_BE(fl)) goto L_33782A;
    /* 337823: push 0xfffffc14 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC14u;
    /* 337828: jmp 0x3377ef */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3377EF; }
L_33782A: ;
    /* 33782A: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 33782D: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 337830: cmp ecx, dword ptr [eax + 0xc] */
    (void)lf_sub(&fl, ecx, U32((eax + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 337833: jae 0x337907 */
    if (CC_AE(fl)) goto L_337907;
    /* 337839: cmp dword ptr [esi + 0x40], ebx */
    (void)lf_sub(&fl, U32((esi + 0x40u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33783C: mov dword ptr [esi + 0x50], ebx */
    U32((esi + 0x50u), 0) = (uint32_t)(ebx);
    /* 33783F: je 0x337846 */
    if (CC_E(fl)) goto L_337846;
    /* 337841: cmp dword ptr [esi + 0x44], ebx */
    (void)lf_sub(&fl, U32((esi + 0x44u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 337844: jne 0x337849 */
    if (CC_NE(fl)) goto L_337849;
L_337846: ;
    /* 337846: mov dword ptr [esi + 0x3c], ebx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(ebx);
L_337849: ;
    /* 337849: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 33784C: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33784F: push dword ptr [ecx + eax] */
    { uint32_t lf_v = U32((ecx + eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 337852: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
    /* 337855: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 337856: call 0x33758f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033758F)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33785B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33785D: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 33785F: je 0x337900 */
    if (CC_E(fl)) goto L_337900;
    /* 337865: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 337868: test cl, 3 */
    (void)lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u);
    /* 33786B: je 0x337891 */
    if (CC_E(fl)) goto L_337891;
    /* 33786D: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 337870: mov ecx, dword ptr [ecx + 0x1c] */
    ecx = U32((ecx + 0x1Cu), 0);
    /* 337873: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 337876: mov ecx, dword ptr [edx + ecx] */
    ecx = U32((edx + ecx), 0);
    /* 337879: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33787B: je 0x337907 */
    if (CC_E(fl)) goto L_337907;
    /* 337881: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 337882: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 337883: call ecx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, ecx)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 337885: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 337887: je 0x3378b7 */
    if (CC_E(fl)) goto L_3378B7;
    /* 337889: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33788A: call 0x336e26 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00336E26)(P_U32(esp, 0));
    esp += 4;
    /* 33788F: jmp 0x3378ca */
    goto L_3378CA;
L_337891: ;
    /* 337891: test ch, 7 */
    (void)lf_logic(&fl, HI8(ecx) & 0x7u, 0xFFu, 0x80u);
    /* 337894: je 0x3378f6 */
    if (CC_E(fl)) goto L_3378F6;
    /* 337896: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 337899: mov ecx, dword ptr [ecx + 0x1c] */
    ecx = U32((ecx + 0x1Cu), 0);
    /* 33789C: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 33789F: mov ecx, dword ptr [edx + ecx] */
    ecx = U32((edx + ecx), 0);
    /* 3378A2: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3378A4: je 0x337907 */
    if (CC_E(fl)) goto L_337907;
    /* 3378A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3378A7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3378A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3378A9: call ecx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, ecx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3378AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3378AD: je 0x3378b7 */
    if (CC_E(fl)) goto L_3378B7;
    /* 3378AF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3378B0: call 0x3370ad */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003370AD)(P_U32(esp, 0));
    esp += 4;
    /* 3378B5: jmp 0x3378ca */
    goto L_3378CA;
L_3378B7: ;
    /* 3378B7: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 3378BA: cmp dword ptr [eax + 0x1c], ebx */
    (void)lf_sub(&fl, U32((eax + 0x1Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3378BD: jl 0x3378ca */
    if (CC_L(fl)) goto L_3378CA;
    /* 3378BF: push 0xfffffc15 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC15u;
    /* 3378C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3378C5: call 0x3369fb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003369FB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3378CA: ;
    /* 3378CA: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 3378CD: cmp dword ptr [eax + 0x1c], ebx */
    (void)lf_sub(&fl, U32((eax + 0x1Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3378D0: jge 0x3378ee */
    if (CC_GE(fl)) goto L_3378EE;
    /* 3378D2: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 3378D5: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3378D7: je 0x3378eb */
    if (CC_E(fl)) goto L_3378EB;
L_3378D9: ;
    /* 3378D9: mov edx, dword ptr [eax + 0x34] */
    edx = U32((eax + 0x34u), 0);
    /* 3378DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3378DD: mov dword ptr [eax + 0x30], eax */
    U32((eax + 0x30u), 0) = (uint32_t)(eax);
    /* 3378E0: call 0x3366d1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003366D1)(P_U32(esp, 0));
    esp += 4;
    /* 3378E5: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3378E7: mov eax, edx */
    eax = edx;
    /* 3378E9: jne 0x3378d9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3378D9; }
L_3378EB: ;
    /* 3378EB: mov dword ptr [esi + 0x34], ebx */
    U32((esi + 0x34u), 0) = (uint32_t)(ebx);
L_3378EE: ;
    /* 3378EE: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 3378F1: mov edi, dword ptr [eax + 0x1c] */
    edi = U32((eax + 0x1Cu), 0);
    /* 3378F4: jmp 0x337916 */
    goto L_337916;
L_3378F6: ;
    /* 3378F6: push 0xfffffc0b */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC0Bu;
    /* 3378FB: jmp 0x3377ef */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3377EF; }
L_337900: ;
    /* 337900: mov edi, 0xfffffc12 */
    edi = 0xFFFFFC12u;
    /* 337905: jmp 0x33791a */
    goto L_33791A;
L_337907: ;
    /* 337907: push 0xfffffc10 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFC10u;
    /* 33790C: jmp 0x3377ef */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3377EF; }
L_337911: ;
    /* 337911: mov edi, 0xfffffc0f */
    edi = 0xFFFFFC0Fu;
L_337916: ;
    /* 337916: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 337918: jge 0x337931 */
    if (CC_GE(fl)) goto L_337931;
L_33791A: ;
    /* 33791A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33791D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33791F: je 0x337931 */
    if (CC_E(fl)) goto L_337931;
    /* 337921: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 337924: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 337926: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 337927: call 0x3366e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003366E7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33792C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33792F: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
L_337931: ;
    /* 337931: mov eax, edi */
    eax = edi;
    /* 337933: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 337934: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 337935: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 337936: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 337937: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
