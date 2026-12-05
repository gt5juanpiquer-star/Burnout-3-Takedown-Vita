/* 0x000ED490 — elevado automáticamente de 173 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FB130(void);
extern void fn_001C3680(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000ED490(uint32_t ecx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(2864);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 160 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_ED490: ;
    /* ED490: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ED491: mov ebp, esp */
    ebp = esp;
    /* ED493: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ED494: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ED495: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* ED498: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* ED49A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* ED49C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ED49D: mov byte ptr [edi + 0xa], 1 */
    U8((edi + 0xAu), 0) = (uint8_t)(0x1u);
    /* ED4A1: mov byte ptr [edi + 0xb], 0 */
    U8((edi + 0xBu), 0) = (uint8_t)(0x0u);
    /* ED4A5: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* ED4AB: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* ED4AE: je 0xed4b7 */
    if (CC_E(fl)) goto L_ED4B7;
    /* ED4B0: mov dword ptr [edi + 0x30], 1 */
    U32((edi + 0x30u), 0) = (uint32_t)(0x1u);
L_ED4B7: ;
    /* ED4B7: mov cl, byte ptr [ebp + 0x18] */
    SET_LO8(ecx, U8((ebp + 0x18u), 0));
    /* ED4BA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* ED4BC: je 0xed4c2 */
    if (CC_E(fl)) goto L_ED4C2;
    /* ED4BE: or dword ptr [edi + 0x30], 2 */
    U32((edi + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x30u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
L_ED4C2: ;
    /* ED4C2: mov dword ptr [edi + 0x1c], eax */
    U32((edi + 0x1Cu), 0) = (uint32_t)(eax);
    /* ED4C5: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* ED4C9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* ED4CA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ED4CB: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* ED4D0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* ED4D5: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* ED4D8: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* ED4DB: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* ED4E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ED4E1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ED4E2: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* ED4E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ED4E6: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* ED4E9: mov ecx, ebx */
    ecx = ebx;
    /* ED4EB: call 0x1c3680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C3680)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* ED4F0: test byte ptr [edi + 0x30], 1 */
    (void)lf_logic(&fl, U8((edi + 0x30u), 0) & 0x1u, 0xFFu, 0x80u);
    /* ED4F4: je 0xed534 */
    if (CC_E(fl)) goto L_ED534;
    /* ED4F6: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* ED4FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ED4FB: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* ED500: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* ED505: test byte ptr [edi + 0x30], 2 */
    (void)lf_logic(&fl, U8((edi + 0x30u), 0) & 0x2u, 0xFFu, 0x80u);
    /* ED509: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* ED50C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ED50E: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* ED510: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* ED513: mov edx, ebx */
    edx = ebx;
    /* ED515: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ED516: je 0xed52c */
    if (CC_E(fl)) goto L_ED52C;
    /* ED518: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* ED51B: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* ED51E: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* ED523: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* ED525: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ED526: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* ED527: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* ED528: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ED529: ret 0x14 */
    goto Lret;
L_ED52C: ;
    /* ED52C: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* ED52F: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_ED534: ;
    /* ED534: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ED535: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* ED537: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* ED538: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* ED539: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ED53A: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
