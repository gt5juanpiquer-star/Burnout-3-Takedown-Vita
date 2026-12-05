/* 0x002F5659 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4349(void);
extern void fn_002F436E(void);
extern void fn_002FCFB5(void);
extern void fn_002FD470(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F5659(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(7100);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 44;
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
L_2F5659: ;
    /* 2F5659: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F565A: mov ebp, esp */
    ebp = esp;
    /* 2F565C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F565D: lea ecx, [ebp + 0xc] */
    ecx = (ebp + 0xCu);
    /* 2F5660: call 0x2f4349 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4349)();
    /* 2F5665: cmp dword ptr [0x300848], 0 */
    (void)lf_sub(&fl, U32(0x00300848u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F566C: je 0x2f5676 */
    if (CC_E(fl)) goto L_2F5676;
    /* 2F566E: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 2F5671: call 0x2fcfb5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCFB5)(ecx);
L_2F5676: ;
    /* 2F5676: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5679: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 2F567C: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F567F: call 0x2fd470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FD470)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F5684: lea ecx, [ebp + 0xc] */
    ecx = (ebp + 0xCu);
    /* 2F5687: call 0x2f436e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F436E)();
    /* 2F568C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F568D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
