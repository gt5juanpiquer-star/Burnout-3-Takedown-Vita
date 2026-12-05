/* 0x0032D8FD — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032D701(void);
extern void fn_0034C178(void);
extern void fn_0034C1B6(void);
extern void fn_0034C2E4(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032D8FD(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(7890);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 48;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_32D8FD: ;
    /* 32D8FD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D8FE: mov ebp, esp */
    ebp = esp;
    /* 32D900: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D906: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32D909: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D90A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32D90D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32D90F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32D911: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 32D913: push 0x7737d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x7737D0u;
    /* 32D918: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D91B: mov dword ptr [ebp - 4], 0x402 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x402u);
    /* 32D922: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D925: call 0x32d701 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032D701)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32D92A: lea eax, [ebp - 0x84] */
    eax = (ebp + 0xFFFFFF7Cu);
    /* 32D930: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D931: call 0x34c178 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034C178)(P_U32(esp, 0));
    esp += 4;
    /* 32D936: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32D938: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 32D93B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D93C: lea eax, [ebp - 0x84] */
    eax = (ebp + 0xFFFFFF7Cu);
    /* 32D942: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D943: call 0x34c1b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034C1B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32D948: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32D94A: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 32D94D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D94E: lea eax, [ebp - 0x84] */
    eax = (ebp + 0xFFFFFF7Cu);
    /* 32D954: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D955: call 0x34c1b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034C1B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32D95A: lea eax, [ebp - 0x84] */
    eax = (ebp + 0xFFFFFF7Cu);
    /* 32D960: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D961: call 0x34c2e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034C2E4)(P_U32(esp, 0));
    esp += 4;
    /* 32D966: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D969: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 32D96C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32D96E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32D970: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32D972: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D973: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32D975: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32D978: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D979: call 0x32d701 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032D701)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32D97E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32D97F: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
