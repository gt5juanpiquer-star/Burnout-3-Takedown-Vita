/* 0x002FCB59 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FA868(void);
extern void fn_002FAA0C(void);
extern void fn_002FB96C(void);
extern void fn_002FC0BA(void);
extern void fn_002FC995(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FCB59(uint32_t ecx)
{
    XB_COV(7333);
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
L_2FCB59: ;
    /* 2FCB59: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCB5A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCB5B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCB5C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCB5E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCB5F: mov esi, ecx */
    esi = ecx;
    /* 2FCB61: call 0x2fc995 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC995)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FCB66: mov ecx, esi */
    ecx = esi;
    /* 2FCB68: call 0x2fb96c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB96C)(ecx);
    /* 2FCB6D: lea edi, [esi + 0x90] */
    edi = (esi + 0x90u);
L_2FCB73: ;
    /* 2FCB73: test byte ptr [edi], 1 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FCB76: je 0x2fcb80 */
    if (CC_E(fl)) goto L_2FCB80;
    /* 2FCB78: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FCB7A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCB7B: mov ecx, esi */
    ecx = esi;
    /* 2FCB7D: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x20u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_2FCB80: ;
    /* 2FCB80: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FCB81: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCB84: cmp ebx, 6 */
    (void)lf_sub(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCB87: jb 0x2fcb73 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FCB73; }
    /* 2FCB89: mov ecx, esi */
    ecx = esi;
    /* 2FCB8B: call 0x2fc0ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC0BA)(ecx);
    /* 2FCB90: lea ecx, [esi + 0x12] */
    ecx = (esi + 0x12u);
    /* 2FCB93: mov dx, 0x3111 */
    SET_LO16(edx, 0x3111u);
    /* 2FCB97: call 0x2fa868 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA868)(ecx, edx);
    /* 2FCB9C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FCB9D: mov ecx, esi */
    ecx = esi;
    /* 2FCB9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FCBA0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FCBA1: jmp 0x2faa0c */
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
