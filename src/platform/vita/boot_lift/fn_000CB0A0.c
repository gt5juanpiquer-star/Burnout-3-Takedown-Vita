/* 0x000CB0A0 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000C9C10(void);
/* s3 es float en la pila x86 y en S0 bajo AAPCS-VFP. */
typedef uint32_t (*lfs_ticker_float)(uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CB0A0(uint32_t edi, float xmm0, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2622);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_CB0A0: ;
    /* CB0A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB0A1: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* CB0A5: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* CB0AE: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* CB0B7: mov dword ptr [0x468c5c], ebp */
    U32(0x00468C5Cu, 0) = (uint32_t)(ebp);
    /* CB0BD: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* CB0C0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* CB0C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB0C3: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* CB0C9: mov dword ptr [edi + 0xc], 0x468c60 */
    U32((edi + 0xCu), 0) = (uint32_t)(0x468C60u);
    /* CB0D0: mov dword ptr [edi + 0x10], 0x468c5c */
    U32((edi + 0x10u), 0) = (uint32_t)(0x468C5Cu);
    /* CB0D7: mov byte ptr [edi + 0x6d], 0 */
    U8((edi + 0x6Du), 0) = (uint8_t)(0x0u);
    /* CB0DB: movss dword ptr [edi + 0x50], xmm0 */
    U32((edi + 0x50u), 0) = xm0.u[0];
    /* CB0E0: je 0xcb0f7 */
    if (CC_E(fl)) goto L_CB0F7;
    /* CB0E2: movsx ecx, word ptr [edi + 8] */
    ecx = SX16(U16((edi + 0x8u), 0));
    /* CB0E6: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* CB0EB: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CB0F0: mov dword ptr [edi + 0x14], 0 */
    U32((edi + 0x14u), 0) = (uint32_t)(0x0u);
L_CB0F7: ;
    /* CB0F7: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* CB0F9: je 0xcb128 */
    if (CC_E(fl)) goto L_CB128;
    /* CB0FB: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* CB0FF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB100: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CB105: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CB10A: mov ecx, dword ptr [edi + 0x50] */
    ecx = U32((edi + 0x50u), 0);
    /* CB10D: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* CB111: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB112: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* CB116: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB117: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* CB11A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB11B: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* CB11E: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* CB120: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB121: mov esi, eax */
    esi = eax;
    /* CB123: call 0xc9c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_ticker_float)fn_000C9C10)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12));
    esp += 16;
L_CB128: ;
    /* CB128: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CB129: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CB12A: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
