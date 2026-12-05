/* 0x0024EB1E — elevado automáticamente de 213 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024DE82(void);
extern void fn_0025130E(void);
extern void fn_002F5968(void);
extern void fn_002F77D2(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0024EB1E(uint32_t ecx)
{
    XB_COV(6693);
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_24EB1E: ;
    /* 24EB1E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EB1F: mov ebp, esp */
    ebp = esp;
    /* 24EB21: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EB24: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EB25: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EB26: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EB27: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24EB29: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EB2B: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 24EB2E: lea edi, [ebp - 0xc] */
    edi = (ebp + 0xFFFFFFF4u);
    /* 24EB31: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 24EB32: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EB33: lea edi, [ecx + 0x24] */
    edi = (ecx + 0x24u);
    /* 24EB36: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EB37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EB38: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 24EB3B: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 24EB3E: call 0x2f77d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F77D2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24EB43: cmp dword ptr [edi], esi */
    (void)lf_sub(&fl, U32((edi), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24EB45: jne 0x24eb53 */
    if (CC_NE(fl)) goto L_24EB53;
    /* 24EB47: mov dword ptr [ebp - 4], 0x8007000e */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x8007000Eu);
    /* 24EB4E: jmp 0x24ebe4 */
    goto L_24EBE4;
L_24EB53: ;
    /* 24EB53: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 24EB56: mov dword ptr [ebp - 0x10], 5 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x5u);
    /* 24EB5D: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 24EB60: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24EB62: jmp 0x24eb66 */
    goto L_24EB66;
L_24EB64: ;
    /* 24EB64: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_24EB66: ;
    /* 24EB66: mov ecx, dword ptr [0x420a34] */
    ecx = U32(0x00420A34u, 0);
    /* 24EB6C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EB6D: call 0x24de82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024DE82)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24EB72: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24EB74: je 0x24ebec */
    if (CC_E(fl)) goto L_24EBEC;
    /* 24EB76: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 24EB79: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 24EB7C: sub ecx, 0x1400 */
    ecx = lf_sub(&fl, ecx, 0x1400u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EB82: shr ecx, 5 */
    ecx = lf_shr(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EB85: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24EB87: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EB88: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EB8A: lea eax, [ebp + ebx*8 - 0x38] */
    eax = (ebp + ebx * 8 + 0xFFFFFFC8u);
    /* 24EB8E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 24EB90: mov dword ptr [ebp + ebx*8 - 0x34], 0xffffd8f0 */
    U32((ebp + ebx * 8 + 0xFFFFFFCCu), 0) = (uint32_t)(0xFFFFD8F0u);
    /* 24EB98: call 0x2f5968 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F5968)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24EB9D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EB9E: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EBA1: mov dword ptr [esi + 0x1c], 3 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x3u);
    /* 24EBA8: jb 0x24eb64 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24EB64; }
    /* 24EBAA: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 24EBAD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24EBAF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24EBB1: cmp dword ptr [esi + 0x18], ebx */
    (void)lf_sub(&fl, U32((esi + 0x18u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24EBB4: mov dword ptr [ebp - 0x18], 2 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x2u);
    /* 24EBBB: mov dword ptr [ebp - 0x14], 0xffffd8f0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0xFFFFD8F0u);
    /* 24EBC2: jbe 0x24ebe4 */
    if (CC_BE(fl)) goto L_24EBE4;
L_24EBC4: ;
    /* 24EBC4: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EBC8: jl 0x24ebe4 */
    if (CC_L(fl)) goto L_24EBE4;
    /* 24EBCA: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 24EBCD: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 24EBD0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EBD1: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24EBD3: call 0x25130e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0025130E)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24EBD8: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EBD9: add ebx, 0x60 */
    ebx = lf_add(&fl, ebx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EBDC: cmp edi, dword ptr [esi + 0x18] */
    (void)lf_sub(&fl, edi, U32((esi + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24EBDF: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 24EBE2: jb 0x24ebc4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24EBC4; }
L_24EBE4: ;
    /* 24EBE4: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
L_24EBE7: ;
    /* 24EBE7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24EBE8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24EBE9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24EBEA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24EBEB: ret  */
    goto Lret;
L_24EBEC: ;
    /* 24EBEC: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 24EBF1: jmp 0x24ebe7 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24EBE7; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
