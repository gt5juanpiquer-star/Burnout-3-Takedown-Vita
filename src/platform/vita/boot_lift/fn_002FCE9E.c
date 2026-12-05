/* 0x002FCE9E — elevado automáticamente de 154 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FCD2A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FCE9E(uint32_t a_s0)
{
    XB_COV(7346);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FCE9E: ;
    /* 2FCE9E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCE9F: mov ebp, esp */
    ebp = esp;
    /* 2FCEA1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCEA2: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2FCEA5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCEA6: fmul dword ptr [0x36c648] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C648u, 0))));
    /* 2FCEAC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCEAD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCEAE: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCEB1: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FCEB6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2FCEB8: mov dword ptr [edx + 0x12c], eax */
    U32((edx + 0x12Cu), 0) = (uint32_t)(eax);
    /* 2FCEBE: mov edx, 0x11c */
    edx = 0x11Cu;
    /* 2FCEC3: mov esi, 0x300720 */
    esi = 0x300720u;
L_2FCEC8: ;
    /* 2FCEC8: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2FCECA: mov eax, dword ptr [eax + 0x12c] */
    eax = U32((eax + 0x12Cu), 0);
    /* 2FCED0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCED2: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2FCED5: fild dword ptr [ebp - 4] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 2FCED8: jge 0x2fcee0 */
    if (CC_GE(fl)) goto L_2FCEE0;
    /* 2FCEDA: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_2FCEE0: ;
    /* 2FCEE0: fmul dword ptr [esi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 2FCEE2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCEE3: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCEE6: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FCEEB: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 2FCEED: mov dword ptr [edx + edi], eax */
    U32((edx + edi), 0) = (uint32_t)(eax);
    /* 2FCEF0: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCEF3: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCEF6: cmp edx, 0x12c */
    (void)lf_sub(&fl, edx, 0x12Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCEFC: jl 0x2fcec8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FCEC8; }
    /* 2FCEFE: mov esi, 0x150 */
    esi = 0x150u;
    /* 2FCF03: mov edx, 0x300724 */
    edx = 0x300724u;
L_2FCF08: ;
    /* 2FCF08: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2FCF0B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCF0C: fmul dword ptr [edx + 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + 0x4u), 0))));
    /* 2FCF0F: fadd dword ptr [edx] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx), 0))));
    /* 2FCF11: fmul dword ptr [0x36c648] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C648u, 0))));
    /* 2FCF17: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCF1A: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2FCF1F: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 2FCF21: mov dword ptr [esi + edi], eax */
    U32((esi + edi), 0) = (uint32_t)(eax);
    /* 2FCF24: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCF27: add edx, 0x14 */
    edx = lf_add(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCF2A: cmp esi, 0x160 */
    (void)lf_sub(&fl, esi, 0x160u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCF30: jl 0x2fcf08 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2FCF08; }
    /* 2FCF32: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FCF33: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FCF34: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FCF35: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
