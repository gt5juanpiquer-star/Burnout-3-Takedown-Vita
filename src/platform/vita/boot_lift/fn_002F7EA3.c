// @difftest args=s0:u32,s1:ptr,s2:ptr,s3:ptr,s4:ptr ret=u32 calls=fn_002FA112::st0 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x002F7EA3 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002FA112(void);
typedef float (*lfs_float_v)(void);

uint32_t fn_002F7EA3(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7172);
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
    esp = lf_base + 112 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_2F7EA3: ;
    /* 2F7EA3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7EA4: mov ebp, esp */
    ebp = esp;
    /* 2F7EA6: cmp dword ptr [ebp + 8], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7EAA: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 2F7EAD: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 2F7EAF: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2F7EB2: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7EB4: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 2F7EB7: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 2F7EBA: je 0x2f7ece */
    if (CC_E(fl)) goto L_2F7ECE;
    /* 2F7EBC: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2F7EBE: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2F7EC1: fsub dword ptr [ecx] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 2F7EC3: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7EC5: fld dword ptr [eax + 8] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x8u), 0)));
    /* 2F7EC8: fsub dword ptr [ecx + 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ecx + 0x8u), 0))));
    /* 2F7ECB: fstp dword ptr [eax + 8] */
    U32((eax + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
L_2F7ECE: ;
    /* 2F7ECE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7ECF: call 0x2fa112 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((float (*)(uint32_t, uint32_t))fn_002FA112)(eax, P_U32(esp, 0)));
    /* 2F7ED4: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2F7ED7: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F7ED9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F7EDA: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
