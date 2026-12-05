/* 0x002F9831 — elevado automáticamente de 64 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FA868(void);
extern void fn_002FAA0C(void);
extern void fn_002FBA56(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002F9831(uint32_t ecx)
{
    XB_COV(7234);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2F9831: ;
    /* 2F9831: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9832: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9833: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9834: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F9836: mov esi, ecx */
    esi = ecx;
    /* 2F9838: call 0x2fba56 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FBA56)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F983D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F983F: lea edi, [esi + 0xd8] */
    edi = (esi + 0xD8u);
L_2F9845: ;
    /* 2F9845: test byte ptr [edi], 1 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2F9848: je 0x2f9852 */
    if (CC_E(fl)) goto L_2F9852;
    /* 2F984A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F984C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F984D: mov ecx, esi */
    ecx = esi;
    /* 2F984F: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x20u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_2F9852: ;
    /* 2F9852: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F9853: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9856: cmp ebx, 6 */
    (void)lf_sub(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9859: jb 0x2f9845 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F9845; }
    /* 2F985B: lea ecx, [esi + 0x12] */
    ecx = (esi + 0x12u);
    /* 2F985E: mov dx, 0x3111 */
    SET_LO16(edx, 0x3111u);
    /* 2F9862: call 0x2fa868 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA868)(ecx, edx);
    /* 2F9867: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F9868: mov ecx, esi */
    ecx = esi;
    /* 2F986A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F986B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F986C: jmp 0x2faa0c */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FAA0C)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
