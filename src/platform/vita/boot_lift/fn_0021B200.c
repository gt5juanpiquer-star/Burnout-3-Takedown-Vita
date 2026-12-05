/* 0x0021B200 — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213860(void);
extern void fn_00214270(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021B200(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5814);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    esp = lf_base + 384 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21B200: ;
    /* 21B200: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B201: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 21B205: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B206: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B207: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 21B20B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21B20D: lea ecx, [ecx] */
    ecx = (ecx);
L_21B210: ;
    /* 21B210: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 21B212: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B213: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21B218: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 21B21A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B21B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B21C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B21D: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21B222: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B225: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B226: call 0x214270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00214270)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21B22B: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B22E: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B231: jl 0x21b24a */
    if (CC_L(fl)) goto L_21B24A;
    /* 21B233: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21B234: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B237: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B23A: jl 0x21b210 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_21B210; }
    /* 21B23C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 21B240: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21B241: mov dword ptr [eax + 0x80], esi */
    U32((eax + 0x80u), 0) = (uint32_t)(esi);
    /* 21B247: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21B248: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21B249: ret  */
    goto Lret;
L_21B24A: ;
    /* 21B24A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 21B24E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21B24F: mov dword ptr [ecx + 0x80], esi */
    U32((ecx + 0x80u), 0) = (uint32_t)(esi);
    /* 21B255: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21B256: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21B257: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
