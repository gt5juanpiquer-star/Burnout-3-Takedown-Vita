/* 0x000251F0 — elevado automáticamente de 52 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000242E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000251F0(uint32_t ecx)
{
    XB_COV(1318);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_251F0: ;
    /* 251F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251F1: mov esi, ecx */
    esi = ecx;
    /* 251F3: call 0x242e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000242E0)(ecx);
    /* 251F8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251FA: mov dword ptr [esi + 0x4c], eax */
    U32((esi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 251FD: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 25203: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25205: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25206: jle 0x25229 */
    if (CC_LE(fl)) goto L_25229;
    /* 25208: jmp 0x25210 */
    goto L_25210;
L_25210: ;
    /* 25210: mov edx, dword ptr [eax*4 + 0x73a558] */
    edx = U32((eax * 4 + 0x73A558u), 0);
    /* 25217: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25218: mov dword ptr [edx + 0x1394], ecx */
    U32((edx + 0x1394u), 0) = (uint32_t)(ecx);
    /* 2521E: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 25224: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25225: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25227: jl 0x25210 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25210; }
L_25229: ;
    /* 25229: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
