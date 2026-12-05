/* 0x000F21B0 — elevado automáticamente de 479 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1B00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000F21B0(uint32_t ecx)
{
    XB_COV(2898);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_F21B0: ;
    /* F21B0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F21B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F21B4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F21B5: mov ebp, ecx */
    ebp = ecx;
    /* F21B7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F21B8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F21B9: movsx edi, word ptr [ebp + 8] */
    edi = SX16(U16((ebp + 0x8u), 0));
    /* F21BD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F21BF: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* F21C2: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* F21C6: mov byte ptr [ebp + 0xa], bl */
    U8((ebp + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* F21C9: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* F21CD: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* F21D1: lea esi, [ebp + 0x14] */
    esi = (ebp + 0x14u);
L_F21D4: ;
    /* F21D4: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* F21D7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F21D9: je 0xf222d */
    if (CC_E(fl)) goto L_F222D;
    /* F21DB: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* F21E1: lea ecx, [edi + 3] */
    ecx = (edi + 0x3u);
    /* F21E4: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F21E7: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* F21EA: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* F21EE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F21F0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F21F2: je 0xf21fe */
    if (CC_E(fl)) goto L_F21FE;
    /* F21F4: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* F21F7: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
    /* F21FA: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_F21FE: ;
    /* F21FE: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F2201: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F2203: je 0xf2212 */
    if (CC_E(fl)) goto L_F2212;
    /* F2205: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* F2207: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* F2209: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* F220D: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F2210: jmp 0xf2217 */
    goto L_F2217;
L_F2212: ;
    /* F2212: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F2214: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_F2217: ;
    /* F2217: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* F2219: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* F221C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F221E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F2220: je 0xf2225 */
    if (CC_E(fl)) goto L_F2225;
    /* F2222: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_F2225: ;
    /* F2225: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* F2227: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* F222A: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
L_F222D: ;
    /* F222D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* F222F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F2231: je 0xf2299 */
    if (CC_E(fl)) goto L_F2299;
    /* F2233: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* F2239: lea ecx, [edi + 2] */
    ecx = (edi + 0x2u);
    /* F223C: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F223F: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* F2242: lea ecx, [ecx + edx + 4] */
    ecx = (ecx + edx + 0x4u);
    /* F2246: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F2248: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F224A: je 0xf2256 */
    if (CC_E(fl)) goto L_F2256;
    /* F224C: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* F224F: mov dword ptr [edx + 4], ebp */
    U32((edx + 0x4u), 0) = (uint32_t)(ebp);
    /* F2252: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_F2256: ;
    /* F2256: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* F2259: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F225B: je 0xf226a */
    if (CC_E(fl)) goto L_F226A;
    /* F225D: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* F225F: mov dword ptr [edx], ebp */
    U32((edx), 0) = (uint32_t)(ebp);
    /* F2261: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* F2265: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F2268: jmp 0xf226f */
    goto L_F226F;
L_F226A: ;
    /* F226A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F226C: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_F226F: ;
    /* F226F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* F2271: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* F2274: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F2276: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F2278: je 0xf227d */
    if (CC_E(fl)) goto L_F227D;
    /* F227A: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_F227D: ;
    /* F227D: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* F227F: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* F2282: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* F2286: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F2287: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* F2289: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F228C: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* F228F: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* F2293: jl 0xf21d4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F21D4; }
L_F2299: ;
    /* F2299: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* F229C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F229E: je 0xf22e8 */
    if (CC_E(fl)) goto L_F22E8;
    /* F22A0: mov ecx, dword ptr [eax - 8] */
    ecx = U32((eax + 0xFFFFFFF8u), 0);
    /* F22A3: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* F22A9: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* F22AC: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F22AF: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F22B1: lea edx, [edi + edx + 4] */
    edx = (edi + edx + 0x4u);
    /* F22B5: je 0xf22bd */
    if (CC_E(fl)) goto L_F22BD;
    /* F22B7: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* F22BA: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_F22BD: ;
    /* F22BD: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F22C0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F22C2: je 0xf22cd */
    if (CC_E(fl)) goto L_F22CD;
    /* F22C4: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* F22C6: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* F22C8: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F22CB: jmp 0xf22d2 */
    goto L_F22D2;
L_F22CD: ;
    /* F22CD: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F22CF: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_F22D2: ;
    /* F22D2: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* F22D4: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* F22D7: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F22D9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F22DB: je 0xf22e0 */
    if (CC_E(fl)) goto L_F22E0;
    /* F22DD: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_F22E0: ;
    /* F22E0: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* F22E2: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* F22E5: mov dword ptr [ebp + 0x60], ebx */
    U32((ebp + 0x60u), 0) = (uint32_t)(ebx);
L_F22E8: ;
    /* F22E8: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* F22EC: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* F22EF: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* F22F5: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F22F8: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F22FB: lea ecx, [ecx + edx + 4] */
    ecx = (ecx + edx + 0x4u);
    /* F22FF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F2301: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F2303: je 0xf230b */
    if (CC_E(fl)) goto L_F230B;
    /* F2305: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* F2308: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_F230B: ;
    /* F230B: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* F230E: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F2310: je 0xf231b */
    if (CC_E(fl)) goto L_F231B;
    /* F2312: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* F2314: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F2316: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F2319: jmp 0xf2320 */
    goto L_F2320;
L_F231B: ;
    /* F231B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F231D: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_F2320: ;
    /* F2320: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* F2322: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* F2325: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F2327: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F2329: je 0xf232e */
    if (CC_E(fl)) goto L_F232E;
    /* F232B: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_F232E: ;
    /* F232E: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* F2330: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* F2333: mov esi, dword ptr [ebp + 0xa8] */
    esi = U32((ebp + 0xA8u), 0);
    /* F2339: mov ecx, esi */
    ecx = esi;
    /* F233B: mov dword ptr [ebp + 0x5c], ebx */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(ebx);
    /* F233E: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* F2343: mov ecx, dword ptr [esi - 8] */
    ecx = U32((esi + 0xFFFFFFF8u), 0);
    /* F2346: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* F2349: mov esi, dword ptr [esi + 0x48] */
    esi = U32((esi + 0x48u), 0);
    /* F234C: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* F234F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F2351: je 0xf2359 */
    if (CC_E(fl)) goto L_F2359;
    /* F2353: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* F2356: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_F2359: ;
    /* F2359: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F235C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F235E: je 0xf2369 */
    if (CC_E(fl)) goto L_F2369;
    /* F2360: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F2362: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* F2364: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F2367: jmp 0xf236e */
    goto L_F236E;
L_F2369: ;
    /* F2369: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F236B: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
L_F236E: ;
    /* F236E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* F2370: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* F2373: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F2375: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F2377: je 0xf237c */
    if (CC_E(fl)) goto L_F237C;
    /* F2379: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_F237C: ;
    /* F237C: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* F237E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F237F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F2380: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* F2383: mov dword ptr [ebp + 0xa8], ebx */
    U32((ebp + 0xA8u), 0) = (uint32_t)(ebx);
    /* F2389: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F238A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F238B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F238E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
