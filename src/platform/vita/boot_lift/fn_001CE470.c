/* 0x001CE470 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CEED0(void);
extern void fn_001CF2D0(void);
extern void fn_001CF380(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001CE470(uint32_t ebx)
{
    XB_COV(4176);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1CE470: ;
    /* 1CE470: mov eax, dword ptr [ebx + 0x4d8] */
    eax = U32((ebx + 0x4D8u), 0);
    /* 1CE476: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE477: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE479: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE47B: jle 0x1ce4b7 */
    if (CC_LE(fl)) goto L_1CE4B7;
    /* 1CE47D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CE47E: mov esi, ebx */
    esi = ebx;
L_1CE480: ;
    /* 1CE480: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 1CE483: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE486: jl 0x1ce4a5 */
    if (CC_L(fl)) goto L_1CE4A5;
    /* 1CE488: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE48B: jg 0x1ce4a5 */
    if (CC_G(fl)) goto L_1CE4A5;
    /* 1CE48D: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1CE490: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE492: je 0x1ce49b */
    if (CC_E(fl)) goto L_1CE49B;
    /* 1CE494: mov eax, esi */
    eax = esi;
    /* 1CE496: call 0x1ceed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CEED0)(eax);
L_1CE49B: ;
    /* 1CE49B: call 0x1cf380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CF380)(esi);
    /* 1CE4A0: call 0x1cf2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CF2D0)(esi);
L_1CE4A5: ;
    /* 1CE4A5: mov eax, dword ptr [ebx + 0x4d8] */
    eax = U32((ebx + 0x4D8u), 0);
    /* 1CE4AB: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CE4AC: add esi, 0x26c */
    esi = lf_add(&fl, esi, 0x26Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE4B2: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE4B4: jl 0x1ce480 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1CE480; }
    /* 1CE4B6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1CE4B7: ;
    /* 1CE4B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CE4B8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
