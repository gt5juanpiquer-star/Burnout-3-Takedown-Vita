#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x00347DB4 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00346400(void);
extern void fn_003472F4(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00347DB4(uint32_t ecx)
{
    XB_COV(8338);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_347DB4: ;
    /* 347DB4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347DB5: mov esi, ecx */
    esi = ecx;
    /* 347DB7: cmp byte ptr [esi + 0x8c8], 0x16 */
    (void)lf_sub(&fl, U8((esi + 0x8C8u), 0), 0x16u, 0xFFu, 0x80u);
    /* 347DBE: jne 0x347e37 */
    if (CC_NE(fl)) goto L_347E37;
    /* 347DC0: movzx eax, byte ptr [esi + 0x2b] */
    eax = U8((esi + 0x2Bu), 0);
    /* 347DC4: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 347DC7: mov eax, dword ptr [esi + 0xa60] */
    eax = U32((esi + 0xA60u), 0);
    /* 347DCD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347DCE: mov edi, dword ptr [esi + 0x1d8] */
    edi = U32((esi + 0x1D8u), 0);
    /* 347DD4: lea edx, [eax + ecx] */
    edx = (eax + ecx);
    /* 347DD7: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 347DD9: jae 0x347e36 */
    if (CC_AE(fl)) goto L_347E36;
    /* 347DDB: movzx edx, byte ptr [esi + 0x2c] */
    edx = U8((esi + 0x2Cu), 0);
    /* 347DDF: imul edx, edx, 0x32 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x32u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 347DE2: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347DE4: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 347DE6: jae 0x347df3 */
    if (CC_AE(fl)) goto L_347DF3;
    /* 347DE8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 347DEA: mov ecx, esi */
    ecx = esi;
    /* 347DEC: call 0x3472f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003472F4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 347DF1: jmp 0x347e36 */
    goto L_347E36;
L_347DF3: ;
    /* 347DF3: mov eax, dword ptr [esi + 0xa64] */
    eax = U32((esi + 0xA64u), 0);
    /* 347DF9: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 347DFB: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 347DFD: jae 0x347e36 */
    if (CC_AE(fl)) goto L_347E36;
    /* 347DFF: lea eax, [esi + 0xa3b] */
    eax = (esi + 0xA3Bu);
    /* 347E05: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 347E07: mov dl, cl */
    SET_LO8(edx, LO8(ecx));
    /* 347E09: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 347E0B: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 347E0D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 347E0F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347E10: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347E11: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347E12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347E13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347E14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347E15: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347E16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347E17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347E18: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 347E1A: lea eax, [esi + 0xa44] */
    eax = (esi + 0xA44u);
    /* 347E20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347E21: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 347E22: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 347E24: push 0x21c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x21C0u;
    /* 347E29: mov ecx, esi */
    ecx = esi;
    /* 347E2B: call 0x346400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00346400)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 56;
    /* 347E30: mov dword ptr [esi + 0xa64], edi */
    U32((esi + 0xA64u), 0) = (uint32_t)(edi);
L_347E36: ;
    /* 347E36: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_347E37: ;
    /* 347E37: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 347E38: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
