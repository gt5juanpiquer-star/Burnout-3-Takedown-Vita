/* 0x0009EA60 — elevado automáticamente de 135 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0009CE10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0009EA60(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(2279);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_9EA60: ;
    /* 9EA60: cmp edx, -1 */
    (void)lf_sub(&fl, edx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9EA63: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EA64: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EA65: jne 0x9ea85 */
    if (CC_NE(fl)) goto L_9EA85;
    /* 9EA67: lea edx, [eax + 0x54] */
    edx = (eax + 0x54u);
    /* 9EA6A: imul edx, edx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9EA6D: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9EA70: mov dword ptr [edx + ecx], 0 */
    U32((edx + ecx), 0) = (uint32_t)(0x0u);
    /* 9EA77: mov dword ptr [eax + ecx + 0x13ac], 0 */
    U32((eax + ecx + 0x13ACu), 0) = (uint32_t)(0x0u);
    /* 9EA82: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9EA83: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9EA84: ret  */
    goto Lret;
L_9EA85: ;
    /* 9EA85: mov edx, dword ptr [edx*4 + 0x393c84] */
    edx = U32((edx * 4 + 0x393C84u), 0);
    /* 9EA8C: mov edi, dword ptr [0x4d56ec] */
    edi = U32(0x004D56ECu, 0);
    /* 9EA92: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 9EA95: mov edx, dword ptr [edi + edx*4] */
    edx = U32((edi + edx * 4), 0);
    /* 9EA98: mov esi, eax */
    esi = eax;
    /* 9EA9A: imul esi, esi, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9EAA0: mov dword ptr [esi + ecx + 0x308], edx */
    U32((esi + ecx + 0x308u), 0) = (uint32_t)(edx);
    /* 9EAA7: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9EAA9: lea edx, [eax + 0x54] */
    edx = (eax + 0x54u);
    /* 9EAAC: imul edx, edx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9EAAF: mov dword ptr [edx + ecx], 0x1c4b10 */
    U32((edx + ecx), 0) = (uint32_t)(0x1C4B10u);
    /* 9EAB6: mov edx, eax */
    edx = eax;
    /* 9EAB8: imul edx, edx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9EABB: mov dword ptr [edx + ecx + 0x13ac], 0x1c3b10 */
    U32((edx + ecx + 0x13ACu), 0) = (uint32_t)(0x1C3B10u);
    /* 9EAC6: call 0x9ce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009CE10)(eax, ecx);
    /* 9EACB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9EACD: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* 9EAD4: jne 0x9eadd */
    if (CC_NE(fl)) goto L_9EADD;
    /* 9EAD6: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
L_9EADD: ;
    /* 9EADD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9EADE: movaps xmmword ptr [esi + 0x2e0], xmm0 */
    lf_store_ps((esi + 0x2E0u), &xm0);
    /* 9EAE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9EAE6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
