/* 0x00211070 — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D0348(void);
extern void fn_0031AE71(void);
extern void fn_0031B420(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00211070(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5633);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3344), esp;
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
    esp = lf_base + 3344 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_211070: ;
    /* 211070: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211071: mov ebp, esp */
    ebp = esp;
    /* 211073: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 211076: sub esp, 0xc00 */
    esp = lf_sub(&fl, esp, 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 21107C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 21107F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211081: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211082: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211083: je 0x211093 */
    if (CC_E(fl)) goto L_211093;
    /* 211085: mov esi, dword ptr [eax + 0x17a8] */
    esi = U32((eax + 0x17A8u), 0);
    /* 21108B: mov edx, dword ptr [eax + 0x17b8] */
    edx = U32((eax + 0x17B8u), 0);
    /* 211091: jmp 0x21109f */
    goto L_21109F;
L_211093: ;
    /* 211093: mov esi, dword ptr [0x41d0f0] */
    esi = U32(0x0041D0F0u, 0);
    /* 211099: mov edx, dword ptr [0x41d0f4] */
    edx = U32(0x0041D0F4u, 0);
L_21109F: ;
    /* 21109F: cmp edx, 0x2d757064 */
    (void)lf_sub(&fl, edx, 0x2D757064u, 0xFFFFFFFFu, 0x80000000u);
    /* 2110A5: je 0x211121 */
    if (CC_E(fl)) goto L_211121;
    /* 2110A7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2110A9: mov ecx, 0x300 */
    ecx = 0x300u;
    /* 2110AE: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 2110B2: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2110B4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2110B7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2110B9: je 0x2110c1 */
    if (CC_E(fl)) goto L_2110C1;
    /* 2110BB: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 2110BD: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_2110C1: ;
    /* 2110C1: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2110C4: je 0x2110fa */
    if (CC_E(fl)) goto L_2110FA;
    /* 2110C6: cmp edx, 0x2d737663 */
    (void)lf_sub(&fl, edx, 0x2D737663u, 0xFFFFFFFFu, 0x80000000u);
    /* 2110CC: je 0x2110fa */
    if (CC_E(fl)) goto L_2110FA;
    /* 2110CE: cmp edx, 0x2d616374 */
    (void)lf_sub(&fl, edx, 0x2D616374u, 0xFFFFFFFFu, 0x80000000u);
    /* 2110D4: je 0x2110f0 */
    if (CC_E(fl)) goto L_2110F0;
    /* 2110D6: cmp edx, 0x2d696e76 */
    (void)lf_sub(&fl, edx, 0x2D696E76u, 0xFFFFFFFFu, 0x80000000u);
    /* 2110DC: je 0x2110f0 */
    if (CC_E(fl)) goto L_2110F0;
    /* 2110DE: cmp edx, 0x2d6d7367 */
    (void)lf_sub(&fl, edx, 0x2D6D7367u, 0xFFFFFFFFu, 0x80000000u);
    /* 2110E4: je 0x2110f0 */
    if (CC_E(fl)) goto L_2110F0;
    /* 2110E6: mov dword ptr [esp + 8], 7 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x7u);
    /* 2110EE: jmp 0x211102 */
    goto L_211102;
L_2110F0: ;
    /* 2110F0: mov dword ptr [esp + 8], 8 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x8u);
    /* 2110F8: jmp 0x211107 */
    goto L_211107;
L_2110FA: ;
    /* 2110FA: mov dword ptr [esp + 8], 6 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x6u);
L_211102: ;
    /* 211102: call 0x31b420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0031B420)();
L_211107: ;
    /* 211107: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 21110B: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 21110F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211110: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 211112: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 211116: call 0x1d0348 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D0348)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 21111B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21111C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21111D: mov esp, ebp */
    esp = ebp;
    /* 21111F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 211120: ret  */
    goto Lret;
L_211121: ;
    /* 211121: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 211123: call 0x31ae71 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0031AE71)(ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36)); esp += 4;
    /* 211128: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 211129: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21112A: mov esp, ebp */
    esp = ebp;
    /* 21112C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21112D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
