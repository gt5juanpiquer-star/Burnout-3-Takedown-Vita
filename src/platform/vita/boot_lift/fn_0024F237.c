/* 0x0024F237 — elevado automáticamente de 259 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011000(void);
extern void fn_0024EB1E(void);
extern void fn_0024F373(void);
extern void fn_0024FF79(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024F237(uint32_t ecx)
{
    XB_COV(6713);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_24F237: ;
    /* 24F237: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F238: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F239: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F23A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F23B: mov esi, ecx */
    esi = ecx;
    /* 24F23D: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24F23F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F240: lea eax, [esi + 0x28] */
    eax = (esi + 0x28u);
    /* 24F243: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F244: call dword ptr [0x36bc7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC7Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24F24A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F24B: push 0x24f229 */
    esp -= 4;
    P_U32(esp, 0) = 0x24F229u;
    /* 24F250: lea eax, [esi + 0x50] */
    eax = (esi + 0x50u);
    /* 24F253: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F254: call dword ptr [0x36bc90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24F25A: mov ecx, esi */
    ecx = esi;
    /* 24F25C: call 0x24ff79 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024FF79)(ecx);
    /* 24F261: mov ebx, eax */
    ebx = eax;
    /* 24F263: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24F265: jl 0x24f29d */
    if (CC_L(fl)) goto L_24F29D;
    /* 24F267: mov dword ptr [esi + 0x10], ebp */
    U32((esi + 0x10u), 0) = (uint32_t)(ebp);
    /* 24F26A: mov dword ptr [esi + 0x14], ebp */
    U32((esi + 0x14u), 0) = (uint32_t)(ebp);
    /* 24F26D: mov dword ptr [esi + 0xfc], ebp */
    U32((esi + 0xFCu), 0) = (uint32_t)(ebp);
    /* 24F273: mov dword ptr [esi + 0x100], ebp */
    U32((esi + 0x100u), 0) = (uint32_t)(ebp);
    /* 24F279: mov eax, dword ptr [0x420a34] */
    eax = U32(0x00420A34u, 0);
    /* 24F27E: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 24F281: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 24F283: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24F284: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24F286: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 24F289: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 24F28C: jbe 0x24f291 */
    if (CC_BE(fl)) goto L_24F291;
    /* 24F28E: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
L_24F291: ;
    /* 24F291: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* 24F294: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24F296: jne 0x24f2ab */
    if (CC_NE(fl)) goto L_24F2AB;
    /* 24F298: mov ebx, 0x80004005 */
    ebx = 0x80004005u;
L_24F29D: ;
    /* 24F29D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24F29F: mov ecx, esi */
    ecx = esi;
    /* 24F2A1: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x8u), 0))(ecx);
L_24F2A4: ;
    /* 24F2A4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24F2A5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F2A6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24F2A7: mov eax, ebx */
    eax = ebx;
    /* 24F2A9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24F2AA: ret  */
    goto Lret;
L_24F2AB: ;
    /* 24F2AB: lea eax, [edi + edi*2] */
    eax = (edi + edi * 2);
    /* 24F2AE: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F2B1: push 0x801c */
    esp -= 4;
    P_U32(esp, 0) = 0x801Cu;
    /* 24F2B6: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F2B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F2BA: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24F2BF: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24F2C1: je 0x24f2d8 */
    if (CC_E(fl)) goto L_24F2D8;
    /* 24F2C3: push 0x24e6bd */
    esp -= 4;
    P_U32(esp, 0) = 0x24E6BDu;
    /* 24F2C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F2C9: lea ebx, [eax + 4] */
    ebx = (eax + 0x4u);
    /* 24F2CC: push 0x60 */
    esp -= 4;
    P_U32(esp, 0) = 0x60u;
    /* 24F2CE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F2CF: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 24F2D1: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 24F2D6: jmp 0x24f2da */
    goto L_24F2DA;
L_24F2D8: ;
    /* 24F2D8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_24F2DA: ;
    /* 24F2DA: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24F2DC: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* 24F2DF: je 0x24f2f6 */
    if (CC_E(fl)) goto L_24F2F6;
    /* 24F2E1: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 24F2E4: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 24F2E6: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F2E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F2EA: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24F2EF: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24F2F1: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 24F2F4: jne 0x24f2fd */
    if (CC_NE(fl)) goto L_24F2FD;
L_24F2F6: ;
    /* 24F2F6: mov ebx, 0x8007000e */
    ebx = 0x8007000Eu;
    /* 24F2FB: jmp 0x24f29d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24F29D; }
L_24F2FD: ;
    /* 24F2FD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F2FF: cmp dword ptr [esi + 0x18], ebp */
    (void)lf_sub(&fl, U32((esi + 0x18u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24F302: jbe 0x24f310 */
    if (CC_BE(fl)) goto L_24F310;
L_24F304: ;
    /* 24F304: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 24F307: mov dword ptr [ecx + eax*4], ebp */
    U32((ecx + eax * 4), 0) = (uint32_t)(ebp);
    /* 24F30A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24F30B: cmp eax, dword ptr [esi + 0x18] */
    (void)lf_sub(&fl, eax, U32((esi + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24F30E: jb 0x24f304 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24F304; }
L_24F310: ;
    /* 24F310: mov ecx, esi */
    ecx = esi;
    /* 24F312: mov dword ptr [0x420a4c], 1 */
    U32(0x00420A4Cu, 0) = (uint32_t)(0x1u);
    /* 24F31C: call 0x24eb1e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024EB1E)(ecx);
    /* 24F321: mov ebx, eax */
    ebx = eax;
    /* 24F323: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24F325: jl 0x24f29d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24F29D; }
    /* 24F32B: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 24F32D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24F32E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F330: lea edi, [esi + 0x6c] */
    edi = (esi + 0x6Cu);
    /* 24F333: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 24F335: jmp 0x24f2a4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24F2A4; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
