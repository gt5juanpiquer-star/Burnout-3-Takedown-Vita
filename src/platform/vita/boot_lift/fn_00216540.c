/* 0x00216540 — elevado automáticamente de 242 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9410(void);
extern void fn_00215FD0(void);
extern void fn_0021C5B0(void);
extern void fn_00221920(void);
extern void fn_002222D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00216540(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5772);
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_216540: ;
    /* 216540: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 216543: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216544: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 216548: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 21654B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21654C: mov eax, 0x6f66666c */
    eax = 0x6F66666Cu;
    /* 216551: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 216553: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 216555: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216556: je 0x216588 */
    if (CC_E(fl)) goto L_216588;
    /* 216558: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 21655B: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 21655F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 216560: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 216564: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 216568: mov dword ptr [esp + 0x14], 3 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x3u);
    /* 216570: mov dword ptr [esp + 0x18], 0x64697363 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x64697363u);
    /* 216578: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 21657C: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 216580: call 0x215fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215FD0)(P_U32(esp, 0), edi);
    /* 216585: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_216588: ;
    /* 216588: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 21658A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21658B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21658C: call 0x221920 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00221920)(edi, P_U32(esp, 0));
    /* 216591: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 216594: lea esi, [ebx + 0xf60] */
    esi = (ebx + 0xF60u);
    /* 21659A: mov edi, 0x10 */
    edi = 0x10u;
    /* 21659F: nop  */
L_2165A0: ;
    /* 2165A0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2165A2: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2165A4: je 0x2165d2 */
    if (CC_E(fl)) goto L_2165D2;
    /* 2165A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2165A7: call 0x2222d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002222D0)(P_U32(esp, 0));
    /* 2165AC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2165AF: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2165B1: je 0x2165d2 */
    if (CC_E(fl)) goto L_2165D2;
L_2165B3: ;
    /* 2165B3: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 2165B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2165B7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2165B8: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2165BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2165BE: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 2165C3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2165C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2165C6: call 0x2222d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002222D0)(P_U32(esp, 0));
    /* 2165CB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2165CE: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2165D0: jne 0x2165b3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2165B3; }
L_2165D2: ;
    /* 2165D2: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2165D5: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2165D6: jne 0x2165a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2165A0; }
    /* 2165D8: cmp dword ptr [ebx + 0x1288], ebp */
    (void)lf_sub(&fl, U32((ebx + 0x1288u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2165DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2165DF: je 0x216603 */
    if (CC_E(fl)) goto L_216603;
L_2165E1: ;
    /* 2165E1: mov eax, dword ptr [ebx + 0x1288] */
    eax = U32((ebx + 0x1288u), 0);
    /* 2165E7: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 2165EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2165EB: mov dword ptr [ebx + 0x1288], ecx */
    U32((ebx + 0x1288u), 0) = (uint32_t)(ecx);
    /* 2165F1: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 2165F6: mov eax, dword ptr [ebx + 0x1288] */
    eax = U32((ebx + 0x1288u), 0);
    /* 2165FC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2165FF: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 216601: jne 0x2165e1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2165E1; }
L_216603: ;
    /* 216603: mov dword ptr [ebx + 0x14], ebp */
    U32((ebx + 0x14u), 0) = (uint32_t)(ebp);
    /* 216606: mov dword ptr [ebx + 0x1c], ebp */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 216609: mov dword ptr [ebx + 0x128c], ebp */
    U32((ebx + 0x128Cu), 0) = (uint32_t)(ebp);
    /* 21660F: mov dword ptr [ebx + 0x1298], ebp */
    U32((ebx + 0x1298u), 0) = (uint32_t)(ebp);
    /* 216615: lea edi, [ebx + 0xd58] */
    edi = (ebx + 0xD58u);
    /* 21661B: mov dword ptr [ebx + 0x18], 0xffffffff */
    U32((ebx + 0x18u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 216622: mov ecx, 0x6c */
    ecx = 0x6Cu;
    /* 216627: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 216629: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 21662B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21662C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21662D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21662E: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 216631: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
