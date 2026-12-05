/* 0x00081380 — elevado automáticamente de 174 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_00081590(void);
extern void fn_00081610(void);
extern void fn_000B98C0(void);
extern void fn_000BD520(void);
extern void fn_000CA2F0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00081380(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2048);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 2000) == 0) boot_log("PGFN fn_00081380 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_81380: ;
    /* 81380: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81381: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 81386: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81387: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81388: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 8138C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8138D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8138F: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 81394: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81395: jne 0x813a7 */
    if (CC_NE(fl)) goto L_813A7;
    /* 81397: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 8139C: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 813A1: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_813A7: ;
    /* 813A7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 813AA: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 813AE: mov ecx, ebp */
    ecx = ebp;
    /* 813B0: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* 813B6: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 813BC: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 813C4: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 813CE: call 0x81590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00081590)(eax, ecx);
    /* 813D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 813D4: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 813D9: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 813DE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 813DF: push 0x103 */
    esp -= 4;
    P_U32(esp, 0) = 0x103u;
    /* 813E4: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 813E9: mov edx, 3 */
    edx = 0x3u;
    /* 813EE: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 813F3: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 813F8: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 813FD: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 81402: call 0xca2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CA2F0)(ecx);
    /* 81407: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 8140A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8140C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8140D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8140F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 81411: mov ebx, 0x5564b0 */
    ebx = 0x5564B0u;
    /* 81416: call 0xbd520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000BD520)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8141B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 8141D: mov eax, ebp */
    eax = ebp;
    /* 8141F: call 0x81610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00081610)(eax, esi);
    /* 81424: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 81425: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 81426: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 81427: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 81429: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8142A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8142B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
