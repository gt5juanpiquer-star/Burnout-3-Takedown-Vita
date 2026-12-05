/* 0x00230828 — elevado automáticamente de 585 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00230648(void);
extern void fn_00230758(void);
extern void fn_002352E4(void);
extern void fn_00236A24(void);
extern void fn_00236AA4(void);
extern void fn_00236AD4(void);
extern void fn_00236D04(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00230828(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6186);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_230828: ;
    /* 230828: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230829: mov ebx, esp */
    ebx = esp;
    /* 23082B: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23082E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23082F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230830: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230831: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 230834: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 230837: mov ebp, dword ptr [ebx + 0xc] */
    ebp = U32((ebx + 0xCu), 0);
    /* 23083A: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
    /* 23083D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23083F: je 0x230a4f */
    if (CC_E(fl)) goto L_230A4F;
    /* 230845: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 230847: jl 0x23084e */
    if (CC_L(fl)) goto L_23084E;
    /* 230849: cmp ebp, 0x1e */
    (void)lf_sub(&fl, ebp, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 23084C: jle 0x23085f */
    if (CC_LE(fl)) goto L_23085F;
L_23084E: ;
    /* 23084E: mov eax, 0xfffffff1 */
    eax = 0xFFFFFFF1u;
    /* 230853: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 230856: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 230857: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 230858: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 230859: mov esp, ebx */
    esp = ebx;
    /* 23085B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23085C: ret 0x10 */
    goto Lret;
L_23085F: ;
    /* 23085F: push 0x4c */
    esp -= 4;
    P_U32(esp, 0) = 0x4Cu;
    /* 230861: call 0x236a24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236A24)(P_U32(esp, 0));
    esp += 4;
    /* 230866: mov esi, eax */
    esi = eax;
    /* 230868: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23086A: je 0x230a60 */
    if (CC_E(fl)) goto L_230A60;
    /* 230870: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230872: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 230878: mov eax, edx */
    eax = edx;
    /* 23087A: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23087D: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23087F: mov eax, edx */
    eax = edx;
    /* 230881: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 230884: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 230886: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 230888: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 23088B: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 23088E: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 230891: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 230894: mov dword ptr [esi + 0x14], edx */
    U32((esi + 0x14u), 0) = (uint32_t)(edx);
    /* 230897: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 23089A: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 23089D: mov dword ptr [esi + 0x20], edx */
    U32((esi + 0x20u), 0) = (uint32_t)(edx);
    /* 2308A0: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 2308A3: mov dword ptr [esi + 0x28], edx */
    U32((esi + 0x28u), 0) = (uint32_t)(edx);
    /* 2308A6: mov dword ptr [esi + 0x2c], edx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edx);
    /* 2308A9: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* 2308AC: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* 2308AF: mov dword ptr [esi + 0x38], edx */
    U32((esi + 0x38u), 0) = (uint32_t)(edx);
    /* 2308B2: mov dword ptr [esi + 0x3c], edx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(edx);
    /* 2308B5: mov dword ptr [esi + 0x40], edx */
    U32((esi + 0x40u), 0) = (uint32_t)(edx);
    /* 2308B8: mov dword ptr [esi + 0x44], edx */
    U32((esi + 0x44u), 0) = (uint32_t)(edx);
    /* 2308BB: mov dword ptr [esi + 0x48], edx */
    U32((esi + 0x48u), 0) = (uint32_t)(edx);
    /* 2308BE: mov dword ptr [esi], 6 */
    U32((esi), 0) = (uint32_t)(0x6u);
    /* 2308C4: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 2308C7: mov ecx, ebp */
    ecx = ebp;
    /* 2308C9: mov dword ptr [esi + 4], ebp */
    U32((esi + 0x4u), 0) = (uint32_t)(ebp);
    /* 2308CC: mov dword ptr [esi + 0x14], edx */
    U32((esi + 0x14u), 0) = (uint32_t)(edx);
    /* 2308CF: mov edx, 1 */
    edx = 0x1u;
    /* 2308D4: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2308D6: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2308D9: je 0x230a42 */
    if (CC_E(fl)) goto L_230A42;
    /* 2308DF: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2308E2: je 0x230a19 */
    if (CC_E(fl)) goto L_230A19;
    /* 2308E8: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2308EB: je 0x2309f1 */
    if (CC_E(fl)) goto L_2309F1;
    /* 2308F1: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2308F4: je 0x230911 */
    if (CC_E(fl)) goto L_230911;
    /* 2308F6: mov edi, 0xfffffff0 */
    edi = 0xFFFFFFF0u;
L_2308FB: ;
    /* 2308FB: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 2308FE: call 0x230758 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00230758)();
    /* 230903: mov eax, edi */
    eax = edi;
    /* 230905: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 230908: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 230909: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23090A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23090B: mov esp, ebx */
    esp = ebx;
    /* 23090D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23090E: ret 0x10 */
    goto Lret;
L_230911: ;
    /* 230911: mov dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x0u);
    /* 230918: movss xmm0, dword ptr [0x774418] */
    xm0.u[0] = U32(0x00774418u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 230920: mov dword ptr [esi + 0xc], 1 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x1u);
    /* 230927: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 23092B: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 23092F: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
L_230934: ;
    /* 230934: cmp ebp, 3 */
    (void)lf_sub(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 230937: jg 0x230953 */
    if (CC_G(fl)) goto L_230953;
    /* 230939: mov dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x0u);
    /* 230940: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 230943: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 230945: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 230947: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 23094A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23094B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23094C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23094D: mov esp, ebx */
    esp = ebx;
    /* 23094F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 230950: ret 0x10 */
    goto Lret;
L_230953: ;
    /* 230953: mov dword ptr [esp], ebp */
    U32((esp), 0) = (uint32_t)(ebp);
    /* 230956: call 0x2352e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002352E4)();
    /* 23095B: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 23095F: mov edx, eax */
    edx = eax;
    /* 230961: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230963: jne 0x23096c */
    if (CC_NE(fl)) goto L_23096C;
    /* 230965: mov edi, 0xfffffff7 */
    edi = 0xFFFFFFF7u;
    /* 23096A: jmp 0x2308fb */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2308FB; }
L_23096C: ;
    /* 23096C: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 23096F: lea edx, [ebp - 1] */
    edx = (ebp + 0xFFFFFFFFu);
    /* 230972: mov edi, eax */
    edi = eax;
    /* 230974: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 230978: mov dword ptr [esp + 8], edi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edi);
    /* 23097C: mov dword ptr [esp + 0xc], ebp */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebp);
    /* 230980: call 0x230648 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00230648)();
    /* 230985: mov edi, eax */
    edi = eax;
    /* 230987: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 230989: jne 0x2309c5 */
    if (CC_NE(fl)) goto L_2309C5;
    /* 23098B: mov dword ptr [esp], ebp */
    U32((esp), 0) = (uint32_t)(ebp);
    /* 23098E: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 230992: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 230996: call 0x236ad4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00236AD4)();
    /* 23099B: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 23099E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2309A0: jne 0x2309a9 */
    if (CC_NE(fl)) goto L_2309A9;
    /* 2309A2: mov edi, 0xfffffff7 */
    edi = 0xFFFFFFF7u;
    /* 2309A7: jmp 0x2309c5 */
    goto L_2309C5;
