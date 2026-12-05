// @difftest args=eax:u32,ecx:u32,s0:f32,s1:f32,s2:f32,s3:ptr ret=u32 calls=fn_002FA189:s0:pop zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x002F7E2A — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002FA189(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F7E2A(uint32_t eax, uint32_t ecx, float a_s0, float a_s1, float a_s2, uint32_t a_s3)
{
    XB_COV(7171);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_F32(esp, 4) = a_s0;
    P_F32(esp, 8) = a_s1;
    P_F32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2F7E2A: ;
    /* 2F7E2A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7E2B: mov ebp, esp */
    ebp = esp;
    /* 2F7E2D: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2F7E30: fmul dword ptr [ebp + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xCu), 0))));
    /* 2F7E33: fmul dword ptr [ebp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x10u), 0))));
    /* 2F7E36: fld dword ptr [0x3b1aa0] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 2F7E3C: fld st(1) */
    fp[2] = fp[0];
    /* 2F7E3E: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 2F7E40: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7E42: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2F7E45: jp 0x2f7e51 */
    if (CC_P(fl)) goto L_2F7E51;
    /* 2F7E47: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2F7E4A: fstp st(0) */
    /* 2F7E4C: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F7E4F: jmp 0x2f7e9f */
    goto L_2F7E9F;
L_2F7E51: ;
    /* 2F7E51: fcom dword ptr [0x2ff42c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x002FF42Cu, 0))));
    /* 2F7E57: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7E59: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2F7E5C: jne 0x2f7e6b */
    if (CC_NE(fl)) goto L_2F7E6B;
    /* 2F7E5E: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2F7E61: fstp st(0) */
    /* 2F7E63: mov dword ptr [eax], 0xffff8001 */
    U32((eax), 0) = (uint32_t)(0xFFFF8001u);
    /* 2F7E69: jmp 0x2f7e9f */
    goto L_2F7E9F;
L_2F7E6B: ;
    /* 2F7E6B: fcom dword ptr [0x36c5a4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C5A4u, 0))));
    /* 2F7E71: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7E73: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2F7E76: jp 0x2f7e85 */
    if (CC_P(fl)) goto L_2F7E85;
    /* 2F7E78: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2F7E7B: fstp st(0) */
    /* 2F7E7D: mov dword ptr [eax], 0x1000 */
    U32((eax), 0) = (uint32_t)(0x1000u);
    /* 2F7E83: jmp 0x2f7e9f */
    goto L_2F7E9F;
L_2F7E85: ;
    /* 2F7E85: fmul dword ptr [0x36c5a0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C5A0u, 0))));
    /* 2F7E8B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7E8C: fsubr dword ptr [0x3b1a4c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 2F7E92: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7E95: call 0x2fa189 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FA189)(P_U32(esp, 0));
    esp += 4;
    /* 2F7E9A: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2F7E9D: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_2F7E9F: ;
    /* 2F7E9F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F7EA0: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
