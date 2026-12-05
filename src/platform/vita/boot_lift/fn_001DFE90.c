/* 0x001DFE90 — elevado automáticamente de 418 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DFDE0(void);
extern void fn_001E0DA0(void);
extern void fn_001E1390(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001DFE90(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4552);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1DFE90: ;
    /* 1DFE90: mov ecx, dword ptr [0x3c0f0c] */
    ecx = U32(0x003C0F0Cu, 0);
    /* 1DFE96: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1DFE9A: mov edx, dword ptr [0x3c0f08] */
    edx = U32(0x003C0F08u, 0);
    /* 1DFEA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFEA1: push 0x40018 */
    esp -= 4;
    P_U32(esp, 0) = 0x40018u;
    /* 1DFEA6: push 0x41af7c */
    esp -= 4;
    P_U32(esp, 0) = 0x41AF7Cu;
    /* 1DFEAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFEAC: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1DFEAE: mov dword ptr [0x41af74], eax */
    U32(0x0041AF74u, 0) = (uint32_t)(eax);
    /* 1DFEB3: mov eax, dword ptr [0x3c0ef0] */
    eax = U32(0x003C0EF0u, 0);
    /* 1DFEB8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFEB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFEBA: call 0x1e1390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001E1390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1DFEBF: mov ecx, dword ptr [0x41af74] */
    ecx = U32(0x0041AF74u, 0);
    /* 1DFEC5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFEC7: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFECA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFECC: mov dword ptr [ecx + 0x759660], eax */
    U32((ecx + 0x759660u), 0) = (uint32_t)(eax);
    /* 1DFED2: je 0x1dff22 */
    if (CC_E(fl)) goto L_1DFF22;
    /* 1DFED4: mov edx, dword ptr [0x3c0f14] */
    edx = U32(0x003C0F14u, 0);
    /* 1DFEDA: mov eax, dword ptr [0x3c0f08] */
    eax = U32(0x003C0F08u, 0);
    /* 1DFEDF: push 0x40406 */
    esp -= 4;
    P_U32(esp, 0) = 0x40406u;
    /* 1DFEE4: push 0x41afa0 */
    esp -= 4;
    P_U32(esp, 0) = 0x41AFA0u;
    /* 1DFEE9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFEEA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1DFEEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFEED: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 1DFEEF: call 0x1e1390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001E1390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1DFEF4: mov ecx, dword ptr [0x41af74] */
    ecx = U32(0x0041AF74u, 0);
    /* 1DFEFA: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFEFD: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFEFF: mov dword ptr [ecx + 0x759878], eax */
    U32((ecx + 0x759878u), 0) = (uint32_t)(eax);
    /* 1DFF05: jne 0x1dff26 */
    if (CC_NE(fl)) goto L_1DFF26;
    /* 1DFF07: mov ecx, dword ptr [ecx + 0x759660] */
    ecx = U32((ecx + 0x759660u), 0);
    /* 1DFF0D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFF0E: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1DFF13: mov edx, dword ptr [0x41af74] */
    edx = U32(0x0041AF74u, 0);
    /* 1DFF19: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFF1C: mov dword ptr [edx + 0x759660], ebx */
    U32((edx + 0x759660u), 0) = (uint32_t)(ebx);
L_1DFF22: ;
    /* 1DFF22: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFF24: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DFF25: ret  */
    goto Lret;
