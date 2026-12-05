/* 0x001E4220 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E3F90(void);
extern void fn_0034CC40(void);
extern void fn_0034CDA0(void);
extern void fn_0034F150(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001E4220(uint32_t a_s0)
{
    XB_COV(4637);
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E4220: ;
    /* 1E4220: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4221: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1E4225: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E4227: test eax, 0x1000000 */
    (void)lf_logic(&fl, eax & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E422C: je 0x1e4236 */
    if (CC_E(fl)) goto L_1E4236;
    /* 1E422E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E422F: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 1E4234: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E4235: ret  */
    goto Lret;
L_1E4236: ;
    /* 1E4236: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E423B: je 0x1e425b */
    if (CC_E(fl)) goto L_1E425B;
    /* 1E423D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E423F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4241: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4243: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1E4248: test dword ptr [esi], 0x780000 */
    (void)lf_logic(&fl, U32((esi), 0) & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E424E: je 0x1e425b */
    if (CC_E(fl)) goto L_1E425B;
    /* 1E4250: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4252: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4254: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E4256: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1E425B: ;
    /* 1E425B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E425C: call 0x34cda0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CDA0)(P_U32(esp, 0));
    esp += 4;
    /* 1E4261: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1E4264: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4265: call 0x1e3f90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E3F90)(P_U32(esp, 0));
    /* 1E426A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E426B: push 0x41b0e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B0E8u;
    /* 1E4270: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E4276: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4279: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E427A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
