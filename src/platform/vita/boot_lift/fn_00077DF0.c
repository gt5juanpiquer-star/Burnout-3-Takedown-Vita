/* 0x00077DF0 — elevado automáticamente de 147 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002F750(void);
extern void fn_000630E0(void);
extern void fn_00077E90(void);
extern void fn_000C3270(void);
typedef float (*lfs_float_f)(float);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00077DF0(uint32_t ecx)
{
    XB_COV(1965);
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_77DF0: ;
    /* 77DF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77DF1: mov ebp, esp */
    ebp = esp;
    /* 77DF3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 77DF6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77DF7: mov al, byte ptr [0x55963c] */
    SET_LO8(eax, U8(0x0055963Cu, 0));
    /* 77DFC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 77DFE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77DFF: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 77E03: je 0x77e1f */
    if (CC_E(fl)) goto L_77E1F;
    /* 77E05: mov edi, 0x4643d8 */
    edi = 0x4643D8u;
    /* 77E0A: call 0x630e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000630E0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    { extern void boot_log(const char*,...); static unsigned n_; if ((n_++ % 2000)==0) boot_log("P77DF0 630E0->%X (704=%X 708=%X 70C=%X)", eax&0xFF, U32(edi+0x704u,0), U32(edi+0x708u,0), U32(edi+0x70Cu,0)); }
    /* 77E0F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 77E11: je 0x77e1f */
    if (CC_E(fl)) goto L_77E1F;
    /* 77E13: mov byte ptr [0x55963c], 0 */
    U8(0x0055963Cu, 0) = (uint8_t)(0x0u);
    /* 77E1A: call 0x77e90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00077E90)();
L_77E1F: ;
    /* 77E1F: mov eax, dword ptr [0x463eb0] */
    eax = U32(0x00463EB0u, 0);
    /* 77E24: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 77E26: jne 0x77e6b */
    if (CC_NE(fl)) goto L_77E6B;
    /* 77E28: cvtsi2ss xmm0, dword ptr [0x4d4600] */
    xm0.f[0] = (float)(int32_t)U32(0x004D4600u, 0);
    /* 77E30: mulss xmm0, dword ptr [0x3b1ab8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AB8u, 0);
    /* 77E38: mulss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D74u, 0);
    /* 77E40: addss xmm0, dword ptr [0x3a59c0] */
    xm0.f[0] = xm0.f[0] + F32(0x003A59C0u, 0);
    /* 77E48: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 77E50: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 77E53: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 77E59: jbe 0x77e61 */
    if (CC_BE(fl)) goto L_77E61;
    /* 77E5B: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
L_77E61: ;
    /* 77E61: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 77E65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77E66: call 0x2f750 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_f)fn_0002F750)(P_F32(esp, 0));
    esp += 4;
L_77E6B: ;
    /* 77E6B: mov al, byte ptr [0x55611a] */
    SET_LO8(eax, U8(0x0055611Au, 0));
    /* 77E70: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 77E72: je 0x77e7e */
    if (CC_E(fl)) goto L_77E7E;
    /* 77E74: push 0x556110 */
    esp -= 4;
    P_U32(esp, 0) = 0x556110u;
    /* 77E79: call 0xc3270 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000C3270)(P_U32(esp, 0));
    esp += 4;
L_77E7E: ;
    /* 77E7E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 77E7F: mov esp, ebp */
    esp = ebp;
    /* 77E81: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 77E82: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
