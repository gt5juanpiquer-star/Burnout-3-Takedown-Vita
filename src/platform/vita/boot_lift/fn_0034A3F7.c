/* 0x0034A3F7 — elevado automáticamente de 221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033B4FC(void);
extern void fn_003415EE(void);
extern void fn_00349B83(void);
extern void fn_00349DBB(void);
extern void fn_0034A290(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0034A3F7(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8391);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34A3F7: ;
    /* 34A3F7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A3F8: mov ebp, esp */
    ebp = esp;
    /* 34A3FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A3FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A3FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A3FD: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34A400: add esi, -0x6c */
    esi = lf_add(&fl, esi, 0xFFFFFF94u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A403: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A405: cmp dword ptr [esi + 0x88], ebx */
    (void)lf_sub(&fl, U32((esi + 0x88u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A40B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A40C: mov edi, dword ptr [ecx + 0x1d8] */
    edi = U32((ecx + 0x1D8u), 0);
    /* 34A412: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34A415: je 0x34a41d */
    if (CC_E(fl)) goto L_34A41D;
    /* 34A417: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A418: call 0x349dbb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00349DBB)(ecx, P_U32(esp, 0));
    esp += 4;
L_34A41D: ;
    /* 34A41D: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 34A423: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A425: je 0x34a447 */
    if (CC_E(fl)) goto L_34A447;
    /* 34A427: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A429: jb 0x34a447 */
    if (CC_B(fl)) goto L_34A447;
    /* 34A42B: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A42E: push 0x8007274c */
    esp -= 4;
    P_U32(esp, 0) = 0x8007274Cu;
    /* 34A433: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A434: mov dword ptr [esi + 0x8c], ebx */
    U32((esi + 0x8Cu), 0) = (uint32_t)(ebx);
    /* 34A43A: call 0x349b83 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349B83)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A43F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A441: je 0x34a4cd */
    if (CC_E(fl)) goto L_34A4CD;
L_34A447: ;
    /* 34A447: mov eax, dword ptr [esi + 0x90] */
    eax = U32((esi + 0x90u), 0);
    /* 34A44D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A44F: je 0x34a468 */
    if (CC_E(fl)) goto L_34A468;
    /* 34A451: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A453: jb 0x34a468 */
    if (CC_B(fl)) goto L_34A468;
    /* 34A455: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A458: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A459: mov dword ptr [esi + 0x90], ebx */
    U32((esi + 0x90u), 0) = (uint32_t)(ebx);
    /* 34A45F: call 0x34a290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034A290)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34A464: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A466: je 0x34a4cd */
    if (CC_E(fl)) goto L_34A4CD;
L_34A468: ;
    /* 34A468: lea eax, [esi + 0x94] */
    eax = (esi + 0x94u);
    /* 34A46E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 34A470: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A472: je 0x34a487 */
    if (CC_E(fl)) goto L_34A487;
    /* 34A474: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A476: jb 0x34a487 */
    if (CC_B(fl)) goto L_34A487;
    /* 34A478: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A47B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34A47D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A47E: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 34A480: call 0x33b4fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033B4FC)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A485: jmp 0x34a4cd */
    goto L_34A4CD;
L_34A487: ;
    /* 34A487: cmp dword ptr [esi + 0x88], ebx */
    (void)lf_sub(&fl, U32((esi + 0x88u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A48D: je 0x34a493 */
    if (CC_E(fl)) goto L_34A493;
    /* 34A48F: mov ecx, edi */
    ecx = edi;
    /* 34A491: jmp 0x34a496 */
    goto L_34A496;
L_34A493: ;
    /* 34A493: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_34A496: ;
    /* 34A496: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 34A49C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A49E: jbe 0x34a4a6 */
    if (CC_BE(fl)) goto L_34A4A6;
    /* 34A4A0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A4A2: jae 0x34a4a6 */
    if (CC_AE(fl)) goto L_34A4A6;
    /* 34A4A4: mov ecx, eax */
    ecx = eax;
L_34A4A6: ;
    /* 34A4A6: mov eax, dword ptr [esi + 0x90] */
    eax = U32((esi + 0x90u), 0);
    /* 34A4AC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A4AE: jbe 0x34a4b6 */
    if (CC_BE(fl)) goto L_34A4B6;
    /* 34A4B0: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A4B2: jae 0x34a4b6 */
    if (CC_AE(fl)) goto L_34A4B6;
    /* 34A4B4: mov ecx, eax */
    ecx = eax;
L_34A4B6: ;
    /* 34A4B6: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A4B8: jbe 0x34a4c0 */
    if (CC_BE(fl)) goto L_34A4C0;
    /* 34A4BA: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A4BC: jae 0x34a4c0 */
    if (CC_AE(fl)) goto L_34A4C0;
    /* 34A4BE: mov ecx, edx */
    ecx = edx;
L_34A4C0: ;
    /* 34A4C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A4C1: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A4C4: add esi, 0x6c */
    esi = lf_add(&fl, esi, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34A4C7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A4C8: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34A4CD: ;
    /* 34A4CD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34A4CE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34A4CF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34A4D0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34A4D1: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
