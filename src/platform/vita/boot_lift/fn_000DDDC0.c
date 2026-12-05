/* 0x000DDDC0 — elevado automáticamente de 804 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00015290(void);
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_001C19D0(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000DDDC0(uint32_t eax)
{
    XB_COV(2760);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 12 || (nl % 3000) == 0) boot_log("FNLOG fn_000DDDC0 #%u 4D4604=%X 4D4608=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x4D4608,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_DDDC0: ;
    /* DDDC0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* DDDC3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDDC4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDDC5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDDC6: mov esi, eax */
    esi = eax;
    /* DDDC8: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* DDDCC: lea ecx, [eax + 0x13] */
    ecx = (eax + 0x13u);
    /* DDDCF: lea edx, [eax + 0x14] */
    edx = (eax + 0x14u);
    /* DDDD2: lea ebp, [eax + 0x10] */
    ebp = (eax + 0x10u);
    /* DDDD5: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* DDDD9: lea edx, [eax + 0x12] */
    edx = (eax + 0x12u);
    /* DDDDC: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* DDDE0: lea ecx, [eax + 0x11] */
    ecx = (eax + 0x11u);
    /* DDDE3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDDE4: lea edi, [eax + 0xf] */
    edi = (eax + 0xFu);
    /* DDDE7: add eax, 0xa */
    eax = lf_add(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* DDDEA: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* DDDEE: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* DDDF2: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DDDF8: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* DDDFC: mov eax, edi */
    eax = edi;
    /* DDDFE: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DDE01: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDE03: mov dword ptr [eax + ecx], ebx */
    U32((eax + ecx), 0) = (uint32_t)(ebx);
    /* DDE06: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* DDE0B: mov edx, ebp */
    edx = ebp;
    /* DDE0D: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DDE10: mov dword ptr [edx + eax], ebx */
    U32((edx + eax), 0) = (uint32_t)(ebx);
    /* DDE13: mov eax, dword ptr [esi + 0x24c] */
    eax = U32((esi + 0x24Cu), 0);
    /* DDE19: call 0x1c19d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C19D0)(eax);
    /* DDE1E: mov eax, dword ptr [esi + 0x230] */
    eax = U32((esi + 0x230u), 0);
    /* DDE24: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DDE28: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* DDE2D: mov dword ptr [esi + 0x24c], ebx */
    U32((esi + 0x24Cu), 0) = (uint32_t)(ebx);
    /* DDE33: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DDE38: mov eax, dword ptr [esi + 0x238] */
    eax = U32((esi + 0x238u), 0);
    /* DDE3E: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* DDE43: mov ecx, edi */
    ecx = edi;
    /* DDE45: mov dword ptr [esi + 0x230], ebx */
    U32((esi + 0x230u), 0) = (uint32_t)(ebx);
    /* DDE4B: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DDE50: mov eax, dword ptr [esi + 0x234] */
    eax = U32((esi + 0x234u), 0);
    /* DDE56: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* DDE5B: mov ecx, edi */
    ecx = edi;
    /* DDE5D: mov dword ptr [esi + 0x238], ebx */
    U32((esi + 0x238u), 0) = (uint32_t)(ebx);
    /* DDE63: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DDE68: mov eax, dword ptr [esi + 0x23c] */
    eax = U32((esi + 0x23Cu), 0);
    /* DDE6E: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* DDE73: mov ecx, ebp */
    ecx = ebp;
    /* DDE75: mov dword ptr [esi + 0x234], ebx */
    U32((esi + 0x234u), 0) = (uint32_t)(ebx);
    /* DDE7B: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DDE80: mov eax, dword ptr [esi + 0x244] */
    eax = U32((esi + 0x244u), 0);
    /* DDE86: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* DDE8A: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* DDE8F: mov dword ptr [esi + 0x23c], ebx */
    U32((esi + 0x23Cu), 0) = (uint32_t)(ebx);
    /* DDE95: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DDE9A: mov eax, dword ptr [esi + 0x240] */
    eax = U32((esi + 0x240u), 0);
    /* DDEA0: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* DDEA4: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* DDEA9: mov dword ptr [esi + 0x244], ebx */
    U32((esi + 0x244u), 0) = (uint32_t)(ebx);
    /* DDEAF: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DDEB4: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* DDEB8: mov eax, dword ptr [esi + 0x248] */
    eax = U32((esi + 0x248u), 0);
    /* DDEBE: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* DDEC3: mov ecx, ebp */
    ecx = ebp;
    /* DDEC5: mov dword ptr [esi + 0x240], ebx */
    U32((esi + 0x240u), 0) = (uint32_t)(ebx);
    /* DDECB: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DDED0: mov dword ptr [esi + 0x248], ebx */
    U32((esi + 0x248u), 0) = (uint32_t)(ebx);
    /* DDED6: lea edi, [esi + 0xac] */
    edi = (esi + 0xACu);
    /* DDEDC: mov dword ptr [esp + 0x14], 0xc */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0xCu);
