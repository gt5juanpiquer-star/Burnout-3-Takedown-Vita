/* 0x001F95B0 — elevado automáticamente de 233 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_00201020(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F95B0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5033);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1F95B0: ;
    /* 1F95B0: mov eax, dword ptr [0x7644dc] */
    eax = U32(0x007644DCu, 0);
    /* 1F95B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F95B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F95B7: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1F95B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F95BA: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1F95BF: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1F95C3: lea ecx, [esi + 0x154] */
    ecx = (esi + 0x154u);
    /* 1F95C9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F95CA: lea edx, [esi + 0xec] */
    edx = (esi + 0xECu);
    /* 1F95D0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F95D1: call 0x201020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00201020)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F95D6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F95D9: mov edi, eax */
    edi = eax;
    /* 1F95DB: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F95DD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F95DF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F95E1: jne 0x1f95fa */
    if (CC_NE(fl)) goto L_1F95FA;
    /* 1F95E3: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1F95E7: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 1F95EA: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 1F95EC: mov eax, dword ptr [0x7644dc] */
    eax = U32(0x007644DCu, 0);
    /* 1F95F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F95F2: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1F95F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F95F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F95F9: ret  */
    goto Lret;
L_1F95FA: ;
    /* 1F95FA: mov ecx, dword ptr [0x7644dc] */
    ecx = U32(0x007644DCu, 0);
    /* 1F9600: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9601: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1F9606: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F960A: mov ecx, dword ptr [esi + 0x100] */
    ecx = U32((esi + 0x100u), 0);
    /* 1F9610: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1F9613: add ecx, 0x5c */
    ecx = lf_add(&fl, ecx, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9616: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F9617: je 0x1f9624 */
    if (CC_E(fl)) goto L_1F9624;
    /* 1F9619: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F961A: jne 0x1f9659 */
    if (CC_NE(fl)) goto L_1F9659;
    /* 1F961C: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 1F961F: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1F9622: jmp 0x1f9659 */
    goto L_1F9659;
L_1F9624: ;
    /* 1F9624: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 1F9627: fild dword ptr [edi + 8] */
    fp[0] = x87_ild((int32_t)U32((edi + 0x8u), 0));
    /* 1F962A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F962C: jge 0x1f9634 */
    if (CC_GE(fl)) goto L_1F9634;
    /* 1F962E: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1F9634: ;
    /* 1F9634: mov edx, dword ptr [esi + 0xf8] */
    edx = U32((esi + 0xF8u), 0);
    /* 1F963A: mov edx, dword ptr [edx + 0x18] */
    edx = U32((edx + 0x18u), 0);
    /* 1F963D: mov edx, dword ptr [edx + 0x14] */
    edx = U32((edx + 0x14u), 0);
    /* 1F9640: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 1F9642: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9644: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1F9648: fild dword ptr [esp + 0x10] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 1F964C: jge 0x1f9654 */
    if (CC_GE(fl)) goto L_1F9654;
    /* 1F964E: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1F9654: ;
    /* 1F9654: fdivp st(1) */
    fp[0] = x87_div(fp[0], fp[1]);
    /* 1F9656: fstp dword ptr [eax + 8] */
    U32((eax + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
L_1F9659: ;
    /* 1F9659: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1F965C: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F965D: je 0x1f9682 */
    if (CC_E(fl)) goto L_1F9682;
    /* 1F965F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F9660: je 0x1f966c */
    if (CC_E(fl)) goto L_1F966C;
    /* 1F9662: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F9663: jne 0x1f9696 */
    if (CC_NE(fl)) goto L_1F9696;
    /* 1F9665: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1F9667: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F9668: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1F966A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F966B: ret  */
    goto Lret;
L_1F966C: ;
    /* 1F966C: mov edx, dword ptr [ecx + 0x12c] */
    edx = U32((ecx + 0x12Cu), 0);
    /* 1F9672: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1F9674: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 1F9677: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F967A: mov ecx, dword ptr [ecx + edx] */
    ecx = U32((ecx + edx), 0);
    /* 1F967D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F967E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1F9680: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F9681: ret  */
    goto Lret;
L_1F9682: ;
    /* 1F9682: mov edx, dword ptr [ecx + 0x12c] */
    edx = U32((ecx + 0x12Cu), 0);
    /* 1F9688: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1F968A: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 1F968D: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9690: mov ecx, dword ptr [edx + ecx + 4] */
    ecx = U32((edx + ecx + 0x4u), 0);
    /* 1F9694: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_1F9696: ;
    /* 1F9696: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F9697: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F9698: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
