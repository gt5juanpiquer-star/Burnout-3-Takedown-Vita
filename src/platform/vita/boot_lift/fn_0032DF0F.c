/* 0x0032DF0F — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0032D81E(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032DF0F(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7898);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_32DF0F: ;
    /* 32DF0F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DF10: mov ebp, esp */
    ebp = esp;
    /* 32DF12: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32DF15: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DF16: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DF19: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32DF1B: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DF1E: push dword ptr [eax + 0xc] */
    { uint32_t lf_v = U32((eax + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DF21: push dword ptr [eax + 0x10] */
    { uint32_t lf_v = U32((eax + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DF24: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 32DF27: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DF2A: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DF2D: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DF30: call 0x32d81e */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032D81E)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 28;
    /* 32DF35: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32DF37: jge 0x32df3e */
    if (CC_GE(fl)) goto L_32DF3E;
    /* 32DF39: mov esi, 0xc000006d */
    esi = 0xC000006Du;
L_32DF3E: ;
    /* 32DF3E: mov eax, esi */
    eax = esi;
    /* 32DF40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32DF41: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 32DF42: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
