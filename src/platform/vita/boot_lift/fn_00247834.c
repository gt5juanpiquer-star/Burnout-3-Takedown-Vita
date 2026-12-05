/* 0x00247834 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __handle_qnan1 [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00247796(void);
extern void fn_00247A88(void);
extern void fn_0024A45E(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00247834(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6457);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_247834: ;
    /* 247834: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247835: mov ebp, esp */
    ebp = esp;
    /* 247837: cmp dword ptr [0x3c6e48], 0 */
    (void)lf_sub(&fl, U32(0x003C6E48u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24783E: jne 0x247868 */
    if (CC_NE(fl)) goto L_247868;
    /* 247840: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247843: fld qword ptr [ebp + 0xc] */
    fp[0] = lf_ldd((ebp + 0xCu));
    /* 247846: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 247849: fstp qword ptr [esp + 0x10] */
    lf_std((esp + 0x10u), fp[0]);
    /* 24784D: fldz  */
    fp[0] = x87_r24(0.0);
    /* 24784F: fstp qword ptr [esp + 8] */
    lf_std((esp + 0x8u), fp[0]);
    /* 247853: fld qword ptr [ebp + 0xc] */
    fp[0] = lf_ldd((ebp + 0xCu));
    /* 247856: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 247859: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24785C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 24785E: call 0x247796 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00247796)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 247863: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 247866: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 247867: ret  */
    goto Lret;
L_247868: ;
    /* 247868: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24786D: push 0xffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFu;
    /* 247872: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247875: mov dword ptr [eax], 0x21 */
    U32((eax), 0) = (uint32_t)(0x21u);
    /* 24787B: call 0x247a88 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247A88)(P_U32(esp, 0), P_U32(esp, 4));
    /* 247880: fld qword ptr [ebp + 0xc] */
    fp[0] = lf_ldd((ebp + 0xCu));
    /* 247883: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247884: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247885: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 247886: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
