/* 0x0032B044 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032D083(void);
extern void fn_0032D0E3(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032B044(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7815);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32B044: ;
    /* 32B044: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B045: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B046: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B04A: mov esi, ecx */
    esi = ecx;
    /* 32B04C: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 32B050: push dword ptr [esi + 0x8b8] */
    { uint32_t lf_v = U32((esi + 0x8B8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B056: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 32B059: mov eax, edx */
    eax = edx;
    /* 32B05B: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B05E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32B060: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B061: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B062: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 32B065: mov ecx, dword ptr [esi + 0x8bc] */
    ecx = U32((esi + 0x8BCu), 0);
    /* 32B06B: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B06D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32B06E: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B071: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B072: lea eax, [esi + 0x24] */
    eax = (esi + 0x24u);
    /* 32B075: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B076: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B079: call 0x32d0e3 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_0032D0E3)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32B07E: mov ecx, dword ptr [esi + 0x8bc] */
    ecx = U32((esi + 0x8BCu), 0);
    /* 32B084: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32B086: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B08A: call 0x32d083 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032D083)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32B08F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32B090: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32B091: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
