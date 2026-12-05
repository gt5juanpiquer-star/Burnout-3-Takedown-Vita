// @difftest args=eax:u32,ecx:u32,s0:f32,s1:u32,s2:ptr,s3:ptr ret=u32 calls=fn_002F43CB:eax,ecx,s0:pop|fn_002FCD2A:s0:pop zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x002F807C — elevado automáticamente de 105 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002F43CB(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F807C(uint32_t eax, uint32_t ecx, float a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7174);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_F32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2F807C: ;
    /* 2F807C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F807D: mov ebp, esp */
    ebp = esp;
    /* 2F807F: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 2F8082: fcom dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 2F8088: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F808A: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2F808D: je 0x2f8091 */
    if (CC_E(fl)) goto L_2F8091;
    /* 2F808F: fchs  */
    fp[0] = -fp[0];
L_2F8091: ;
    /* 2F8091: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8092: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F8095: call 0x2fcd2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCD2A)(P_U32(esp, 0));
    esp += 4;
    /* 2F809A: cmp eax, 0x2d */
    (void)lf_sub(&fl, eax, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 2F809D: jge 0x2f80d2 */
    if (CC_GE(fl)) goto L_2F80D2;
    /* 2F809F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F80A0: mov esi, eax */
    esi = eax;
    /* 2F80A2: shl esi, 2 */
    esi = lf_shl(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F80A5: fld dword ptr [esi + 0x2ff4f8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x2FF4F8u), 0)));
    /* 2F80AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F80AC: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F80AF: call 0x2f43cb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F43CB)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F80B4: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2F80B7: fld1  */
    fp[0] = x87_r24(1.0);
    /* 2F80B9: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2F80BB: fsub dword ptr [esi + 0x2ff440] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi + 0x2FF440u), 0))));
    /* 2F80C1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F80C2: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F80C5: call 0x2f43cb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F43CB)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F80CA: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 2F80CD: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2F80CF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F80D0: jmp 0x2f80e1 */
    goto L_2F80E1;
L_2F80D2: ;
    /* 2F80D2: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2F80D5: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F80D8: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2F80DB: mov dword ptr [eax], 0xffffd8f0 */
    U32((eax), 0) = (uint32_t)(0xFFFFD8F0u);
L_2F80E1: ;
    /* 2F80E1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F80E2: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
