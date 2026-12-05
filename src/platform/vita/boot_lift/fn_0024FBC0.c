/* 0x0024FBC0 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F700(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0024FBC0(uint32_t ecx)
{
    XB_COV(6752);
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
L_24FBC0: ;
    /* 24FBC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FBC1: mov ebp, esp */
    ebp = esp;
    /* 24FBC3: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FBC6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FBC7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FBC8: mov esi, ecx */
    esi = ecx;
    /* 24FBCA: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 24FBCD: and dword ptr [eax + 0x18], 0 */
    U32((eax + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24FBD1: and dword ptr [eax + 0x1c], 0 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24FBD5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_24FBD7: ;
    /* 24FBD7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FBD8: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 24FBDB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FBDC: mov ecx, esi */
    ecx = esi;
    /* 24FBDE: call 0x24f700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024F700)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FBE3: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 24FBE6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 24FBE8: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* 24FBEB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FBEC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24FBEE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FBEF: call dword ptr [ecx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((ecx + 0x10u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24FBF2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FBF4: jl 0x24fc02 */
    if (CC_L(fl)) goto L_24FC02;
    /* 24FBF6: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24FBF7: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FBFA: jb 0x24fbd7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24FBD7; }
    /* 24FBFC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24FBFE: ;
    /* 24FBFE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FBFF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24FC00: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24FC01: ret  */
    goto Lret;
L_24FC02: ;
    /* 24FC02: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 24FC07: jmp 0x24fbfe */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24FBFE; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
