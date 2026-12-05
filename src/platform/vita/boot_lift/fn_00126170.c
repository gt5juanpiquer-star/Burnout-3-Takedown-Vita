/* 0x00126170 — elevado automáticamente de 169 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_000FF560(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_00126170(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3135);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(592), esp;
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
    esp = lf_base + 592 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_126170: ;
    /* 126170: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126171: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 126175: mov al, byte ptr [ebp + 0x212] */
    SET_LO8(eax, U8((ebp + 0x212u), 0));
    /* 12617B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12617D: je 0x1261aa */
    if (CC_E(fl)) goto L_1261AA;
    /* 12617F: mov eax, dword ptr [ebp + 0x198] */
    eax = U32((ebp + 0x198u), 0);
    /* 126185: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 126187: je 0x1261aa */
    if (CC_E(fl)) goto L_1261AA;
    /* 126189: lea eax, [ebp + 0x170] */
    eax = (ebp + 0x170u);
    /* 12618F: mov ecx, 0x40ac90 */
    ecx = 0x40AC90u;
    /* 126194: call 0xff560 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000FF560)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 126199: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12619F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1261A2: jbe 0x1261aa */
    if (CC_BE(fl)) goto L_1261AA;
    /* 1261A4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1261A6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1261A7: ret 0xc */
    goto Lret;
L_1261AA: ;
    /* 1261AA: mov al, byte ptr [esp + 0xc] */
    SET_LO8(eax, P_U8((esp + 0xCu), 0));
    /* 1261AE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1261B0: jne 0x1261b8 */
    if (CC_NE(fl)) goto L_1261B8;
    /* 1261B2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1261B4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1261B5: ret 0xc */
    goto Lret;
L_1261B8: ;
    /* 1261B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1261B9: movsx esi, byte ptr [ebp + 0x1169] */
    esi = SX8(U8((ebp + 0x1169u), 0));
    /* 1261C0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1261C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1261C3: je 0x126209 */
    if (CC_E(fl)) goto L_126209;
    /* 1261C5: lea edi, [esi + esi*2 + 0x21] */
    edi = (esi + esi * 2 + 0x21u);
    /* 1261C9: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1261CC: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1261CE: mov edi, edi */
    edi = edi;
L_1261D0: ;
    /* 1261D0: mov al, byte ptr [edi - 0x2d] */
    SET_LO8(eax, U8((edi + 0xFFFFFFD3u), 0));
    /* 1261D3: sub edi, 0xc0 */
    edi = lf_sub(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1261D9: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1261DA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1261DC: je 0x126205 */
    if (CC_E(fl)) goto L_126205;
    /* 1261DE: mov eax, dword ptr [ebp + 0xcc4] */
    eax = U32((ebp + 0xCC4u), 0);
    /* 1261E4: cmp byte ptr [eax + esi + 0x4ac], 3 */
    (void)lf_sub(&fl, U8((eax + esi + 0x4ACu), 0), 0x3u, 0xFFu, 0x80u);
    /* 1261EC: je 0x126205 */
    if (CC_E(fl)) goto L_126205;
    /* 1261EE: mov ecx, 0x40ac90 */
    ecx = 0x40AC90u;
    /* 1261F3: mov eax, edi */
    eax = edi;
    /* 1261F5: call 0xff560 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000FF560)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 1261FA: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 126200: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 126203: ja 0x126211 */
    if (CC_A(fl)) goto L_126211;
L_126205: ;
    /* 126205: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 126207: jne 0x1261d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1261D0; }
L_126209: ;
    /* 126209: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12620A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 12620B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 12620D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12620E: ret 0xc */
    goto Lret;
L_126211: ;
    /* 126211: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 126212: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 126213: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 126215: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 126216: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
