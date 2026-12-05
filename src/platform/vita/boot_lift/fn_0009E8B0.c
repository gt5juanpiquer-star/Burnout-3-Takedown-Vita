/* 0x0009E8B0 — elevado automáticamente de 98 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0009CE10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0009E8B0(uint32_t eax, uint32_t ecx, uint32_t edi)
{
    XB_COV(2277);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_9E8B0: ;
    /* 9E8B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9E8B1: mov esi, ecx */
    esi = ecx;
    /* 9E8B3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9E8B5: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 9E8B7: je 0x9e8d6 */
    if (CC_E(fl)) goto L_9E8D6;
    /* 9E8B9: mov eax, esi */
    eax = esi;
    /* 9E8BB: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9E8BE: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9E8C0: mov dword ptr [eax + 0x138c], 0x1c4dc0 */
    U32((eax + 0x138Cu), 0) = (uint32_t)(0x1C4DC0u);
    /* 9E8CA: mov dword ptr [eax + 0x1388], 0x1c46e0 */
    U32((eax + 0x1388u), 0) = (uint32_t)(0x1C46E0u);
    /* 9E8D4: jmp 0x9e8ea */
    goto L_9E8EA;
L_9E8D6: ;
    /* 9E8D6: mov edx, esi */
    edx = esi;
    /* 9E8D8: imul edx, edx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9E8DB: lea eax, [edx + edi] */
    eax = (edx + edi);
    /* 9E8DE: mov dword ptr [eax + 0x1388], ecx */
    U32((eax + 0x1388u), 0) = (uint32_t)(ecx);
    /* 9E8E4: mov dword ptr [eax + 0x138c], ecx */
    U32((eax + 0x138Cu), 0) = (uint32_t)(ecx);
L_9E8EA: ;
    /* 9E8EA: mov eax, esi */
    eax = esi;
    /* 9E8EC: mov ecx, edi */
    ecx = edi;
    /* 9E8EE: call 0x9ce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009CE10)(eax, ecx);
    /* 9E8F3: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* 9E8FA: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E8FD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9E8FF: jne 0x9e908 */
    if (CC_NE(fl)) goto L_9E908;
    /* 9E901: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
L_9E908: ;
    /* 9E908: movaps xmmword ptr [esi + edi + 0xfe0], xmm0 */
    lf_store_ps((esi + edi + 0xFE0u), &xm0);
    /* 9E910: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E911: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
