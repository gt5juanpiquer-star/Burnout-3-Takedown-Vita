/* 0x002232F0 — elevado automáticamente de 290 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B93F0(void);
extern void fn_001B9430(void);
extern void fn_00220D60(void);
extern void fn_00223260(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002232F0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5981);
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2232F0: ;
    /* 2232F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2232F1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2232F2: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2232F6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2232F8: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2232FA: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2232FC: je 0x223309 */
    if (CC_E(fl)) goto L_223309;
    /* 2232FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2232FF: call 0x220d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00220D60)(P_U32(esp, 0));
    /* 223304: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 223307: mov dword ptr [esi], ebp */
    U32((esi), 0) = (uint32_t)(ebp);
L_223309: ;
    /* 223309: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 22330C: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22330E: je 0x22331a */
    if (CC_E(fl)) goto L_22331A;
    /* 223310: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223311: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(P_U32(esp, 0));
    /* 223314: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 223317: mov dword ptr [esi + 4], ebp */
    U32((esi + 0x4u), 0) = (uint32_t)(ebp);
L_22331A: ;
    /* 22331A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22331B: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 22331F: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 223321: mov dword ptr [esi + 0x118], ebp */
    U32((esi + 0x118u), 0) = (uint32_t)(ebp);
    /* 223327: mov dword ptr [esi + 0x11c], 1 */
    U32((esi + 0x11Cu), 0) = (uint32_t)(0x1u);
    /* 223331: jne 0x22334e */
    if (CC_NE(fl)) goto L_22334E;
    /* 223333: mov eax, dword ptr [esi + 0x120] */
    eax = U32((esi + 0x120u), 0);
    /* 223339: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22333B: je 0x223390 */
    if (CC_E(fl)) goto L_223390;
    /* 22333D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22333E: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 223343: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 223346: mov dword ptr [esi + 0x120], ebp */
    U32((esi + 0x120u), 0) = (uint32_t)(ebp);
    /* 22334C: jmp 0x223390 */
    goto L_223390;
L_22334E: ;
    /* 22334E: cmp dword ptr [esi + 0x120], ebp */
    (void)lf_sub(&fl, U32((esi + 0x120u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 223354: jne 0x223390 */
    if (CC_NE(fl)) goto L_223390;
    /* 223356: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223357: push 0x88c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x88C0u;
    /* 22335C: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 223361: mov edi, eax */
    edi = eax;
    /* 223363: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 223366: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 223368: mov dword ptr [esi + 0x120], edi */
    U32((esi + 0x120u), 0) = (uint32_t)(edi);
    /* 22336E: je 0x22338f */
    if (CC_E(fl)) goto L_22338F;
    /* 223370: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223372: mov ecx, 0x2230 */
    ecx = 0x2230u;
    /* 223377: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 223379: mov eax, dword ptr [esi + 0x120] */
    eax = U32((esi + 0x120u), 0);
    /* 22337F: add eax, 0x86bc */
    eax = lf_add(&fl, eax, 0x86BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 223384: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223385: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223386: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223387: call 0x223260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00223260)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22338C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_22338F: ;
    /* 22338F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_223390: ;
    /* 223390: mov eax, dword ptr [esi + 0x120] */
    eax = U32((esi + 0x120u), 0);
    /* 223396: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 223398: je 0x2233fc */
    if (CC_E(fl)) goto L_2233FC;
    /* 22339A: mov dword ptr [eax + 0x81b4], 0x10 */
    U32((eax + 0x81B4u), 0) = (uint32_t)(0x10u);
    /* 2233A4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2233A6: jmp 0x2233b0 */
    goto L_2233B0;
L_2233B0: ;
    /* 2233B0: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 2233B2: add dl, 0x30 */
    SET_LO8(edx, lf_add(&fl, LO8(edx), 0x30u, 0xFFu, 0x80u));
    /* 2233B5: mov byte ptr [eax + ecx + 0x81b8], dl */
    U8((eax + ecx + 0x81B8u), 0) = (uint8_t)(LO8(edx));
    /* 2233BC: mov edx, dword ptr [eax + 0x81b4] */
    edx = U32((eax + 0x81B4u), 0);
    /* 2233C2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2233C3: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2233C5: jl 0x2233b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2233B0; }
    /* 2233C7: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 2233C9: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    /* 2233CC: mov dword ptr [eax + 0x4008], ebp */
    U32((eax + 0x4008u), 0) = (uint32_t)(ebp);
    /* 2233D2: mov dword ptr [eax + 0x400c], ebp */
    U32((eax + 0x400Cu), 0) = (uint32_t)(ebp);
    /* 2233D8: mov dword ptr [eax + 0x4010], ebp */
    U32((eax + 0x4010u), 0) = (uint32_t)(ebp);
    /* 2233DE: mov dword ptr [eax + 0x8018], ebp */
    U32((eax + 0x8018u), 0) = (uint32_t)(ebp);
    /* 2233E4: mov dword ptr [eax + 0x801c], ebp */
    U32((eax + 0x801Cu), 0) = (uint32_t)(ebp);
    /* 2233EA: mov dword ptr [eax + 0x8024], ebp */
    U32((eax + 0x8024u), 0) = (uint32_t)(ebp);
    /* 2233F0: mov dword ptr [eax + 0x80a8], ebp */
    U32((eax + 0x80A8u), 0) = (uint32_t)(ebp);
    /* 2233F6: mov dword ptr [eax + 0x812c], ebp */
    U32((eax + 0x812Cu), 0) = (uint32_t)(ebp);
L_2233FC: ;
    /* 2233FC: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2233FE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2233FF: je 0x22340d */
    if (CC_E(fl)) goto L_22340D;
    /* 223401: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 223403: jne 0x22340d */
    if (CC_NE(fl)) goto L_22340D;
    /* 223405: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 223406: mov eax, 0xfffffff8 */
    eax = 0xFFFFFFF8u;
    /* 22340B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22340C: ret  */
    goto Lret;
L_22340D: ;
    /* 22340D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22340E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223410: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 223411: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
