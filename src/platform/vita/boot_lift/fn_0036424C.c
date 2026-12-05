/* 0x0036424C — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365190(void);
extern void fn_00365B1A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0036424C(uint32_t ecx)
{
    XB_COV(8697);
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
L_36424C: ;
    /* 36424C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36424D: mov esi, ecx */
    esi = ecx;
    /* 36424F: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 364251: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 364253: call 0x365190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365190)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 364258: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 36425A: call 0x365b1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365B1A)(ecx);
    /* 36425F: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 364262: and byte ptr [esi + 4], 0xfe */
    U8((esi + 0x4u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x4u), 0) & 0xFEu, 0xFFu, 0x80u));
    /* 364266: dec word ptr [0x41ab9a] */
    { uint32_t lf_c = fl.cf;
      U16(0x0041AB9Au, 0) = (uint16_t)(lf_dec(&fl, U16(0x0041AB9Au, 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 36426D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36426E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
