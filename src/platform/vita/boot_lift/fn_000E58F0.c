/* 0x000E58F0 — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E4E30(void);
extern void fn_000E4FD0(void);
extern void fn_000E57E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_f_u_u)(uint32_t, uint32_t, float, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E58F0(uint32_t edi)
{
    XB_COV(2814);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_E58F0: ;
    /* E58F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E58F1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E58F2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E58F3: mov esi, edi */
    esi = edi;
    /* E58F5: call 0xe4e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E4E30)(esi);
    /* E58FA: mov ebp, dword ptr [0x73a54c] */
    ebp = U32(0x0073A54Cu, 0);
    /* E5900: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* E5902: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E5904: mov dword ptr [edi + 0x134], 1 */
    U32((edi + 0x134u), 0) = (uint32_t)(0x1u);
    /* E590E: mov byte ptr [edi + 0x1fd], 1 */
    U8((edi + 0x1FDu), 0) = (uint8_t)(0x1u);
    /* E5915: jle 0xe5948 */
    if (CC_LE(fl)) goto L_E5948;
    /* E5917: jmp 0xe5920 */
    goto L_E5920;
L_E5920: ;
    /* E5920: movsx eax, byte ptr [esi + 0x4d561a] */
    eax = SX8(U8((esi + 0x4D561Au), 0));
    /* E5927: mov ecx, dword ptr [edi + 0x138] */
    ecx = U32((edi + 0x138u), 0);
    /* E592D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E592E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E592F: mov eax, edi */
    eax = edi;
    /* E5931: call 0xe57e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E57E0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E5936: mov edx, dword ptr [edi + 0x138] */
    edx = U32((edi + 0x138u), 0);
    /* E593C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E593D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E593E: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* E5940: mov dword ptr [edi + 0x138], edx */
    U32((edi + 0x138u), 0) = (uint32_t)(edx);
    /* E5946: jl 0xe5920 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E5920; }
L_E5948: ;
    /* E5948: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E594E: movss xmm1, dword ptr [0x396d3c] */
    xm1.u[0] = U32(0x00396D3Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E5956: movss xmm0, dword ptr [0x399080] */
    xm0.u[0] = U32(0x00399080u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E595E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E5960: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E5961: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E5963: call 0xe4fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_f_u_u)fn_000E4FD0)(eax, edx, xm0.f[0], xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* E5968: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E5969: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E596B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E596C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* E596D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
