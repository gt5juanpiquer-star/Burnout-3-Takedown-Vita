/* 0x00021AC0 — elevado automáticamente de 144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017D60(void);
extern void fn_001B5460(void);
extern void fn_001B54C0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);

uint32_t fn_00021AC0(uint32_t ebx, uint32_t edi)
{
    XB_COV(1273);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_21AC0: ;
    /* 21AC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AC1: movsx ebp, bl */
    ebp = SX8(LO8(ebx));
    /* 21AC4: mov al, byte ptr [edi + ebp + 0xb3b] */
    SET_LO8(eax, U8((edi + ebp + 0xB3Bu), 0));
    /* 21ACB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21ACD: mov byte ptr [edi + ebp + 0xb7d], 1 */
    U8((edi + ebp + 0xB7Du), 0) = (uint8_t)(0x1u);
    /* 21AD5: je 0x21b3f */
    if (CC_E(fl)) goto L_21B3F;
    /* 21AD7: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 21AD9: mov edx, edi */
    edx = edi;
    /* 21ADB: call 0x17d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017D60)(ecx, edx);
    /* 21AE0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21AE2: je 0x21b3f */
    if (CC_E(fl)) goto L_21B3F;
    /* 21AE4: movsx eax, byte ptr [edi + ebp + 0xb39] */
    eax = SX8(U8((edi + ebp + 0xB39u), 0));
    /* 21AEC: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 21AEF: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AF2: mov cl, byte ptr [eax + edi + 0xa0] */
    SET_LO8(ecx, U8((eax + edi + 0xA0u), 0));
    /* 21AF9: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21AFB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21AFD: je 0x21b3f */
    if (CC_E(fl)) goto L_21B3F;
    /* 21AFF: movss xmm0, dword ptr [edi + ebp*4 + 0xb4c] */
    xm0.u[0] = U32((edi + ebp * 4 + 0xB4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 21B08: mulss xmm0, dword ptr [0x3a59c0] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59C0u, 0);
    /* 21B10: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B11: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B12: lea esi, [eax + 0x98] */
    esi = (eax + 0x98u);
    /* 21B18: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 21B1D: call 0x1b5460 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001B5460)(esi, P_F32(esp, 0));
    esp += 4;
    /* 21B22: movss xmm0, dword ptr [edi + ebp*4 + 0xb44] */
    xm0.u[0] = U32((edi + ebp * 4 + 0xB44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 21B2B: mulss xmm0, dword ptr [0x3a59c0] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59C0u, 0);
    /* 21B33: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B34: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 21B39: call 0x1b54c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001B54C0)(esi, P_F32(esp, 0));
    esp += 4;
    /* 21B3E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_21B3F: ;
    /* 21B3F: mov byte ptr [edi + ebp + 0xb3b], 0 */
    U8((edi + ebp + 0xB3Bu), 0) = (uint8_t)(0x0u);
    /* 21B47: mov byte ptr [edi + ebp + 0xb39], bl */
    U8((edi + ebp + 0xB39u), 0) = (uint8_t)(LO8(ebx));
    /* 21B4E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21B4F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
