/* 0x00219490 — elevado automáticamente de 1168 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00224790(void);
extern void fn_002247B0(void);
extern void fn_00224E70(void);
extern void fn_00224EF0(void);
extern void fn_00225000(void);
extern void fn_00243F80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00219490(uint32_t a_s0)
{
    XB_COV(5791);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1056), esp;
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
    esp = lf_base + 1056 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_219490: ;
    /* 219490: sub esp, 0x100 */
    esp = lf_sub(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 219496: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219497: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219498: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219499: mov esi, dword ptr [esp + 0x110] */
    esi = P_U32((esp + 0x110u), 0);
    /* 2194A0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2194A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2194A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2194A4: call 0x2247b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002247B0)(P_U32(esp, 0));
    /* 2194A9: mov eax, dword ptr [esi + 0x108] */
    eax = U32((esi + 0x108u), 0);
    /* 2194AF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2194B2: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2194B5: mov ebx, 2 */
    ebx = 0x2u;
    /* 2194BA: jne 0x2194e6 */
    if (CC_NE(fl)) goto L_2194E6;
    /* 2194BC: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2194BE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2194C0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2194C2: push 0x73746174 */
    esp -= 4;
    P_U32(esp, 0) = 0x73746174u;
    /* 2194C7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2194C8: call 0x225000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00225000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2194CD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2194D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2194D2: jle 0x2194da */
    if (CC_LE(fl)) goto L_2194DA;
    /* 2194D4: mov dword ptr [esi + 0x108], ebx */
    U32((esi + 0x108u), 0) = (uint32_t)(ebx);
L_2194DA: ;
    /* 2194DA: jge 0x2194e6 */
    if (CC_GE(fl)) goto L_2194E6;
    /* 2194DC: mov dword ptr [esi + 0x108], 7 */
    U32((esi + 0x108u), 0) = (uint32_t)(0x7u);
L_2194E6: ;
    /* 2194E6: cmp dword ptr [esi + 0x108], ebx */
    (void)lf_sub(&fl, U32((esi + 0x108u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2194EC: mov ebp, 3 */
    ebp = 0x3u;
    /* 2194F1: jne 0x21951c */
    if (CC_NE(fl)) goto L_21951C;
    /* 2194F3: mov edx, dword ptr [esi + 0x124] */
    edx = U32((esi + 0x124u), 0);
    /* 2194F9: mov eax, edx */
    eax = edx;
    /* 2194FB: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
    /* 2194FE: mov edi, edi */
    edi = edi;
L_219500: ;
    /* 219500: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 219502: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219503: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 219505: jne 0x219500 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219500; }
    /* 219507: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 219509: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21950A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21950B: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 21950D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21950E: call 0x224e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00224E70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 219513: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 219516: mov dword ptr [esi + 0x108], ebp */
    U32((esi + 0x108u), 0) = (uint32_t)(ebp);
L_21951C: ;
    /* 21951C: cmp dword ptr [esi + 0x108], ebp */
    (void)lf_sub(&fl, U32((esi + 0x108u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 219522: jne 0x219566 */
    if (CC_NE(fl)) goto L_219566;
    /* 219524: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 219526: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 219528: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 21952C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21952D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21952E: call 0x224ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00224EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 219533: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 219536: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219538: jle 0x21955a */
    if (CC_LE(fl)) goto L_21955A;
    /* 21953A: mov edx, dword ptr [esi + 0x124] */
    edx = U32((esi + 0x124u), 0);
    /* 219540: mov cl, byte ptr [esp + 0x10] */
    SET_LO8(ecx, P_U8((esp + 0x10u), 0));
    /* 219544: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* 219546: mov dword ptr [esi + 0x130], 1 */
    U32((esi + 0x130u), 0) = (uint32_t)(0x1u);
    /* 219550: mov dword ptr [esi + 0x108], 4 */
    U32((esi + 0x108u), 0) = (uint32_t)(0x4u);
L_21955A: ;
    /* 21955A: jge 0x219566 */
    if (CC_GE(fl)) goto L_219566;
    /* 21955C: mov dword ptr [esi + 0x108], 7 */
    U32((esi + 0x108u), 0) = (uint32_t)(0x7u);
L_219566: ;
    /* 219566: mov eax, dword ptr [esi + 0x108] */
    eax = U32((esi + 0x108u), 0);
    /* 21956C: mov edi, 4 */
    edi = 0x4u;
    /* 219571: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 219573: jne 0x2197d4 */
    if (CC_NE(fl)) goto L_2197D4;
    /* 219579: mov eax, dword ptr [esi + 0x130] */
    eax = U32((esi + 0x130u), 0);
    /* 21957F: mov edx, dword ptr [esi + 0x128] */
    edx = U32((esi + 0x128u), 0);
    /* 219585: mov ecx, dword ptr [esi + 0x124] */
    ecx = U32((esi + 0x124u), 0);
    /* 21958B: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21958D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21958E: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 219590: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219592: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219593: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219594: call 0x224ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00224EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 219599: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21959C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21959E: jle 0x2195a8 */
    if (CC_LE(fl)) goto L_2195A8;
    /* 2195A0: add dword ptr [esi + 0x130], eax */
    U32((esi + 0x130u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x130u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2195A6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
L_2195A8: ;
    /* 2195A8: jge 0x2195b4 */
    if (CC_GE(fl)) goto L_2195B4;
    /* 2195AA: mov dword ptr [esi + 0x108], 7 */
    U32((esi + 0x108u), 0) = (uint32_t)(0x7u);
L_2195B4: ;
    /* 2195B4: cmp dword ptr [esi + 0x108], edi */
    (void)lf_sub(&fl, U32((esi + 0x108u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2195BA: jne 0x2197d4 */
    if (CC_NE(fl)) goto L_2197D4;
    /* 2195C0: mov ecx, dword ptr [esi + 0x130] */
    ecx = U32((esi + 0x130u), 0);
    /* 2195C6: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2195C8: jle 0x2197d4 */
    if (CC_LE(fl)) goto L_2197D4;
    /* 2195CE: mov edx, dword ptr [esi + 0x124] */
    edx = U32((esi + 0x124u), 0);
    /* 2195D4: mov eax, edx */
    eax = edx;
    /* 2195D6: lea ecx, [ecx + edx - 3] */
    ecx = (ecx + edx + 0xFFFFFFFDu);
    /* 2195DA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2195DC: je 0x219909 */
    if (CC_E(fl)) goto L_219909;
L_2195E2: ;
    /* 2195E2: cmp byte ptr [eax], 0xd */
    (void)lf_sub(&fl, U8((eax), 0), 0xDu, 0xFFu, 0x80u);
    /* 2195E5: jne 0x2195f9 */
    if (CC_NE(fl)) goto L_2195F9;
    /* 2195E7: cmp byte ptr [eax + 1], 0xa */
    (void)lf_sub(&fl, U8((eax + 0x1u), 0), 0xAu, 0xFFu, 0x80u);
    /* 2195EB: jne 0x2195f9 */
    if (CC_NE(fl)) goto L_2195F9;
    /* 2195ED: cmp byte ptr [eax + 2], 0xd */
    (void)lf_sub(&fl, U8((eax + 0x2u), 0), 0xDu, 0xFFu, 0x80u);
    /* 2195F1: jne 0x2195f9 */
    if (CC_NE(fl)) goto L_2195F9;
    /* 2195F3: cmp byte ptr [eax + 3], 0xa */
    (void)lf_sub(&fl, U8((eax + 0x3u), 0), 0xAu, 0xFFu, 0x80u);
    /* 2195F7: je 0x219609 */
    if (CC_E(fl)) goto L_219609;
L_2195F9: ;
    /* 2195F9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2195FA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2195FC: jne 0x2195e2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2195E2; }
    /* 2195FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2195FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 219600: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 219601: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 219602: add esp, 0x100 */
    esp = lf_add(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 219608: ret  */
    goto Lret;
L_219609: ;
    /* 219609: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21960B: je 0x219909 */
    if (CC_E(fl)) goto L_219909;
    /* 219611: mov ecx, eax */
    ecx = eax;
    /* 219613: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 219615: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 219617: mov dword ptr [esi + 0x11c], ecx */
    U32((esi + 0x11Cu), 0) = (uint32_t)(ecx);
    /* 21961D: mov byte ptr [eax + 3], 0 */
    U8((eax + 0x3u), 0) = (uint8_t)(0x0u);
    /* 219621: mov byte ptr [eax + 2], 0 */
    U8((eax + 0x2u), 0) = (uint8_t)(0x0u);
    /* 219625: cmp dword ptr [esi + 0x10c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x10Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21962B: je 0x219647 */
    if (CC_E(fl)) goto L_219647;
    /* 21962D: mov eax, dword ptr [esi + 0x11c] */
    eax = U32((esi + 0x11Cu), 0);
    /* 219633: mov edx, dword ptr [esi + 0x130] */
    edx = U32((esi + 0x130u), 0);
    /* 219639: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21963B: mov dword ptr [esi + 0x12c], eax */
    U32((esi + 0x12Cu), 0) = (uint32_t)(eax);
    /* 219641: mov dword ptr [esi + 0x134], edx */
    U32((esi + 0x134u), 0) = (uint32_t)(edx);
L_219647: ;
    /* 219647: mov edi, dword ptr [esi + 0x124] */
    edi = U32((esi + 0x124u), 0);
    /* 21964D: mov eax, edi */
    eax = edi;
    /* 21964F: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 219651: cmp cl, 0x48 */
    (void)lf_sub(&fl, LO8(ecx), 0x48u, 0xFFu, 0x80u);
    /* 219654: jne 0x2197b5 */
    if (CC_NE(fl)) goto L_2197B5;
    /* 21965A: mov bl, byte ptr [eax + 1] */
    SET_LO8(ebx, U8((eax + 0x1u), 0));
    /* 21965D: mov dl, 0x54 */
    SET_LO8(edx, 0x54u);
    /* 21965F: cmp bl, dl */
    (void)lf_sub(&fl, LO8(ebx), LO8(edx), 0xFFu, 0x80u);
    /* 219661: jne 0x2197b5 */
    if (CC_NE(fl)) goto L_2197B5;
    /* 219667: cmp byte ptr [eax + 2], dl */
    (void)lf_sub(&fl, U8((eax + 0x2u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 21966A: jne 0x2197b5 */
    if (CC_NE(fl)) goto L_2197B5;
    /* 219670: cmp byte ptr [eax + 3], 0x50 */
    (void)lf_sub(&fl, U8((eax + 0x3u), 0), 0x50u, 0xFFu, 0x80u);
    /* 219674: jne 0x2197b5 */
    if (CC_NE(fl)) goto L_2197B5;
    /* 21967A: lea ebx, [ebx] */
    ebx = (ebx);
L_219680: ;
    /* 219680: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 219683: jle 0x21968f */
    if (CC_LE(fl)) goto L_21968F;
    /* 219685: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 219688: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219689: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21968B: jne 0x219680 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219680; }
    /* 21968D: jmp 0x2196a2 */
    goto L_2196A2;
L_21968F: ;
    /* 21968F: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 219691: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 219693: je 0x2196a2 */
    if (CC_E(fl)) goto L_2196A2;
L_219695: ;
    /* 219695: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 219698: jg 0x2196a2 */
    if (CC_G(fl)) goto L_2196A2;
    /* 21969A: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 21969D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21969E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2196A0: jne 0x219695 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219695; }
L_2196A2: ;
    /* 2196A2: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2196A4: mov dword ptr [esi + 0x110], ebp */
    U32((esi + 0x110u), 0) = (uint32_t)(ebp);
    /* 2196AA: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 2196AC: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 2196AF: jl 0x2196d7 */
    if (CC_L(fl)) goto L_2196D7;
L_2196B1: ;
    /* 2196B1: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 2196B4: jg 0x2196d7 */
    if (CC_G(fl)) goto L_2196D7;
    /* 2196B6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2196B8: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 2196BA: mov ecx, dword ptr [esi + 0x110] */
    ecx = U32((esi + 0x110u), 0);
    /* 2196C0: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 2196C3: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2196C6: lea edx, [edx + ecx*2] */
    edx = (edx + ecx * 2);
    /* 2196C9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2196CA: mov dword ptr [esi + 0x110], edx */
    U32((esi + 0x110u), 0) = (uint32_t)(edx);
    /* 2196D0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 2196D2: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 2196D5: jge 0x2196b1 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_2196B1; }
L_2196D7: ;
    /* 2196D7: push 0x37057c */
    esp -= 4;
    P_U32(esp, 0) = 0x37057Cu;
    /* 2196DC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2196DD: mov dword ptr [esi + 0x120], 0xffffffff */
    U32((esi + 0x120u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 2196E7: call 0x243f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243F80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2196EC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2196EF: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2196F1: je 0x219746 */
    if (CC_E(fl)) goto L_219746;
    /* 2196F3: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 2196F6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2196F7: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 2196FA: jl 0x219713 */
    if (CC_L(fl)) goto L_219713;
    /* 2196FC: lea esp, [esp] */
    esp = (esp);
L_219700: ;
    /* 219700: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 219703: jl 0x21970a */
    if (CC_L(fl)) goto L_21970A;
    /* 219705: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 219708: jle 0x219713 */
    if (CC_LE(fl)) goto L_219713;
L_21970A: ;
    /* 21970A: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 21970D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21970E: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 219711: jge 0x219700 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_219700; }
L_219713: ;
    /* 219713: mov dword ptr [esi + 0x120], ebp */
    U32((esi + 0x120u), 0) = (uint32_t)(ebp);
    /* 219719: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 21971B: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 21971E: jl 0x219746 */
    if (CC_L(fl)) goto L_219746;
L_219720: ;
    /* 219720: cmp cl, 0x39 */
    (void)lf_sub(&fl, LO8(ecx), 0x39u, 0xFFu, 0x80u);
    /* 219723: jg 0x219746 */
    if (CC_G(fl)) goto L_219746;
    /* 219725: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 219727: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 219729: mov ecx, dword ptr [esi + 0x120] */
    ecx = U32((esi + 0x120u), 0);
    /* 21972F: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 219732: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 219735: lea edx, [edx + ecx*2] */
    edx = (edx + ecx * 2);
    /* 219738: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219739: mov dword ptr [esi + 0x120], edx */
    U32((esi + 0x120u), 0) = (uint32_t)(edx);
    /* 21973F: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 219741: cmp cl, 0x30 */
    (void)lf_sub(&fl, LO8(ecx), 0x30u, 0xFFu, 0x80u);
    /* 219744: jge 0x219720 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_219720; }
L_219746: ;
    /* 219746: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 21974C: push 0x370568 */
    esp -= 4;
    P_U32(esp, 0) = 0x370568u;
    /* 219751: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219752: mov dword ptr [esi + 0x114], ebp */
    U32((esi + 0x114u), 0) = (uint32_t)(ebp);
    /* 219758: call 0x243f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243F80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21975D: mov ecx, dword ptr [esi + 0x124] */
    ecx = U32((esi + 0x124u), 0);
    /* 219763: mov edx, dword ptr [esi + 0x11c] */
    edx = U32((esi + 0x11Cu), 0);
    /* 219769: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21976C: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21976E: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219770: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219772: mov dword ptr [esi + 0x118], eax */
    U32((esi + 0x118u), 0) = (uint32_t)(eax);
    /* 219778: mov byte ptr [ecx + edx - 2], 0xd */
    U8((ecx + edx + 0xFFFFFFFEu), 0) = (uint8_t)(0xDu);
    /* 21977D: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 219783: mov ecx, dword ptr [esi + 0x11c] */
    ecx = U32((esi + 0x11Cu), 0);
    /* 219789: mov byte ptr [eax + ecx - 1], 0xa */
    U8((eax + ecx + 0xFFFFFFFFu), 0) = (uint8_t)(0xAu);
    /* 21978E: cmp dword ptr [esi + 0x10c], 1 */
    (void)lf_sub(&fl, U32((esi + 0x10Cu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 219795: je 0x2197ca */
    if (CC_E(fl)) goto L_2197CA;
    /* 219797: mov eax, dword ptr [esi + 0x120] */
    eax = U32((esi + 0x120u), 0);
    /* 21979D: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21979F: jl 0x2197a9 */
    if (CC_L(fl)) goto L_2197A9;
    /* 2197A1: cmp dword ptr [esi + 0x134], eax */
    (void)lf_sub(&fl, U32((esi + 0x134u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2197A7: jge 0x2197ca */
    if (CC_GE(fl)) goto L_2197CA;
L_2197A9: ;
    /* 2197A9: mov dword ptr [esi + 0x108], 5 */
    U32((esi + 0x108u), 0) = (uint32_t)(0x5u);
    /* 2197B3: jmp 0x2197d4 */
    goto L_2197D4;
L_2197B5: ;
    /* 2197B5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2197B6: mov dword ptr [esi + 0x108], 7 */
    U32((esi + 0x108u), 0) = (uint32_t)(0x7u);
    /* 2197C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2197C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2197C2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2197C3: add esp, 0x100 */
    esp = lf_add(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 2197C9: ret  */
    goto Lret;
L_2197CA: ;
    /* 2197CA: mov dword ptr [esi + 0x108], 6 */
    U32((esi + 0x108u), 0) = (uint32_t)(0x6u);
L_2197D4: ;
    /* 2197D4: mov eax, dword ptr [esi + 0x108] */
    eax = U32((esi + 0x108u), 0);
    /* 2197DA: mov ebx, 5 */
    ebx = 0x5u;
    /* 2197DF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2197E1: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2197E3: jne 0x2198df */
    if (CC_NE(fl)) goto L_2198DF;
    /* 2197E9: lea esp, [esp] */
    esp = (esp);
L_2197F0: ;
    /* 2197F0: mov eax, dword ptr [esi + 0x130] */
    eax = U32((esi + 0x130u), 0);
    /* 2197F6: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2197F8: jle 0x21980e */
    if (CC_LE(fl)) goto L_21980E;
    /* 2197FA: cmp dword ptr [esi + 0x12c], eax */
    (void)lf_sub(&fl, U32((esi + 0x12Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219800: jne 0x21980e */
    if (CC_NE(fl)) goto L_21980E;
    /* 219802: mov dword ptr [esi + 0x130], edi */
    U32((esi + 0x130u), 0) = (uint32_t)(edi);
    /* 219808: mov dword ptr [esi + 0x12c], edi */
    U32((esi + 0x12Cu), 0) = (uint32_t)(edi);
L_21980E: ;
    /* 21980E: mov ecx, dword ptr [esi + 0x130] */
    ecx = U32((esi + 0x130u), 0);
    /* 219814: mov eax, dword ptr [esi + 0x128] */
    eax = U32((esi + 0x128u), 0);
    /* 21981A: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21981C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21981E: jle 0x219884 */
    if (CC_LE(fl)) goto L_219884;
    /* 219820: mov edx, dword ptr [esi + 0x124] */
    edx = U32((esi + 0x124u), 0);
    /* 219826: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219827: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 219829: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21982B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21982C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21982D: call 0x224ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00224EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 219832: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 219835: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 219837: je 0x2198df */
    if (CC_E(fl)) goto L_2198DF;
    /* 21983D: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 219840: je 0x2198ab */
    if (CC_E(fl)) goto L_2198AB;
    /* 219842: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 219844: jl 0x219914 */
    if (CC_L(fl)) goto L_219914;
    /* 21984A: mov ecx, dword ptr [esi + 0x130] */
    ecx = U32((esi + 0x130u), 0);
    /* 219850: mov ebp, dword ptr [esi + 0x134] */
    ebp = U32((esi + 0x134u), 0);
    /* 219856: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219858: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21985A: mov eax, dword ptr [esi + 0x120] */
    eax = U32((esi + 0x120u), 0);
    /* 219860: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 219862: mov dword ptr [esi + 0x130], ecx */
    U32((esi + 0x130u), 0) = (uint32_t)(ecx);
    /* 219868: mov dword ptr [esi + 0x134], ebp */
    U32((esi + 0x134u), 0) = (uint32_t)(ebp);
    /* 21986E: mov ecx, ebp */
    ecx = ebp;
    /* 219870: jl 0x219876 */
    if (CC_L(fl)) goto L_219876;
    /* 219872: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219874: jge 0x2198d5 */
    if (CC_GE(fl)) goto L_2198D5;
L_219876: ;
    /* 219876: cmp dword ptr [esi + 0x108], ebx */
    (void)lf_sub(&fl, U32((esi + 0x108u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21987C: je 0x2197f0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2197F0; }
    /* 219882: jmp 0x2198df */
    goto L_2198DF;
L_219884: ;
    /* 219884: cmp dword ptr [esi + 0x10c], 4 */
    (void)lf_sub(&fl, U32((esi + 0x10Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21988B: jne 0x2198df */
    if (CC_NE(fl)) goto L_2198DF;
    /* 21988D: lea ecx, [ecx] */
    ecx = (ecx);
L_219890: ;
    /* 219890: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 219892: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 219897: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 21989B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21989C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21989D: call 0x224ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00224EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2198A2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2198A5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2198A7: jg 0x219890 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_219890; }
    /* 2198A9: jmp 0x2198df */
    goto L_2198DF;
L_2198AB: ;
    /* 2198AB: mov eax, dword ptr [esi + 0x120] */
    eax = U32((esi + 0x120u), 0);
    /* 2198B1: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2198B4: je 0x2198be */
    if (CC_E(fl)) goto L_2198BE;
    /* 2198B6: cmp eax, dword ptr [esi + 0x134] */
    (void)lf_sub(&fl, eax, U32((esi + 0x134u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2198BC: jne 0x219914 */
    if (CC_NE(fl)) goto L_219914;
L_2198BE: ;
    /* 2198BE: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2198C0: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 2198C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2198C7: mov dword ptr [esi + 0x120], eax */
    U32((esi + 0x120u), 0) = (uint32_t)(eax);
    /* 2198CD: call 0x224790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00224790)(P_U32(esp, 0));
    /* 2198D2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_2198D5: ;
    /* 2198D5: mov dword ptr [esi + 0x108], 6 */
    U32((esi + 0x108u), 0) = (uint32_t)(0x6u);
L_2198DF: ;
    /* 2198DF: cmp dword ptr [esi + 0x108], 7 */
    (void)lf_sub(&fl, U32((esi + 0x108u), 0), 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2198E6: jne 0x219909 */
    if (CC_NE(fl)) goto L_219909;
    /* 2198E8: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2198EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2198EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2198EC: push 0x73746174 */
    esp -= 4;
    P_U32(esp, 0) = 0x73746174u;
    /* 2198F1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2198F2: call 0x225000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00225000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2198F7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2198FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2198FC: jl 0x219909 */
    if (CC_L(fl)) goto L_219909;
    /* 2198FE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 219900: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219901: call 0x224790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00224790)(P_U32(esp, 0));
    /* 219906: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_219909: ;
    /* 219909: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21990A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21990B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21990C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21990D: add esp, 0x100 */
    esp = lf_add(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 219913: ret  */
    goto Lret;
L_219914: ;
    /* 219914: mov dword ptr [esi + 0x108], 7 */
    U32((esi + 0x108u), 0) = (uint32_t)(0x7u);
    /* 21991E: jmp 0x2198df */
    XB_PUNTO();
    goto L_2198DF;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
