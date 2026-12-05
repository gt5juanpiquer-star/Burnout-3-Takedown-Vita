/* 0x0031AEB6 — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00324EBF(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0031AEB6(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(7589);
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
    esp = lf_base + 144 - 44;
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
L_31AEB6: ;
    /* 31AEB6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31AEB7: mov ebp, esp */
    ebp = esp;
    /* 31AEB9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31AEBA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31AEBB: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31AEBE: mov ecx, dword ptr [0x41d03c] */
    ecx = U32(0x0041D03Cu, 0);
    /* 31AEC4: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31AEC7: lea esi, [ebp + 0xc] */
    esi = (ebp + 0xCu);
    /* 31AECA: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31AECD: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31AED0: mov edi, esp */
    edi = esp;
    /* 31AED2: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31AED5: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31AED6: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31AED7: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31AED8: call 0x324ebf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00324EBF)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 28;
    /* 31AEDD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31AEDE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31AEDF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 31AEE0: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