L_DDEE4: ;
    /* DDEE4: mov eax, dword ptr [edi - 8] */
    eax = U32((edi + 0xFFFFFFF8u), 0);
    /* DDEE7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDEE9: je 0xddf36 */
    if (CC_E(fl)) goto L_DDF36;
    /* DDEEB: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DDEF1: shl ebp, 4 */
    ebp = lf_shl(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DDEF4: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DDEF7: lea edx, [ecx + ebp + 4] */
    edx = (ecx + ebp + 0x4u);
    /* DDEFB: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DDEFD: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDEFF: je 0xddf07 */
    if (CC_E(fl)) goto L_DDF07;
    /* DDF01: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* DDF04: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_DDF07: ;
    /* DDF07: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DDF0A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDF0C: je 0xddf17 */
    if (CC_E(fl)) goto L_DDF17;
    /* DDF0E: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* DDF10: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* DDF12: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DDF15: jmp 0xddf1c */
    goto L_DDF1C;
L_DDF17: ;
    /* DDF17: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DDF19: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DDF1C: ;
    /* DDF1C: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DDF1E: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DDF21: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDF23: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DDF25: je 0xddf2a */
    if (CC_E(fl)) goto L_DDF2A;
    /* DDF27: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DDF2A: ;
    /* DDF2A: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DDF2C: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* DDF30: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DDF33: mov dword ptr [edi - 8], ebx */
    U32((edi + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
L_DDF36: ;
    /* DDF36: mov eax, dword ptr [edi - 4] */
    eax = U32((edi + 0xFFFFFFFCu), 0);
    /* DDF39: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDF3B: je 0xddf88 */
    if (CC_E(fl)) goto L_DDF88;
    /* DDF3D: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DDF43: shl ebp, 4 */
    ebp = lf_shl(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DDF46: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DDF49: lea edx, [ecx + ebp + 4] */
    edx = (ecx + ebp + 0x4u);
    /* DDF4D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DDF4F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDF51: je 0xddf59 */
    if (CC_E(fl)) goto L_DDF59;
    /* DDF53: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* DDF56: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_DDF59: ;
    /* DDF59: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DDF5C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDF5E: je 0xddf69 */
    if (CC_E(fl)) goto L_DDF69;
    /* DDF60: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* DDF62: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* DDF64: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DDF67: jmp 0xddf6e */
    goto L_DDF6E;
L_DDF69: ;
    /* DDF69: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DDF6B: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DDF6E: ;
    /* DDF6E: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DDF70: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DDF73: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDF75: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DDF77: je 0xddf7c */
    if (CC_E(fl)) goto L_DDF7C;
    /* DDF79: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DDF7C: ;
    /* DDF7C: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DDF7E: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* DDF82: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DDF85: mov dword ptr [edi - 4], ebx */
    U32((edi + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_DDF88: ;
    /* DDF88: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* DDF8A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDF8C: je 0xddfdc */
    if (CC_E(fl)) goto L_DDFDC;
    /* DDF8E: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* DDF92: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DDF98: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DDF9B: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DDF9E: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DDFA2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DDFA4: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDFA6: je 0xddfae */
    if (CC_E(fl)) goto L_DDFAE;
    /* DDFA8: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* DDFAB: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_DDFAE: ;
    /* DDFAE: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DDFB1: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDFB3: je 0xddfbe */
    if (CC_E(fl)) goto L_DDFBE;
    /* DDFB5: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* DDFB7: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* DDFB9: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DDFBC: jmp 0xddfc3 */
    goto L_DDFC3;
L_DDFBE: ;
    /* DDFBE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DDFC0: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DDFC3: ;
    /* DDFC3: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DDFC5: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DDFC8: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDFCA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DDFCC: je 0xddfd1 */
    if (CC_E(fl)) goto L_DDFD1;
    /* DDFCE: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DDFD1: ;
    /* DDFD1: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DDFD3: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* DDFD7: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DDFDA: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_DDFDC: ;
    /* DDFDC: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* DDFE0: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DDFE3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DDFE4: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* DDFE8: jne 0xddee4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_DDEE4; }
    /* DDFEE: mov eax, dword ptr [esi + 0x220] */
    eax = U32((esi + 0x220u), 0);
    /* DDFF4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DDFF6: je 0xde044 */
    if (CC_E(fl)) goto L_DE044;
    /* DDFF8: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DDFFE: mov ecx, ebp */
    ecx = ebp;
    /* DE000: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DE003: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DE006: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DE00A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DE00C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DE00E: je 0xde016 */
    if (CC_E(fl)) goto L_DE016;
    /* DE010: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DE013: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_DE016: ;
    /* DE016: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DE019: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DE01B: je 0xde026 */
    if (CC_E(fl)) goto L_DE026;
    /* DE01D: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DE01F: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* DE021: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DE024: jmp 0xde02b */
    goto L_DE02B;
L_DE026: ;
    /* DE026: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DE028: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DE02B: ;
    /* DE02B: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DE02D: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DE030: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DE032: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DE034: je 0xde039 */
    if (CC_E(fl)) goto L_DE039;
    /* DE036: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DE039: ;
    /* DE039: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DE03B: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DE03E: mov dword ptr [esi + 0x220], ebx */
    U32((esi + 0x220u), 0) = (uint32_t)(ebx);
L_DE044: ;
    /* DE044: mov eax, dword ptr [esi + 0x224] */
    eax = U32((esi + 0x224u), 0);
    /* DE04A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DE04C: je 0xde098 */
    if (CC_E(fl)) goto L_DE098;
    /* DE04E: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DE054: shl ebp, 4 */
    ebp = lf_shl(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DE057: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DE05A: lea edx, [ecx + ebp + 4] */
    edx = (ecx + ebp + 0x4u);
    /* DE05E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DE060: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DE062: je 0xde06a */
    if (CC_E(fl)) goto L_DE06A;
    /* DE064: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DE067: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_DE06A: ;
    /* DE06A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DE06D: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DE06F: je 0xde07a */
    if (CC_E(fl)) goto L_DE07A;
    /* DE071: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DE073: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* DE075: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DE078: jmp 0xde07f */
    goto L_DE07F;
L_DE07A: ;
    /* DE07A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DE07C: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DE07F: ;
    /* DE07F: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DE081: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DE084: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DE086: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DE088: je 0xde08d */
    if (CC_E(fl)) goto L_DE08D;
    /* DE08A: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DE08D: ;
    /* DE08D: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DE08F: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DE092: mov dword ptr [esi + 0x224], ebx */
    U32((esi + 0x224u), 0) = (uint32_t)(ebx);
L_DE098: ;
    /* DE098: mov eax, dword ptr [0x4d4608] */
    eax = U32(0x004D4608u, 0);
    /* DE09D: mov esi, 0x1a */
    esi = 0x1Au;
    /* DE0A2: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DE0A4: je 0xde0d5 */
    if (CC_E(fl)) goto L_DE0D5;
    /* DE0A6: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* DE0AB: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* DE0B0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE0B1: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* DE0B6: mov dword ptr [0x4d4608], esi */
    U32(0x004D4608u, 0) = (uint32_t)(esi);
    /* DE0BC: mov edi, 0x17 */
    edi = 0x17u;
L_DE0C1: ;
    /* DE0C1: cmp dword ptr [0x4d4604], edi */
    (void)lf_sub(&fl, U32(0x004D4604u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* DE0C7: je 0xde0d5 */
    if (CC_E(fl)) goto L_DE0D5;
    /* DE0C9: mov esi, 0x4d43c8 */
    esi = 0x4D43C8u;
    /* DE0CE: call 0x15290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015290)(esi);
    /* DE0D3: jmp 0xde0c1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_DE0C1; }
L_DE0D5: ;
    /* DE0D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DE0D6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DE0D7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DE0D8: mov byte ptr [0x4d45fa], 1 */
    U8(0x004D45FAu, 0) = (uint8_t)(0x1u);
    /* DE0DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DE0E0: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* DE0E3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
