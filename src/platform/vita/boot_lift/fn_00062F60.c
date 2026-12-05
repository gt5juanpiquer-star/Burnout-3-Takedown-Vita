/* 0x00062F60 — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DEF0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00062F60(uint32_t eax)
{
    XB_COV(1726);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_62F60: ;
    /* 62F60: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62F61: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62F62: mov ebx, eax */
    ebx = eax;
    /* 62F64: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62F65: mov edi, 0x38a640 */
    edi = 0x38A640u;
    /* 62F6A: add ebx, 0x400 */
    ebx = lf_add(&fl, ebx, 0x400u, 0xFFFFFFFFu, 0x80000000u);
L_62F70: ;
    /* 62F70: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 62F72: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* 62F78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62F79: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 62F7E: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 62F80: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 62F83: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 62F86: cmp edi, 0x38a87c */
    (void)lf_sub(&fl, edi, 0x38A87Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 62F8C: jl 0x62f70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62F70; }
    /* 62F8E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 62F8F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 62F90: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 62F91: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