L_2309A9: ;
    /* 2309A9: mov dword ptr [esp], ebp */
    U32((esp), 0) = (uint32_t)(ebp);
    /* 2309AC: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 2309B0: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 2309B4: call 0x236d04 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00236D04)();
    /* 2309B9: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 2309BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2309BE: jne 0x2309d4 */
    if (CC_NE(fl)) goto L_2309D4;
    /* 2309C0: mov edi, 0xfffffff7 */
    edi = 0xFFFFFFF7u;
L_2309C5: ;
    /* 2309C5: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 2309C9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2309CA: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
    /* 2309CF: jmp 0x2308fb */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2308FB; }
L_2309D4: ;
    /* 2309D4: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 2309D8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2309D9: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
    /* 2309DE: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 2309E1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2309E3: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 2309E5: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 2309E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2309E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2309EA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2309EB: mov esp, ebx */
    esp = ebx;
    /* 2309ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2309EE: ret 0x10 */
    goto Lret;
L_2309F1: ;
    /* 2309F1: mov dword ptr [esi + 8], 1 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x1u);
    /* 2309F8: movss xmm0, dword ptr [0x774418] */
    xm0.u[0] = U32(0x00774418u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 230A00: mov dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x0u);
    /* 230A07: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 230A0B: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 230A0F: movss dword ptr [esi + 0x10], xmm0 */
    U32((esi + 0x10u), 0) = xm0.u[0];
    /* 230A14: jmp 0x230934 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_230934; }
L_230A19: ;
    /* 230A19: mov edi, 1 */
    edi = 0x1u;
    /* 230A1E: movss xmm1, dword ptr [0x774418] */
    xm1.u[0] = U32(0x00774418u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 230A26: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 230A29: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 230A2C: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 230A30: sqrtss xmm2, xmm0 */
    xm2.f[0] = sse_sqrt(xm0.f[0]);
    /* 230A34: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 230A38: movss dword ptr [esi + 0x10], xmm1 */
    U32((esi + 0x10u), 0) = xm1.u[0];
    /* 230A3D: jmp 0x230934 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_230934; }
L_230A42: ;
    /* 230A42: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230A44: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 230A47: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 230A4A: jmp 0x230934 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_230934; }
L_230A4F: ;
    /* 230A4F: mov eax, 0xfffffff8 */
    eax = 0xFFFFFFF8u;
    /* 230A54: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 230A57: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 230A58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 230A59: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 230A5A: mov esp, ebx */
    esp = ebx;
    /* 230A5C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 230A5D: ret 0x10 */
    goto Lret;
L_230A60: ;
    /* 230A60: mov eax, 0xfffffff7 */
    eax = 0xFFFFFFF7u;
    /* 230A65: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 230A68: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 230A69: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 230A6A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 230A6B: mov esp, ebx */
    esp = ebx;
    /* 230A6D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 230A6E: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