L_1DFF26: ;
    /* 1DFF26: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFF27: push 0x1040406 */
    esp -= 4;
    P_U32(esp, 0) = 0x1040406u;
    /* 1DFF2C: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 1DFF31: mov dword ptr [ecx + 0x759668], 0x100 */
    U32((ecx + 0x759668u), 0) = (uint32_t)(0x100u);
    /* 1DFF3B: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DFF41: mov esi, dword ptr [0x41af74] */
    esi = U32(0x0041AF74u, 0);
    /* 1DFF47: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFF4A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFF4C: mov dword ptr [esi + 0x759664], eax */
    U32((esi + 0x759664u), 0) = (uint32_t)(eax);
    /* 1DFF52: jne 0x1dff8b */
    if (CC_NE(fl)) goto L_1DFF8B;
    /* 1DFF54: mov eax, dword ptr [esi + 0x759878] */
    eax = U32((esi + 0x759878u), 0);
    /* 1DFF5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFF5B: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1DFF60: mov eax, dword ptr [0x41af74] */
    eax = U32(0x0041AF74u, 0);
    /* 1DFF65: mov dword ptr [eax + 0x759878], ebx */
    U32((eax + 0x759878u), 0) = (uint32_t)(ebx);
    /* 1DFF6B: mov ecx, dword ptr [eax + 0x759660] */
    ecx = U32((eax + 0x759660u), 0);
    /* 1DFF71: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFF72: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1DFF77: mov edx, dword ptr [0x41af74] */
    edx = U32(0x0041AF74u, 0);
    /* 1DFF7D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFF80: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DFF81: mov dword ptr [edx + 0x759660], ebx */
    U32((edx + 0x759660u), 0) = (uint32_t)(ebx);
    /* 1DFF87: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFF89: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1DFF8A: ret  */
    goto Lret;
L_1DFF8B: ;
    /* 1DFF8B: mov ecx, dword ptr [0x41af78] */
    ecx = U32(0x0041AF78u, 0);
    /* 1DFF91: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DFF92: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1DFF97: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 1DFF99: mov dword ptr [0x41af78], ecx */
    U32(0x0041AF78u, 0) = (uint32_t)(ecx);
    /* 1DFF9F: call 0x1dfde0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DFDE0)(P_U32(esp, 0));
    /* 1DFFA4: push 0x1040018 */
    esp -= 4;
    P_U32(esp, 0) = 0x1040018u;
    /* 1DFFA9: mov dword ptr [esi + 0x75987c], ebx */
    U32((esi + 0x75987Cu), 0) = (uint32_t)(ebx);
    /* 1DFFAF: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 1DFFB4: mov dword ptr [esi + 0x759874], 0x100 */
    U32((esi + 0x759874u), 0) = (uint32_t)(0x100u);
    /* 1DFFBE: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DFFC4: mov ecx, dword ptr [0x41af74] */
    ecx = U32(0x0041AF74u, 0);
    /* 1DFFCA: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFFCD: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFFCF: mov dword ptr [ecx + 0x759870], eax */
    U32((ecx + 0x759870u), 0) = (uint32_t)(eax);
    /* 1DFFD5: jne 0x1e002b */
    if (CC_NE(fl)) goto L_1E002B;
    /* 1DFFD7: mov eax, dword ptr [ecx + 0x759664] */
    eax = U32((ecx + 0x759664u), 0);
    /* 1DFFDD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFFDE: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1DFFE4: mov eax, dword ptr [0x41af74] */
    eax = U32(0x0041AF74u, 0);
    /* 1DFFE9: mov dword ptr [eax + 0x759664], ebx */
    U32((eax + 0x759664u), 0) = (uint32_t)(ebx);
    /* 1DFFEF: mov dword ptr [eax + 0x759668], ebx */
    U32((eax + 0x759668u), 0) = (uint32_t)(ebx);
    /* 1DFFF5: mov ecx, dword ptr [eax + 0x759878] */
    ecx = U32((eax + 0x759878u), 0);
    /* 1DFFFB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFFFC: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1E0001: mov eax, dword ptr [0x41af74] */
    eax = U32(0x0041AF74u, 0);
    /* 1E0006: mov dword ptr [eax + 0x759878], ebx */
    U32((eax + 0x759878u), 0) = (uint32_t)(ebx);
    /* 1E000C: mov edx, dword ptr [eax + 0x759660] */
    edx = U32((eax + 0x759660u), 0);
    /* 1E0012: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0013: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1E0018: mov eax, dword ptr [0x41af74] */
    eax = U32(0x0041AF74u, 0);
    /* 1E001D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0020: mov dword ptr [eax + 0x759660], ebx */
    U32((eax + 0x759660u), 0) = (uint32_t)(ebx);
    /* 1E0026: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E0027: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0029: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E002A: ret  */
    goto Lret;
L_1E002B: ;
    /* 1E002B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1E002F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E0030: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E0031: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
