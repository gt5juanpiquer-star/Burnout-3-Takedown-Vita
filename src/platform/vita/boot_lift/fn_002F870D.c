/* 0x002F870D — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FBA56(void);
extern void fn_002FE6FA(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002F870D(uint32_t ecx)
{
    XB_COV(7190);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_2F870D: ;
    /* 2F870D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F870E: mov ebp, esp */
    ebp = esp;
    /* 2F8710: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8713: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8717: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8718: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8719: mov esi, ecx */
    esi = ecx;
    /* 2F871B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F871C: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2F871F: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2F8724: add dword ptr [esi + 0x84], 1 */
    U32((esi + 0x84u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F872B: lea ebx, [esi + 0x488] */
    ebx = (esi + 0x488u);
    /* 2F8731: mov dword ptr [ebp - 4], 3 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x3u);
L_2F8738: ;
    /* 2F8738: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 2F873A: jmp 0x2f8748 */
    goto L_2F8748;
L_2F873C: ;
    /* 2F873C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F873E: lea ecx, [edi - 0x4c] */
    ecx = (edi + 0xFFFFFFB4u);
    /* 2F8741: call 0x2fba56 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FBA56)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F8746: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
L_2F8748: ;
    /* 2F8748: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F874A: jne 0x2f873c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F873C; }
    /* 2F874C: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F874F: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F8752: jne 0x2f8738 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F8738; }
    /* 2F8754: sub dword ptr [esi + 0x84], 1 */
    U32((esi + 0x84u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x84u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F875B: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 2F875E: call 0x2fe6fa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002FE6FA)(ecx, ebx, edi, ebp, P_U32(esp, 0), P_U32(esp, 4));
    /* 2F8763: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2F8766: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2F876B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F876C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F876D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F876E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F876F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
