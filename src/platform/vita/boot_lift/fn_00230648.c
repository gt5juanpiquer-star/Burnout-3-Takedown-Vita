/* 0x00230648 — elevado automáticamente de 263 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00235134(void);
extern void fn_00235234(void);
extern void fn_002352E4(void);
extern void fn_00235DE4(void);
extern void fn_00236544(void);
extern void fn_00236AA4(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00230648(void)
{
    XB_COV(6184);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_230648: ;
    /* 230648: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230649: mov ebx, esp */
    ebx = esp;
    /* 23064B: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23064E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23064F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230650: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230651: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 230654: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 230657: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 23065A: mov ebp, dword ptr [ebx + 0x10] */
    ebp = U32((ebx + 0x10u), 0);
    /* 23065D: mov edi, dword ptr [ebx + 0x14] */
    edi = U32((ebx + 0x14u), 0);
    /* 230660: cmp esi, 9 */
    (void)lf_sub(&fl, esi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 230663: mov dword ptr [edx + 0x1c], 0 */
    U32((edx + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 23066A: jg 0x23067c */
    if (CC_G(fl)) goto L_23067C;
    /* 23066C: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 23066F: call 0x235234 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00235234)();
    /* 230674: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 230677: mov dword ptr [edx + 0x1c], eax */
    U32((edx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 23067A: jmp 0x23068a */
    goto L_23068A;
L_23067C: ;
    /* 23067C: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 23067F: call 0x235134 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00235134)();
    /* 230684: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 230687: mov dword ptr [edx + 0x1c], eax */
    U32((edx + 0x1Cu), 0) = (uint32_t)(eax);
L_23068A: ;
    /* 23068A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23068C: je 0x230740 */
    if (CC_E(fl)) goto L_230740;
    /* 230692: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 230695: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230697: je 0x23072b */
    if (CC_E(fl)) goto L_23072B;
L_23069D: ;
    /* 23069D: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 2306A0: jle 0x2306d9 */
    if (CC_LE(fl)) goto L_2306D9;
    /* 2306A2: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 2306A5: mov dword ptr [edx + 0x18], 0 */
    U32((edx + 0x18u), 0) = (uint32_t)(0x0u);
    /* 2306AC: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 2306AF: mov dword ptr [esp + 4], esi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(esi);
    /* 2306B3: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 2306B7: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* 2306BB: call 0x235de4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00235DE4)();
    /* 2306C0: mov esi, eax */
    esi = eax;
    /* 2306C2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2306C4: jne 0x23070b */
    if (CC_NE(fl)) goto L_23070B;
    /* 2306C6: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 2306C9: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 2306CC: add edx, 0x2010 */
    edx = lf_add(&fl, edx, 0x2010u, 0xFFFFFFFFu, 0x80000000u);
    /* 2306D2: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 2306D5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2306D7: jmp 0x23070b */
    goto L_23070B;
L_2306D9: ;
    /* 2306D9: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 2306DC: mov dword ptr [esp + 4], ebp */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ebp);
    /* 2306E0: mov dword ptr [esp + 8], edi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edi);
    /* 2306E4: call 0x236544 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00236544)();
    /* 2306E9: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 2306EC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2306EE: mov dword ptr [edx + 0x20], eax */
    U32((edx + 0x20u), 0) = (uint32_t)(eax);
    /* 2306F1: je 0x230724 */
    if (CC_E(fl)) goto L_230724;
    /* 2306F3: mov edx, 1 */
    edx = 0x1u;
    /* 2306F8: mov ecx, esi */
    ecx = esi;
    /* 2306FA: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2306FC: lea esi, [edx*8 + 0x10] */
    esi = (edx * 8 + 0x10u);
    /* 230703: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
    /* 230706: mov dword ptr [edi + 0x18], esi */
    U32((edi + 0x18u), 0) = (uint32_t)(esi);
    /* 230709: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_23070B: ;
    /* 23070B: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 23070E: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 230710: je 0x230718 */
    if (CC_E(fl)) goto L_230718;
    /* 230712: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 230713: call 0x236aa4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236AA4)(P_U32(esp, 0));
    esp += 4;
L_230718: ;
    /* 230718: mov eax, esi */
    eax = esi;
    /* 23071A: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 23071D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23071E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23071F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 230720: mov esp, ebx */
    esp = ebx;
    /* 230722: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 230723: ret  */
    goto Lret;
L_230724: ;
    /* 230724: mov esi, 0xfffffff7 */
    esi = 0xFFFFFFF7u;
    /* 230729: jmp 0x23070b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_23070B; }
L_23072B: ;
    /* 23072B: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 23072E: call 0x2352e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002352E4)();
    /* 230733: mov ebp, eax */
    ebp = eax;
    /* 230735: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 230737: je 0x230740 */
    if (CC_E(fl)) goto L_230740;
    /* 230739: mov edi, esi */
    edi = esi;
    /* 23073B: jmp 0x23069d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_23069D; }
L_230740: ;
    /* 230740: mov eax, 0xfffffff7 */
    eax = 0xFFFFFFF7u;
    /* 230745: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 230748: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 230749: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23074A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23074B: mov esp, ebx */
    esp = ebx;
    /* 23074D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23074E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
