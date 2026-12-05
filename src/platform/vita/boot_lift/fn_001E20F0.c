/* 0x001E20F0 — elevado automáticamente de 365 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_001E2030(void);
extern void fn_001E8B30(void);
extern void fn_001E8BB0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001E20F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4610);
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1E20F0: ;
    /* 1E20F0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E20F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E20F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E20F5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E20F6: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 1E20FA: lea ebx, [edi + 0x18] */
    ebx = (edi + 0x18u);
    /* 1E20FD: lea ecx, [ecx] */
    ecx = (ecx);
L_1E2100: ;
    /* 1E2100: mov eax, dword ptr [0x759590] */
    eax = U32(0x00759590u, 0);
    /* 1E2105: mov ecx, dword ptr [eax + 0x75966c] */
    ecx = U32((eax + 0x75966Cu), 0);
    /* 1E210B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E210C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E210D: call 0x1e8bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E8BB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E2112: mov ecx, dword ptr [0x759590] */
    ecx = U32(0x00759590u, 0);
    /* 1E2118: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E211B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E211D: jne 0x1e21b4 */
    if (CC_NE(fl)) goto L_1E21B4;
    /* 1E2123: mov eax, dword ptr [ecx + 0x759680] */
    eax = U32((ecx + 0x759680u), 0);
    /* 1E2129: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 1E212C: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E212E: je 0x1e2184 */
    if (CC_E(fl)) goto L_1E2184;
    /* 1E2130: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1E2133: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2135: je 0x1e213d */
    if (CC_E(fl)) goto L_1E213D;
    /* 1E2137: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E2138: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 1E213A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E213D: ;
    /* 1E213D: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E2140: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2142: je 0x1e214a */
    if (CC_E(fl)) goto L_1E214A;
    /* 1E2144: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
L_1E214A: ;
    /* 1E214A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E214C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E214E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E214F: je 0x1e2176 */
    if (CC_E(fl)) goto L_1E2176;
    /* 1E2151: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1E2154: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1E2156: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E2158: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1E215B: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1E215E: mov eax, dword ptr [0x759590] */
    eax = U32(0x00759590u, 0);
    /* 1E2163: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1E2166: sub dword ptr [eax + 0x759664], edx */
    U32((eax + 0x759664u), 0) = (uint32_t)(lf_sub(&fl, U32((eax + 0x759664u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 1E216C: call 0x1e8b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E8B30)(P_U32(esp, 0));
    /* 1E2171: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2174: jmp 0x1e2100 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1E2100; }
L_1E2176: ;
    /* 1E2176: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x00759798u, 0))();
    /* 1E217C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E217F: jmp 0x1e2100 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1E2100; }
L_1E2184: ;
    /* 1E2184: mov edx, dword ptr [ecx + 0x759684] */
    edx = U32((ecx + 0x759684u), 0);
    /* 1E218A: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1E218D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E218F: je 0x1e2225 */
    if (CC_E(fl)) goto L_1E2225;
    /* 1E2195: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1E2198: mov esi, dword ptr [ecx + 0x759668] */
    esi = U32((ecx + 0x759668u), 0);
    /* 1E219E: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E21A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E21A1: mov dword ptr [ecx + 0x759668], esi */
    U32((ecx + 0x759668u), 0) = (uint32_t)(esi);
    /* 1E21A7: call 0x1e2030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E2030)(P_U32(esp, 0));
    /* 1E21AC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E21AF: jmp 0x1e2100 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1E2100; }
L_1E21B4: ;
    /* 1E21B4: mov edx, dword ptr [ecx + 0x759684] */
    edx = U32((ecx + 0x759684u), 0);
    /* 1E21BA: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1E21BC: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1E21BE: mov edx, dword ptr [0x759590] */
    edx = U32(0x00759590u, 0);
    /* 1E21C4: mov ecx, dword ptr [edx + 0x759684] */
    ecx = U32((edx + 0x759684u), 0);
    /* 1E21CA: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1E21CD: mov edx, dword ptr [0x759590] */
    edx = U32(0x00759590u, 0);
    /* 1E21D3: mov ecx, dword ptr [edx + 0x759684] */
    ecx = U32((edx + 0x759684u), 0);
    /* 1E21D9: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1E21DB: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1E21DE: mov ecx, dword ptr [0x759590] */
    ecx = U32(0x00759590u, 0);
    /* 1E21E4: mov edx, dword ptr [ecx + 0x759684] */
    edx = U32((ecx + 0x759684u), 0);
    /* 1E21EA: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1E21EE: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1E21F0: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1E21F4: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 1E21F7: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1E21FB: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 1E21FE: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 1E2201: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 1E2204: mov edx, dword ptr [0x759590] */
    edx = U32(0x00759590u, 0);
    /* 1E220A: mov esi, dword ptr [edx + 0x759664] */
    esi = U32((edx + 0x759664u), 0);
    /* 1E2210: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2212: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2214: mov dword ptr [edx + 0x759664], esi */
    U32((edx + 0x759664u), 0) = (uint32_t)(esi);
    /* 1E221A: je 0x1e2256 */
    if (CC_E(fl)) goto L_1E2256;
    /* 1E221C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E221D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E221E: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1E2220: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E2221: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2224: ret  */
    goto Lret;
L_1E2225: ;
    /* 1E2225: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1E2229: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E222B: je 0x1e2233 */
    if (CC_E(fl)) goto L_1E2233;
    /* 1E222D: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
L_1E2233: ;
    /* 1E2233: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E2234: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1E2236: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 1E223E: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E2243: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1E2247: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1E224B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E224C: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E2251: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2254: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1E2256: ;
    /* 1E2256: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E2257: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E2258: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E2259: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E225C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
