/* 0x0016C6F0 — elevado automáticamente de 156 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_0016D540(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_0016C6F0(uint32_t ecx)
{
    XB_COV(3459);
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
L_16C6F0: ;
    /* 16C6F0: mov eax, dword ptr [ecx + 0x4a4] */
    eax = U32((ecx + 0x4A4u), 0);
    /* 16C6F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16C6F7: call 0x16d540 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_0016D540)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 16C6FC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 16C6FE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16C701: movaps xmmword ptr [ecx + 0x460], xmm0 */
    lf_store_ps((ecx + 0x460u), &xm0);
    /* 16C708: movaps xmmword ptr [ecx + 0x470], xmm0 */
    lf_store_ps((ecx + 0x470u), &xm0);
    /* 16C70F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16C717: mov byte ptr [ecx + 0x4ad], al */
    U8((ecx + 0x4ADu), 0) = (uint8_t)(LO8(eax));
    /* 16C71D: mov byte ptr [ecx + 0x4ae], al */
    U8((ecx + 0x4AEu), 0) = (uint8_t)(LO8(eax));
    /* 16C723: mov eax, dword ptr [ecx + 0x4a4] */
    eax = U32((ecx + 0x4A4u), 0);
    /* 16C729: movss dword ptr [ecx + 0x484], xmm0 */
    U32((ecx + 0x484u), 0) = xm0.u[0];
    /* 16C731: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16C734: movss dword ptr [ecx + 0x480], xmm0 */
    U32((ecx + 0x480u), 0) = xm0.u[0];
    /* 16C73C: movss dword ptr [ecx + 0x488], xmm0 */
    U32((ecx + 0x488u), 0) = xm0.u[0];
    /* 16C744: movss dword ptr [ecx + 0x490], xmm0 */
    U32((ecx + 0x490u), 0) = xm0.u[0];
    /* 16C74C: movss dword ptr [ecx + 0x494], xmm0 */
    U32((ecx + 0x494u), 0) = xm0.u[0];
    /* 16C754: movss dword ptr [ecx + 0x498], xmm0 */
    U32((ecx + 0x498u), 0) = xm0.u[0];
    /* 16C75C: movss dword ptr [ecx + 0x49c], xmm0 */
    U32((ecx + 0x49Cu), 0) = xm0.u[0];
    /* 16C764: movss dword ptr [ecx + 0x48c], xmm0 */
    U32((ecx + 0x48Cu), 0) = xm0.u[0];
    /* 16C76C: mov byte ptr [ecx + 0x4ac], 0x10 */
    U8((ecx + 0x4ACu), 0) = (uint8_t)(0x10u);
    /* 16C773: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 16C77A: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 16C77B: mov esi, 3 */
    esi = 0x3u;
    /* 16C780: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 16C782: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 16C784: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16C785: mov byte ptr [ecx + 0x4af], dl */
    U8((ecx + 0x4AFu), 0) = (uint8_t)(LO8(edx));
    /* 16C78B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
