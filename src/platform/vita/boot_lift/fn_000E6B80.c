/* 0x000E6B80 — elevado automáticamente de 357 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E4E30(void);
extern void fn_000E4FD0(void);
extern void fn_000E50F0(void);
extern void fn_000E5670(void);
extern void fn_000E6600(void);
extern void fn_000E6AB0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_f_u_u)(uint32_t, uint32_t, float, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E6B80(uint32_t eax)
{
    XB_COV(2823);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_E6B80: ;
    /* E6B80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6B81: mov ebp, esp */
    ebp = esp;
    /* E6B83: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* E6B86: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6B87: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6B88: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6B89: mov esi, eax */
    esi = eax;
    /* E6B8B: call 0xe4e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E4E30)(esi);
    /* E6B90: movss xmm0, dword ptr [0x571d3c] */
    xm0.u[0] = U32(0x00571D3Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6B98: mov edi, dword ptr [esi + 0x138] */
    edi = U32((esi + 0x138u), 0);
    /* E6B9E: mov dword ptr [esi + 0x134], 3 */
    U32((esi + 0x134u), 0) = (uint32_t)(0x3u);
    /* E6BA8: mov al, byte ptr [0x46410d] */
    SET_LO8(eax, U8(0x0046410Du, 0));
    /* E6BAD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E6BAF: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* E6BB4: je 0xe6c12 */
    if (CC_E(fl)) goto L_E6C12;
    /* E6BB6: mov eax, esi */
    eax = esi;
    /* E6BB8: call 0xe6600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E6600)(eax);
    /* E6BBD: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* E6BC0: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E6BC6: movss xmm1, dword ptr [0x3b2028] */
    xm1.u[0] = U32(0x003B2028u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E6BCE: movss xmm0, dword ptr [0x3b1a98] */
    xm0.u[0] = U32(0x003B1A98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6BD6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6BD7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6BD8: mov edx, edi */
    edx = edi;
    /* E6BDA: call 0xe4fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_f_u_u)fn_000E4FD0)(eax, edx, xm0.f[0], xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* E6BDF: mov edi, dword ptr [esi + 0x138] */
    edi = U32((esi + 0x138u), 0);
    /* E6BE5: mov eax, esi */
    eax = esi;
    /* E6BE7: call 0xe5670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E5670)(eax);
    /* E6BEC: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E6BF2: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E6BFA: movss xmm0, dword ptr [0x388b1c] */
    xm0.u[0] = U32(0x00388B1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6C02: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6C03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6C04: mov edx, edi */
    edx = edi;
    /* E6C06: call 0xe4fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_f_u_u)fn_000E4FD0)(eax, edx, xm0.f[0], xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* E6C0B: mov al, byte ptr [0x464110] */
    SET_LO8(eax, U8(0x00464110u, 0));
    /* E6C10: jmp 0xe6c78 */
    goto L_E6C78;
L_E6C12: ;
    /* E6C12: call 0xe6ab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E6AB0)(esi);
    /* E6C17: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* E6C1A: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E6C20: movss xmm1, dword ptr [0x3b2028] */
    xm1.u[0] = U32(0x003B2028u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E6C28: movss xmm0, dword ptr [0x3b1dc4] */
    xm0.u[0] = U32(0x003B1DC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6C30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6C31: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6C32: call 0xe50f0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, float, float))fn_000E50F0)(eax, edi, P_U32(esp, 0), P_U32(esp, 4), xm0.f[0], xm1.f[0]);
    esp += 8;
    /* E6C37: test byte ptr [0x464054], 0x10 */
    (void)lf_logic(&fl, U8(0x00464054u, 0) & 0x10u, 0xFFu, 0x80u);
    /* E6C3E: mov edi, dword ptr [esi + 0x138] */
    edi = U32((esi + 0x138u), 0);
    /* E6C44: je 0xe6c4d */
    if (CC_E(fl)) goto L_E6C4D;
    /* E6C46: mov eax, esi */
    eax = esi;
    /* E6C48: call 0xe5670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E5670)(eax);
L_E6C4D: ;
    /* E6C4D: mov eax, esi */
    eax = esi;
    /* E6C4F: call 0xe6600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E6600)(eax);
    /* E6C54: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E6C5A: movss xmm1, dword ptr [0x396d3c] */
    xm1.u[0] = U32(0x00396D3Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E6C62: movss xmm0, dword ptr [0x398738] */
    xm0.u[0] = U32(0x00398738u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6C6A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6C6B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6C6C: mov edx, edi */
    edx = edi;
    /* E6C6E: call 0xe4fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_f_u_u)fn_000E4FD0)(eax, edx, xm0.f[0], xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* E6C73: mov al, byte ptr [0x46410f] */
    SET_LO8(eax, U8(0x0046410Fu, 0));
L_E6C78: ;
    /* E6C78: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E6C7A: je 0xe6cdc */
    if (CC_E(fl)) goto L_E6CDC;
    /* E6C7C: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E6C82: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E6C85: jle 0xe6cdc */
    if (CC_LE(fl)) goto L_E6CDC;
    /* E6C87: movss xmm1, dword ptr [0x3b2028] */
    xm1.u[0] = U32(0x003B2028u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E6C8F: movss xmm0, dword ptr [0x3b1a98] */
    xm0.u[0] = U32(0x003B1A98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6C97: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6C98: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E6C99: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6C9A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E6C9C: call 0xe4fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_f_u_u)fn_000E4FD0)(eax, edx, xm0.f[0], xm1.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* E6CA1: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* E6CA7: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6CAC: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* E6CAF: mov ecx, dword ptr [esi + eax*4 - 0x34] */
    ecx = U32((esi + eax * 4 + 0xFFFFFFCCu), 0);
    /* E6CB3: mov edx, dword ptr [esi + eax*4 - 0x10] */
    edx = U32((esi + eax * 4 + 0xFFFFFFF0u), 0);
    /* E6CB7: lea eax, [esi + eax*4] */
    eax = (esi + eax * 4);
    /* E6CBA: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* E6CBF: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E6CC4: addss xmm0, dword ptr [0x3b1a78] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A78u, 0);
    /* E6CCC: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* E6CCF: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* E6CD4: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* E6CD7: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* E6CD9: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E6CDC: ;
    /* E6CDC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E6CDD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E6CDE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E6CE0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E6CE1: mov esp, ebp */
    esp = ebp;
    /* E6CE3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E6CE4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
