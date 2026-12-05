/* 0x0007CF80 — elevado automáticamente de 167 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
extern void fn_001B3390(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0007CF80(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2009);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_7CF80: ;
    /* 7CF80: sub esp, 0xa0 */
    esp = lf_sub(&fl, esp, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CF86: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 7CF88: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CF89: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 7CF8D: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 7CF92: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CF93: mov dword ptr [esp + 0xa8], 0 */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(0x0u);
    /* 7CF9E: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 7CFA3: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* 7CFA5: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 7CFA9: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 7CFAD: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 7CFB2: mov eax, dword ptr [esp + 0xbc] */
    eax = P_U32((esp + 0xBCu), 0);
    /* 7CFB9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 7CFBB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CFBC: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 7CFC0: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 7CFC5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7CFC6: mov dword ptr [esp + 0x78], 0 */
    P_U32((esp + 0x78u), 0) = (uint32_t)(0x0u);
    /* 7CFCE: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 7CFD3: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* 7CFD5: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 7CFD9: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 7CFDD: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 7CFE2: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* 7CFE6: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 7CFE9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7CFEB: jne 0x7cff1 */
    if (CC_NE(fl)) goto L_7CFF1;
    /* 7CFED: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
L_7CFF1: ;
    /* 7CFF1: mov ecx, dword ptr [esp + 0x9c] */
    ecx = P_U32((esp + 0x9Cu), 0);
    /* 7CFF8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7CFFA: jne 0x7d000 */
    if (CC_NE(fl)) goto L_7D000;
    /* 7CFFC: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
L_7D000: ;
    /* 7D000: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D001: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7D003: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D004: mov eax, dword ptr [esp + 0xb4] */
    eax = P_U32((esp + 0xB4u), 0);
    /* 7D00B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D00C: mov ecx, dword ptr [esp + 0xb4] */
    ecx = P_U32((esp + 0xB4u), 0);
    /* 7D013: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D014: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7D015: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7D017: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* 7D01C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D01F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7D020: add esp, 0xa0 */
    esp = lf_add(&fl, esp, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 7D026: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
