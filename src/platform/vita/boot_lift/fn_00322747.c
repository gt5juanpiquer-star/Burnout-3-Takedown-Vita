/* 0x00322747 — elevado automáticamente de 654 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D1891(void);
extern void fn_0031B878(void);
extern void fn_00321904(void);
extern void fn_00321946(void);
extern void fn_0032196C(void);
extern void fn_00321A00(void);
extern void fn_00321AE7(void);
extern void fn_00321E00(void);
extern void fn_00321E8A(void);
extern void fn_00321F75(void);
extern void fn_0032B4A5(void);
extern void fn_0032B950(void);
extern void fn_0032C10F(void);
extern void fn_0032CFC0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00322747(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7721);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_322747: ;
    /* 322747: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322748: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322749: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32274A: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 32274E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32274F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322750: mov ebx, ecx */
    ebx = ecx;
    /* 322752: call 0x321a00 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00321A00)(ecx, P_U32(esp, 0));
    /* 322757: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 32275A: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32275D: je 0x32283b */
    if (CC_E(fl)) goto L_32283B;
    /* 322763: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 322764: je 0x32290b */
    if (CC_E(fl)) goto L_32290B;
    /* 32276A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32276B: je 0x32285a */
    if (CC_E(fl)) goto L_32285A;
    /* 322771: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 322772: mov ebp, 0x1500f0 */
    ebp = 0x1500F0u;
    /* 322777: je 0x3227d1 */
    if (CC_E(fl)) goto L_3227D1;
    /* 322779: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32277C: je 0x322813 */
    if (CC_E(fl)) goto L_322813;
    /* 322782: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 322785: jne 0x3229b5 */
    if (CC_NE(fl)) goto L_3229B5;
    /* 32278B: push dword ptr [ebx + 0x14e0] */
    { uint32_t lf_v = U32((ebx + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322791: mov ecx, ebx */
    ecx = ebx;
    /* 322793: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 322798: mov edi, eax */
    edi = eax;
    /* 32279A: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 32279C: jne 0x3229b7 */
    if (CC_NE(fl)) goto L_3229B7;
    /* 3227A2: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3227A4: lea eax, [ebx + 0x13d0] */
    eax = (ebx + 0x13D0u);
L_3227AA: ;
    /* 3227AA: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3227AD: jne 0x3227fc */
    if (CC_NE(fl)) goto L_3227FC;
    /* 3227AF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3227B0: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 3227B3: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3227B6: jb 0x3227aa */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3227AA; }
    /* 3227B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3227B9: mov ecx, ebx */
    ecx = ebx;
    /* 3227BB: call 0x321946 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00321946)(ecx, P_U32(esp, 0));
    /* 3227C0: mov edi, eax */
    edi = eax;
    /* 3227C2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3227C4: jl 0x322995 */
    if (CC_L(fl)) goto L_322995;
    /* 3227CA: mov dword ptr [esi + 0x10], 3 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x3u);
L_3227D1: ;
    /* 3227D1: push dword ptr [ebx + 0x14e0] */
    { uint32_t lf_v = U32((ebx + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3227D7: mov ecx, ebx */
    ecx = ebx;
    /* 3227D9: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3227DE: mov edi, eax */
    edi = eax;
    /* 3227E0: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3227E2: jne 0x3229b7 */
    if (CC_NE(fl)) goto L_3229B7;
    /* 3227E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3227E9: mov ecx, ebx */
    ecx = ebx;
    /* 3227EB: call 0x32196c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032196C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3227F0: mov dword ptr [esi + 0x10], 7 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x7u);
    /* 3227F7: jmp 0x3229b5 */
    goto L_3229B5;
L_3227FC: ;
    /* 3227FC: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3227FF: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 322802: mov dword ptr [esi + 0x10], 1 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x1u);
    /* 322809: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 32280E: jmp 0x3229bb */
    goto L_3229BB;
L_322813: ;
    /* 322813: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322815: lea ecx, [ebx + 0x13d0] */
    ecx = (ebx + 0x13D0u);
L_32281B: ;
    /* 32281B: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32281E: jne 0x32282b */
    if (CC_NE(fl)) goto L_32282B;
    /* 322820: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 322821: add ecx, 0x48 */
    ecx = lf_add(&fl, ecx, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 322824: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 322827: jb 0x32281b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32281B; }
    /* 322829: jmp 0x322832 */
    goto L_322832;
L_32282B: ;
    /* 32282B: and dword ptr [esi + 0x10], 0 */
    U32((esi + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32282F: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
L_322832: ;
    /* 322832: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 322835: jae 0x3229b5 */
    if (CC_AE(fl)) goto L_3229B5;
L_32283B: ;
    /* 32283B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32283C: mov ecx, ebx */
    ecx = ebx;
    /* 32283E: call 0x321904 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00321904)(ecx, P_U32(esp, 0));
    /* 322843: mov edi, eax */
    edi = eax;
    /* 322845: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 322847: je 0x322904 */
    if (CC_E(fl)) goto L_322904;
    /* 32284D: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322850: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 322855: jmp 0x3229b7 */
    goto L_3229B7;
L_32285A: ;
    /* 32285A: push dword ptr [ebx + 0x14e0] */
    { uint32_t lf_v = U32((ebx + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322860: mov ecx, ebx */
    ecx = ebx;
    /* 322862: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 322867: mov edi, eax */
    edi = eax;
    /* 322869: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32286F: jne 0x3229b7 */
    if (CC_NE(fl)) goto L_3229B7;
    /* 322875: mov ebp, dword ptr [esi + 0x30] */
    ebp = U32((esi + 0x30u), 0);
    /* 322878: jmp 0x3228b5 */
    goto L_3228B5;
L_32287A: ;
    /* 32287A: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 32287D: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 322880: lea eax, [ebx + eax*8 + 0x13d0] */
    eax = (ebx + eax * 8 + 0x13D0u);
    /* 322887: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 322889: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 32288C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 32288E: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 322891: push dword ptr [edi + 0xc] */
    { uint32_t lf_v = U32((edi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322894: mov ecx, ebx */
    ecx = ebx;
    /* 322896: push dword ptr [edi + 8] */
    { uint32_t lf_v = U32((edi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322899: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32289A: je 0x3228a3 */
    if (CC_E(fl)) goto L_3228A3;
    /* 32289C: call 0x321e00 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00321E00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 3228A1: jmp 0x3228a8 */
    goto L_3228A8;
L_3228A3: ;
    /* 3228A3: call 0x321e8a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00321E8A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
L_3228A8: ;
    /* 3228A8: push 0x8035 */
    esp -= 4;
    P_U32(esp, 0) = 0x8035u;
    /* 3228AD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3228AE: mov ecx, ebx */
    ecx = ebx;
    /* 3228B0: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_3228B5: ;
    /* 3228B5: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 3228B8: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 3228BB: cmp dword ptr [ebx + eax*8 + 0x13d0], 0 */
    (void)lf_sub(&fl, U32((ebx + eax * 8 + 0x13D0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3228C3: jne 0x32287a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32287A; }
    /* 3228C5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3228C6: mov ecx, ebx */
    ecx = ebx;
    /* 3228C8: call 0x321f75 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00321F75)(P_U32(esp, 0));
    /* 3228CD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3228CF: jne 0x3228d4 */
    if (CC_NE(fl)) goto L_3228D4;
    /* 3228D1: and dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
L_3228D4: ;
    /* 3228D4: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 3228D7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3228D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3228DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3228DB: push dword ptr [ebx + 0x14e0] */
    { uint32_t lf_v = U32((ebx + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3228E1: mov ecx, ebx */
    ecx = ebx;
    /* 3228E3: push dword ptr [ebx + 0x14dc] */
    { uint32_t lf_v = U32((ebx + 0x14DCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3228E9: call 0x32c10f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032C10F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3228EE: mov edi, eax */
    edi = eax;
    /* 3228F0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3228F2: jl 0x322995 */
    if (CC_L(fl)) goto L_322995;
    /* 3228F8: mov dword ptr [esi + 0x10], 0xa */
    U32((esi + 0x10u), 0) = (uint32_t)(0xAu);
    /* 3228FF: jmp 0x3229b5 */
    goto L_3229B5;
L_322904: ;
    /* 322904: mov dword ptr [esi + 0x10], 1 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x1u);
L_32290B: ;
    /* 32290B: push dword ptr [ebx + 0x14e0] */
    { uint32_t lf_v = U32((ebx + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322911: mov ecx, ebx */
    ecx = ebx;
    /* 322913: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 322918: mov edi, eax */
    edi = eax;
    /* 32291A: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 322920: jne 0x3229b7 */
    if (CC_NE(fl)) goto L_3229B7;
    /* 322926: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322928: lea ebp, [esi + 0x1c] */
    ebp = (esi + 0x1Cu);
    /* 32292B: mov edi, ebp */
    edi = ebp;
    /* 32292D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32292E: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32292F: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 322930: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 322931: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 322932: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 322935: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 322938: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 32293B: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 32293E: mov dword ptr [esi + 0x28], 0xfd0 */
    U32((esi + 0x28u), 0) = (uint32_t)(0xFD0u);
    /* 322945: lea ecx, [ecx + ecx*8] */
    ecx = (ecx + ecx * 8);
    /* 322948: mov edx, dword ptr [ebx + ecx*8 + 0x13a8] */
    edx = U32((ebx + ecx * 8 + 0x13A8u), 0);
    /* 32294F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 322951: mov ecx, dword ptr [ebx + ecx*8 + 0x13ac] */
    ecx = U32((ebx + ecx * 8 + 0x13ACu), 0);
    /* 322958: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 32295B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32295C: push dword ptr [ebx + 0x14dc] */
    { uint32_t lf_v = U32((ebx + 0x14DCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322962: mov ecx, ebx */
    ecx = ebx;
    /* 322964: call 0x32b4a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B4A5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 322969: mov edi, eax */
    edi = eax;
    /* 32296B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32296D: jl 0x322995 */
    if (CC_L(fl)) goto L_322995;
    /* 32296F: cmp dword ptr [ebp], 0 */
    (void)lf_sub(&fl, U32((ebp), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 322973: je 0x3229a6 */
    if (CC_E(fl)) goto L_3229A6;
    /* 322975: cmp dword ptr [esi + 0x20], 0 */
    (void)lf_sub(&fl, U32((esi + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 322979: je 0x3229a6 */
    if (CC_E(fl)) goto L_3229A6;
    /* 32297B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32297C: push dword ptr [ebx + 0x14e0] */
    { uint32_t lf_v = U32((ebx + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322982: mov ecx, ebx */
    ecx = ebx;
    /* 322984: push dword ptr [ebx + 0x14dc] */
    { uint32_t lf_v = U32((ebx + 0x14DCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32298A: call 0x32b950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B950)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32298F: mov edi, eax */
    edi = eax;
    /* 322991: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 322993: jge 0x3229ae */
    if (CC_GE(fl)) goto L_3229AE;
L_322995: ;
    /* 322995: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322996: mov ecx, ebx */
    ecx = ebx;
    /* 322998: call 0x321ae7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321AE7)(ecx, P_U32(esp, 0));
    esp += 4;
L_32299D: ;
    /* 32299D: mov eax, edi */
    eax = edi;
    /* 32299F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3229A0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3229A1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3229A2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3229A3: ret 4 */
    goto Lret;
L_3229A6: ;
    /* 3229A6: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3229A9: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_3229AE: ;
    /* 3229AE: mov dword ptr [esi + 0x10], 2 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x2u);
L_3229B5: ;
    /* 3229B5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_3229B7: ;
    /* 3229B7: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3229B9: jl 0x322995 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_322995; }
L_3229BB: ;
    /* 3229BB: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3229BD: cmp dword ptr [esi + 0x18], edi */
    (void)lf_sub(&fl, U32((esi + 0x18u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3229C0: jne 0x3229c8 */
    if (CC_NE(fl)) goto L_3229C8;
    /* 3229C2: cmp dword ptr [esi + 0x10], 7 */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 3229C6: je 0x3229ce */
    if (CC_E(fl)) goto L_3229CE;
L_3229C8: ;
    /* 3229C8: cmp dword ptr [esi + 0x10], 0xc */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3229CC: jne 0x32299d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32299D; }
L_3229CE: ;
    /* 3229CE: mov edi, 0x1500f2 */
    edi = 0x1500F2u;
    /* 3229D3: jmp 0x32299d */
    XB_PUNTO();
    goto L_32299D;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
