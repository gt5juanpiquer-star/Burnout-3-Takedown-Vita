/* 0x00351AA0 — elevado automáticamente de 98 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00351920(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00351AA0(uint32_t eax, uint32_t esi)
{
    XB_COV(8508);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_351AA0: ;
    /* 351AA0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351AA2: je 0x351ac3 */
    if (CC_E(fl)) goto L_351AC3;
    /* 351AA4: mov edx, dword ptr [esi + 0x934] */
    edx = U32((esi + 0x934u), 0);
    /* 351AAA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351AAB: mov edi, dword ptr [esi + 0x30] */
    edi = U32((esi + 0x30u), 0);
    /* 351AAE: mov edi, edi */
    edi = edi;
L_351AB0: ;
    /* 351AB0: mov eax, dword ptr [edx + 0x400b10] */
    eax = U32((edx + 0x400B10u), 0);
    /* 351AB6: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 351AB8: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 351ABB: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351ABD: test cl, 0x7c */
    (void)lf_logic(&fl, LO8(ecx) & 0x7Cu, 0xFFu, 0x80u);
    /* 351AC0: jne 0x351ab0 */
    /* (15-nov) el registro 0x400B10 lo mantiene la GPU emulada al escribir cada valla; si ya procesó todo lo enviado no va a cambiar más: se da por coincidente */
    if (CC_NE(fl)) { extern int xk_gpu_ociosa(void); extern void boot_log(const char *, ...); static unsigned oc_, nl_; XB_PUNTO(); if (xk_gpu_ociosa()) { if (++oc_ >= 64u) { oc_ = 0; if (nl_++ < 20) boot_log("351AA0 registro de valla no coincide con la GPU ociosa: reg=%X valla=%X (se sigue)", eax, U32(edi, 0)); goto L_351AC2_; } } else oc_ = 0; goto L_351AB0; }
L_351AC2_: ;
    /* 351AC2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_351AC3: ;
    /* 351AC3: mov edx, dword ptr [esi + 0x1c20] */
    edx = U32((esi + 0x1C20u), 0);
    /* 351AC9: mov eax, dword ptr [edx + 0x44] */
    eax = U32((edx + 0x44u), 0);
    /* 351ACC: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 351ACF: or eax, 0x80000000 */
    eax = lf_logic(&fl, eax | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 351AD4: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 351AD6: jb 0x351add */
    if (CC_B(fl)) goto L_351ADD;
    /* 351AD8: cmp eax, dword ptr [esi + 0x28] */
    (void)lf_sub(&fl, eax, U32((esi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 351ADB: jb 0x351b01 */
    if (CC_B(fl)) goto L_351B01;
L_351ADD: ;
    /* 351ADD: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 351AE0: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 351AE2: mov ecx, dword ptr [esi + 0x2c] */
    ecx = U32((esi + 0x2Cu), 0);
    /* 351AE5: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 351AE8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 351AEA: jne 0x351aef */
    if (CC_NE(fl)) goto L_351AEF;
    /* 351AEC: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 351AEE: ret  */
    goto Lret;
L_351AEF: ;
    /* 351AEF: call 0x351920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351920)(eax);
    /* 351AF4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351AF6: je 0x351afc */
    if (CC_E(fl)) goto L_351AFC;
    /* 351AF8: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 351AFB: ret  */
    goto Lret;
L_351AFC: ;
    /* 351AFC: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 351AFE: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_351B01: ;
    /* 351B01: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
