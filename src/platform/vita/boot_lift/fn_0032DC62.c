/* 0x0032DC62 — elevado automáticamente de 138 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032D701(void);
extern void fn_0034C178(void);
extern void fn_0034C1B6(void);
extern void fn_0034C2E4(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032DC62(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7894);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32DC62: ;
    /* 32DC62: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DC63: mov ebp, esp */
    ebp = esp;
    /* 32DC65: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 32DC6B: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32DC6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DC6F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 32DC72: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32DC74: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32DC76: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 32DC78: push 0x7737d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x7737D0u;
    /* 32DC7D: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DC80: mov dword ptr [ebp - 4], 0x400 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x400u);
    /* 32DC87: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DC8A: call 0x32d701 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032D701)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32DC8F: lea eax, [ebp - 0x84] */
    eax = (ebp + 0xFFFFFF7Cu);
    /* 32DC95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DC96: call 0x34c178 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034C178)(P_U32(esp, 0));
    esp += 4;
    /* 32DC9B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32DC9D: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 32DCA0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DCA1: lea eax, [ebp - 0x84] */
    eax = (ebp + 0xFFFFFF7Cu);
    /* 32DCA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DCA8: call 0x34c1b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034C1B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32DCAD: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32DCB0: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32DCB2: add eax, 0x140 */
    eax = lf_add(&fl, eax, 0x140u, 0xFFFFFFFFu, 0x80000000u);
    /* 32DCB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DCB8: lea eax, [ebp - 0x84] */
    eax = (ebp + 0xFFFFFF7Cu);
    /* 32DCBE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DCBF: call 0x34c1b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034C1B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32DCC4: lea eax, [ebp - 0x84] */
    eax = (ebp + 0xFFFFFF7Cu);
    /* 32DCCA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DCCB: call 0x34c2e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034C2E4)(P_U32(esp, 0));
    esp += 4;
    /* 32DCD0: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DCD3: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 32DCD6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32DCD8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32DCDA: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32DCDC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DCDD: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32DCDF: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32DCE2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DCE3: call 0x32d701 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032D701)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32DCE8: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32DCE9: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
