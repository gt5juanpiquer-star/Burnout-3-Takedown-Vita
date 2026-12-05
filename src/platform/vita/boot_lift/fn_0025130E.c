/* 0x0025130E — elevado automáticamente de 216 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F373(void);
extern void fn_00250655(void);
extern void fn_00250BD1(void);
extern void fn_00250D13(void);
extern void fn_002511CE(void);
extern void fn_00251660(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0025130E(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6812);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_25130E: ;
    /* 25130E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25130F: mov ebp, esp */
    ebp = esp;
    /* 251311: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 251314: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251315: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251316: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251317: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 25131A: mov esi, ecx */
    esi = ecx;
    /* 25131C: lea edi, [esi + 0x28] */
    edi = (esi + 0x28u);
    /* 25131F: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 251320: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 251321: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 251322: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 251324: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 251325: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 251327: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25132A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 25132B: call 0x2511ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002511CE)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 251330: mov ebx, eax */
    ebx = eax;
    /* 251332: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 251334: jl 0x2513ce */
    if (CC_L(fl)) goto L_2513CE;
    /* 25133A: push 0x8017 */
    esp -= 4;
    P_U32(esp, 0) = 0x8017u;
    /* 25133F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 251341: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 251346: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251348: je 0x251351 */
    if (CC_E(fl)) goto L_251351;
    /* 25134A: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 25134D: mov ecx, eax */
    ecx = eax;
    /* 25134F: jmp 0x251353 */
    goto L_251353;
L_251351: ;
    /* 251351: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_251353: ;
    /* 251353: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 251355: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 251358: je 0x2513c9 */
    if (CC_E(fl)) goto L_2513C9;
    /* 25135A: call 0x251660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00251660)(ecx);
    /* 25135F: mov ebx, eax */
    ebx = eax;
    /* 251361: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 251363: jl 0x2513ce */
    if (CC_L(fl)) goto L_2513CE;
    /* 251365: push 0x8024 */
    esp -= 4;
    P_U32(esp, 0) = 0x8024u;
    /* 25136A: push 0xb0 */
    esp -= 4;
    P_U32(esp, 0) = 0xB0u;
    /* 25136F: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 251374: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251376: je 0x251383 */
    if (CC_E(fl)) goto L_251383;
    /* 251378: mov ecx, eax */
    ecx = eax;
    /* 25137A: call 0x250bd1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00250BD1)(ecx);
    /* 25137F: mov edx, eax */
    edx = eax;
    /* 251381: jmp 0x251385 */
    goto L_251385;
L_251383: ;
    /* 251383: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_251385: ;
    /* 251385: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 251387: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 25138A: je 0x2513c9 */
    if (CC_E(fl)) goto L_2513C9;
    /* 25138C: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 25138E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25138F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251391: mov ecx, ebx */
    ecx = ebx;
    /* 251393: lea edi, [ebp - 0x28] */
    edi = (ebp + 0xFFFFFFD8u);
    /* 251396: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 251398: mov eax, dword ptr [0x420a34] */
    eax = U32(0x00420A34u, 0);
    /* 25139D: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 2513A0: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* 2513A3: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2513A6: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 2513A9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2513AA: mov ecx, edx */
    ecx = edx;
    /* 2513AC: call 0x250655 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00250655)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2513B1: mov ebx, eax */
    ebx = eax;
    /* 2513B3: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2513B5: jl 0x2513ce */
    if (CC_L(fl)) goto L_2513CE;
    /* 2513B7: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 2513B9: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 2513BB: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2513C0: mov edi, eax */
    edi = eax;
    /* 2513C2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2513C4: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
    /* 2513C7: jne 0x2513de */
    if (CC_NE(fl)) goto L_2513DE;
L_2513C9: ;
    /* 2513C9: mov ebx, 0x8007000e */
    ebx = 0x8007000Eu;
L_2513CE: ;
    /* 2513CE: mov ecx, esi */
    ecx = esi;
    /* 2513D0: call 0x250d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00250D13)(ecx);
L_2513D5: ;
    /* 2513D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2513D6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2513D7: mov eax, ebx */
    eax = ebx;
    /* 2513D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2513DA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2513DB: ret 4 */
    goto Lret;
L_2513DE: ;
    /* 2513DE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2513E0: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2513E1: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2513E2: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 2513E4: jmp 0x2513d5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2513D5; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
