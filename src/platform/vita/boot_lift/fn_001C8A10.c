/* 0x001C8A10 — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C6D80(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001C8A10(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4101);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C8A10: ;
    /* 1C8A10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8A11: mov ebp, esp */
    ebp = esp;
    /* 1C8A13: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C8A18: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8A1B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8A1D: jbe 0x1c8a24 */
    if (CC_BE(fl)) goto L_1C8A24;
    /* 1C8A1F: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1C8A24: ;
    /* 1C8A24: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    {   /* GUARDA (17-nov): z/w de la proyección 2D (0x4A1EB8/BC, c191.zw del HUD). Llegan NaN desde fn_0018F400 (indicadores en el mundo,
         * probablemente de la IA con +0x784 = NaN): con NaN todo el HUD queda invisible hasta que se reinician. No se aceptan NaN/inf. */
        uint32_t z_ = U32((ebp + 0x8u), 0), w_ = U32((ebp + 0xCu), 0);
        if (((z_ >> 23) & 0xFFu) == 0xFFu || ((w_ >> 23) & 0xFFu) == 0xFFu) { extern void boot_log(const char *, ...); static unsigned nn_;
            if (nn_++ < 20) boot_log("GUARDA 1C8A10: profundidad 2D no finita z=%08X w=%08X (se conserva %08X %08X)", z_, w_, U32(0x004A1EB8u, 0), U32(0x004A1EBCu, 0));
            goto L_1C8A3E; }
    }
    /* 1C8A29: movss dword ptr [0x4a1eb8], xmm0 */
    U32(0x004A1EB8u, 0) = xm0.u[0];
    /* 1C8A31: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C8A36: movss dword ptr [0x4a1ebc], xmm0 */
    U32(0x004A1EBCu, 0) = xm0.u[0];
L_1C8A3E: ;
    /* 1C8A3E: mov esp, ebp */
    esp = ebp;
    /* 1C8A40: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C8A41: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
