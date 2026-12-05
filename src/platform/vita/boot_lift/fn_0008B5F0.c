/* 0x0008B5F0 — elevado automáticamente de 110 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0008A5A0(void);
extern void fn_0008C010(void);
extern void fn_0008C2E0(void);
extern void fn_000ED540(void);
extern void fn_00243870(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0008B5F0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2157);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_8B5F0: ;
    /* 8B5F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B5F1: mov ebp, esp */
    ebp = esp;
    /* 8B5F3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B5F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B5F7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 8B5FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B5FB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B5FC: mov esi, ecx */
    esi = ecx;
    /* 8B5FE: call 0x8a5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008A5A0)(P_U32(esp, 0));
    esp += 4;
    /* 8B603: push 0x8b660 */
    esp -= 4;
    P_U32(esp, 0) = 0x8B660u;
    /* 8B608: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 8B60A: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 8B60C: push 0x468a80 */
    esp -= 4;
    P_U32(esp, 0) = 0x468A80u;
    /* 8B611: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 8B616: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* 8B61B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B61E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B620: je 0x8b648 */
    if (CC_E(fl)) goto L_8B648;
    /* 8B622: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 8B627: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
    /* 8B62C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B62D: call 0x8c010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008C010)(P_U32(esp, 0));
    esp += 4;
    /* 8B632: mov byte ptr [esp + 4], 1 */
    P_U8((esp + 0x4u), 0) = (uint8_t)(0x1u);
    /* 8B637: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 8B63B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B63C: call 0x8c2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008C2E0)();
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 8B641: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8B642: mov esp, ebp */
    esp = ebp;
    /* 8B644: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8B645: ret 4 */
    goto Lret;
L_8B648: ;
    /* 8B648: mov byte ptr [esp + 4], 0 */
    P_U8((esp + 0x4u), 0) = (uint8_t)(0x0u);
    /* 8B64D: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 8B651: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B652: call 0x8c2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008C2E0)();
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 8B657: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8B658: mov esp, ebp */
    esp = ebp;
    /* 8B65A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8B65B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
