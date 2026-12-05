/* 0x0024FC09 — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0024E351(void);
extern void fn_0024F731(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024FC09(uint32_t ecx)
{
    XB_COV(6753);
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
L_24FC09: ;
    /* 24FC09: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FC0A: mov ebp, esp */
    ebp = esp;
    /* 24FC0C: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FC0F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FC10: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FC11: mov esi, ecx */
    esi = ecx;
    /* 24FC13: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24FC15: cmp dword ptr [esi + 8], ebx */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24FC18: jne 0x24fc1e */
    if (CC_NE(fl)) goto L_24FC1E;
    /* 24FC1A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FC1C: jmp 0x24fc74 */
    goto L_24FC74;
L_24FC1E: ;
    /* 24FC1E: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 24FC21: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 24FC23: call dword ptr [eax + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((eax + 0x18u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24FC26: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FC28: je 0x24fc3f */
    if (CC_E(fl)) goto L_24FC3F;
    /* 24FC2A: mov ecx, dword ptr [0x420a34] */
    ecx = U32(0x00420A34u, 0);
    /* 24FC30: lea eax, [esi + 0x2c] */
    eax = (esi + 0x2Cu);
    /* 24FC33: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FC34: movzx eax, word ptr [esi] */
    eax = U16((esi), 0);
    /* 24FC37: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FC38: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FC39: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FC3A: call 0x24e351 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0024E351)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_24FC3F: ;
    /* 24FC3F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_24FC40: ;
    /* 24FC40: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FC41: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 24FC44: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FC45: mov ecx, esi */
    ecx = esi;
    /* 24FC47: call 0x24f731 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024F731)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FC4C: mov edi, dword ptr [ebp - 0x18] */
    edi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 24FC4F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FC51: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24FC53: mov ecx, 0xa0 */
    ecx = 0xA0u;
    /* 24FC58: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 24FC5A: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 24FC5D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 24FC5F: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* 24FC62: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FC63: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FC64: call dword ptr [ecx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((ecx + 0x10u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24FC67: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FC69: jl 0x24fc78 */
    if (CC_L(fl)) goto L_24FC78;
    /* 24FC6B: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24FC6C: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FC6F: jb 0x24fc40 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24FC40; }
    /* 24FC71: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24FC73: ;
    /* 24FC73: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_24FC74: ;
    /* 24FC74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FC75: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24FC76: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24FC77: ret  */
    goto Lret;
L_24FC78: ;
    /* 24FC78: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 24FC7D: jmp 0x24fc73 */
    XB_PUNTO();
    goto L_24FC73;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
