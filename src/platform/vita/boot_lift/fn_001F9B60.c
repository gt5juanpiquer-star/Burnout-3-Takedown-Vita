// @difftest args=s0:ptr,s1:u32,s2:u32 ret=u32 calls=fn_001D190C:s0,s1,s2:pop|fn_001D19C8:s0,s1:pop|fn_002022D0:s0,s1,s2,s3 zonas=16 cases=1500 min=150 finitos=1
/* 0x001F9B60 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_002022D0(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001F9B60(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5051);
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1F9B60: ;
    /* 1F9B60: mov eax, dword ptr [0x7644dc] */
    eax = U32(0x007644DCu, 0);
    /* 1F9B65: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9B66: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1F9B68: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9B69: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1F9B6E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F9B72: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1F9B75: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1F9B77: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1F9B7B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9B7C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9B7D: lea eax, [esi + 0x154] */
    eax = (esi + 0x154u);
    /* 1F9B83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9B84: lea ecx, [esi + 0x15c] */
    ecx = (esi + 0x15Cu);
    /* 1F9B8A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9B8B: call 0x2022d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_002022D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F9B90: mov edx, dword ptr [0x7644dc] */
    edx = U32(0x007644DCu, 0);
    /* 1F9B96: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F9B99: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F9B9B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F9B9D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F9B9E: call 0x1d190c */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1F9BA3: mov eax, esi */
    eax = esi;
    /* 1F9BA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F9BA6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
