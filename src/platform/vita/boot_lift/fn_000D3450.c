/* 0x000D3450 — elevado automáticamente de 1314 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
extern void fn_000B5540(void);
extern void fn_000D3140(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);

uint32_t fn_000D3450(uint32_t a_s0)
{
    XB_COV(2706);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_D3450: ;
    /* D3450: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3451: mov ebp, esp */
    ebp = esp;
    /* D3453: sub esp, 0xd0 */
    esp = lf_sub(&fl, esp, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* D3459: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D345A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D345B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* D345E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D345F: mov edi, dword ptr [0x557df4] */
    edi = U32(0x00557DF4u, 0);
    /* D3465: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3466: mov dword ptr [ebp - 0x38], edi */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edi);
    /* D3469: call 0xd3140 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_000D3140)(P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* D346E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D3471: movss xmm1, dword ptr [0x397c58] */
    xm1.u[0] = U32(0x00397C58u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D3479: movss xmm2, dword ptr [0x3b1a48] */
    xm2.u[0] = U32(0x003B1A48u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D3481: movss dword ptr [ebp - 0xb4], xmm1 */
    U32((ebp + 0xFFFFFF4Cu), 0) = xm1.u[0];
    /* D3489: movss dword ptr [ebp - 0x4c], xmm1 */
    U32((ebp + 0xFFFFFFB4u), 0) = xm1.u[0];
    /* D348E: movss dword ptr [ebp - 0x84], xmm1 */
    U32((ebp + 0xFFFFFF7Cu), 0) = xm1.u[0];
    /* D3496: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D349E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D34A0: movss dword ptr [ebp - 0x5c], xmm1 */
    U32((ebp + 0xFFFFFFA4u), 0) = xm1.u[0];
    /* D34A5: movss dword ptr [ebp - 0x7c], xmm1 */
    U32((ebp + 0xFFFFFF84u), 0) = xm1.u[0];
    /* D34AA: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D34B2: movss dword ptr [ebp - 0xb0], xmm2 */
    U32((ebp + 0xFFFFFF50u), 0) = xm2.u[0];
    /* D34BA: movss dword ptr [ebp - 0x94], xmm0 */
    U32((ebp + 0xFFFFFF6Cu), 0) = xm0.u[0];
    /* D34C2: movss dword ptr [ebp - 0x90], xmm0 */
    U32((ebp + 0xFFFFFF70u), 0) = xm0.u[0];
    /* D34CA: movss dword ptr [ebp - 0x48], xmm2 */
    U32((ebp + 0xFFFFFFB8u), 0) = xm2.u[0];
    /* D34CF: movss dword ptr [ebp - 0x74], xmm0 */
    U32((ebp + 0xFFFFFF8Cu), 0) = xm0.u[0];
    /* D34D4: movss dword ptr [ebp - 0x70], xmm0 */
    U32((ebp + 0xFFFFFF90u), 0) = xm0.u[0];
    /* D34D9: movss dword ptr [ebp - 0xc4], xmm0 */
    U32((ebp + 0xFFFFFF3Cu), 0) = xm0.u[0];
    /* D34E1: movss dword ptr [ebp - 0xc0], xmm0 */
    U32((ebp + 0xFFFFFF40u), 0) = xm0.u[0];
    /* D34E9: movss dword ptr [ebp - 0x58], xmm0 */
    U32((ebp + 0xFFFFFFA8u), 0) = xm0.u[0];
    /* D34EE: movss dword ptr [ebp - 0x78], xmm0 */
    U32((ebp + 0xFFFFFF88u), 0) = xm0.u[0];
    /* D34F3: movss dword ptr [ebp - 0x9c], xmm0 */
    U32((ebp + 0xFFFFFF64u), 0) = xm0.u[0];
    /* D34FB: movss dword ptr [ebp - 0x98], xmm1 */
    U32((ebp + 0xFFFFFF68u), 0) = xm1.u[0];
    /* D3503: movss dword ptr [ebp - 0xbc], xmm0 */
    U32((ebp + 0xFFFFFF44u), 0) = xm0.u[0];
    /* D350B: movss dword ptr [ebp - 0xb8], xmm1 */
    U32((ebp + 0xFFFFFF48u), 0) = xm1.u[0];
    /* D3513: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* D3516: lea ebx, [esi + 0x1c] */
    ebx = (esi + 0x1Cu);
    /* D3519: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* D351C: jmp 0xd3524 */
    goto L_D3524;
L_D351E: ;
    /* D351E: mov edi, dword ptr [ebp - 0x38] */
    edi = U32((ebp + 0xFFFFFFC8u), 0);
    /* D3521: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_D3524: ;
    /* D3524: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* D3528: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D3529: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D352A: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D352F: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D3534: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* D3536: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* D353A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D353B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D353C: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D3541: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D3546: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* D3549: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* D354D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D354E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D354F: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D3554: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D3559: mov dword ptr [ebx - 0xc], eax */
    U32((ebx + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* D355C: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* D3560: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D3563: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3564: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D3569: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D356E: mov dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(eax);
    /* D3571: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* D3575: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D3578: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3579: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D357E: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D3583: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* D3585: mov dword ptr [ebx + 0x3c], eax */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(eax);
    /* D3588: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* D358B: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D3590: addss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x4u), 0);
    /* D3595: subss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x4u), 0);
    /* D359A: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* D359D: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* D35A2: addss xmm0, dword ptr [0x3b1b4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1B4Cu, 0);
    /* D35AA: addss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] + F32(0x003A7D24u, 0);
    /* D35B2: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* D35B7: movss xmm0, dword ptr [eax + 0x5715cc] */
    xm0.u[0] = U32((eax + 0x5715CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D35BF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D35C1: movss dword ptr [ebp - 0x64], xmm0 */
    U32((ebp + 0xFFFFFF9Cu), 0) = xm0.u[0];
    /* D35C6: movss xmm0, dword ptr [eax + 0x5715d8] */
    xm0.u[0] = U32((eax + 0x5715D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D35CE: push 0x408110 */
    esp -= 4;
    P_U32(esp, 0) = 0x408110u;
    /* D35D3: lea eax, [ebp - 0xb4] */
    eax = (ebp + 0xFFFFFF4Cu);
    /* D35D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D35DA: lea ecx, [ebp - 0x94] */
    ecx = (ebp + 0xFFFFFF6Cu);
    /* D35E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D35E1: lea edx, [ebp - 0x64] */
    edx = (ebp + 0xFFFFFF9Cu);
    /* D35E4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D35E5: mov edi, 0x408100 */
    edi = 0x408100u;
    /* D35EA: movss dword ptr [ebp - 0x60], xmm0 */
    U32((ebp + 0xFFFFFFA0u), 0) = xm0.u[0];
    /* D35EF: call 0xb5540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f)fn_000B5540)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16));
    esp += 20;
    /* D35F4: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* D35F7: movss xmm0, dword ptr [eax + 0x5715cc] */
    xm0.u[0] = U32((eax + 0x5715CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D35FF: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* D3602: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D3604: movss dword ptr [ebp - 0xa4], xmm0 */
    U32((ebp + 0xFFFFFF5Cu), 0) = xm0.u[0];
    /* D360C: movss xmm0, dword ptr [eax + 0x5715d8] */
    xm0.u[0] = U32((eax + 0x5715D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D3614: addss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFF0u), 0);
    /* D3619: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* D3621: push 0x408110 */
    esp -= 4;
    P_U32(esp, 0) = 0x408110u;
    /* D3626: lea eax, [ebp - 0x4c] */
    eax = (ebp + 0xFFFFFFB4u);
    /* D3629: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D362A: lea ecx, [ebp - 0x74] */
    ecx = (ebp + 0xFFFFFF8Cu);
    /* D362D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D362E: lea edx, [ebp - 0xa4] */
    edx = (ebp + 0xFFFFFF5Cu);
    /* D3634: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3635: movss dword ptr [ebp - 0xa0], xmm0 */
    U32((ebp + 0xFFFFFF60u), 0) = xm0.u[0];
    /* D363D: call 0xb5540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f)fn_000B5540)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16));
    esp += 20;
    /* D3642: movss xmm0, dword ptr [ebp - 0x10] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D3647: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* D364A: movss dword ptr [ebp - 0x80], xmm0 */
    U32((ebp + 0xFFFFFF80u), 0) = xm0.u[0];
    /* D364F: movss xmm0, dword ptr [eax + 0x5715cc] */
    xm0.u[0] = U32((eax + 0x5715CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D3657: movss dword ptr [ebp - 0x54], xmm0 */
    U32((ebp + 0xFFFFFFACu), 0) = xm0.u[0];
    /* D365C: movss xmm0, dword ptr [eax + 0x5715d8] */
    xm0.u[0] = U32((eax + 0x5715D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D3664: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* D366C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D366E: movss dword ptr [ebp - 0x50], xmm0 */
    U32((ebp + 0xFFFFFFB0u), 0) = xm0.u[0];
    /* D3673: push 0x408120 */
    esp -= 4;
    P_U32(esp, 0) = 0x408120u;
    /* D3678: mov esi, dword ptr [ebx - 0xc] */
    esi = U32((ebx + 0xFFFFFFF4u), 0);
    /* D367B: lea eax, [ebp - 0x84] */
    eax = (ebp + 0xFFFFFF7Cu);
    /* D3681: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3682: lea ecx, [ebp - 0xc4] */
    ecx = (ebp + 0xFFFFFF3Cu);
    /* D3688: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3689: lea edx, [ebp - 0x54] */
    edx = (ebp + 0xFFFFFFACu);
    /* D368C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D368D: mov edi, 0x4a37b0 */
    edi = 0x4A37B0u;
    /* D3692: call 0xb5540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f)fn_000B5540)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16));
    esp += 20;
    /* D3697: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* D369A: movss xmm4, dword ptr [0x57152c] */
    xm4.u[0] = U32(0x0057152Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D36A2: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* D36A5: mov ecx, dword ptr [edi + 0xd4] */
    ecx = U32((edi + 0xD4u), 0);
    /* D36AB: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* D36AE: movss xmm6, dword ptr [ebp - 0x14] */
    xm6.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D36B3: mov esi, dword ptr [ebx + 0x30] */
    esi = U32((ebx + 0x30u), 0);
    /* D36B6: movss xmm7, dword ptr [0x57151c] */
    xm7.u[0] = U32(0x0057151Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* D36BE: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* D36C1: addss xmm0, dword ptr [eax + 0x5715cc] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x5715CCu), 0);
    /* D36C9: movss dword ptr [ebp - 0x6c], xmm0 */
    U32((ebp + 0xFFFFFF94u), 0) = xm0.u[0];
    /* D36CE: movss xmm0, dword ptr [eax + 0x5715d8] */
    xm0.u[0] = U32((eax + 0x5715D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D36D6: mov eax, dword ptr [0x3a7f48] */
    eax = U32(0x003A7F48u, 0);
    /* D36DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D36DC: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D36DE: mov edx, dword ptr [edi + ecx*4 + 0x64] */
    edx = U32((edi + ecx * 4 + 0x64u), 0);
    /* D36E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D36E3: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* D36E8: lea eax, [ebp - 0x5c] */
    eax = (ebp + 0xFFFFFFA4u);
    /* D36EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D36EC: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D36F1: lea ecx, [ebp - 0x6c] */
    ecx = (ebp + 0xFFFFFF94u);
    /* D36F4: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* D36F8: addss xmm0, dword ptr [0x3b1b50] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1B50u, 0);
    /* D3700: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3701: movss dword ptr [ebp - 0x68], xmm0 */
    U32((ebp + 0xFFFFFF98u), 0) = xm0.u[0];
    /* D3706: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* D3709: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D370E: movss xmm5, dword ptr [0x3b1a48] */
    xm5.u[0] = U32(0x003B1A48u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* D3716: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* D3719: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* D371C: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* D3721: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* D3726: mov edx, dword ptr [ebp - 0x2c] */
    edx = U32((ebp + 0xFFFFFFD4u), 0);
    /* D3729: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* D372C: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* D3731: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* D3734: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* D3739: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* D373C: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* D373F: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* D3742: movss xmm0, dword ptr [ecx + 0x5715d8] */
    xm0.u[0] = U32((ecx + 0x5715D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D374A: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D374F: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D3754: mulss xmm2, dword ptr [0x3b1aa8] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1AA8u, 0);
    /* D375C: mov eax, dword ptr [0x3a7f48] */
    eax = U32(0x003A7F48u, 0);
    /* D3761: mov esi, dword ptr [ebx + 0x3c] */
    esi = U32((ebx + 0x3Cu), 0);
    /* D3764: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* D3768: addss xmm0, dword ptr [0x3b1b50] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1B50u, 0);
    /* D3770: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* D3774: addss xmm1, dword ptr [ecx + 0x5715cc] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x5715CCu), 0);
    /* D377C: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* D377F: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* D3783: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* D3787: movss dword ptr [ebp - 0x1c], xmm3 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm3.u[0];
    /* D378C: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* D378F: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* D3794: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* D3797: mov dword ptr [ebp - 0x8c], ecx */
    U32((ebp + 0xFFFFFF74u), 0) = (uint32_t)(ecx);
    /* D379D: mov ecx, dword ptr [edi + 0xd4] */
    ecx = U32((edi + 0xD4u), 0);
    /* D37A3: mov dword ptr [ebp - 0x88], edx */
    U32((ebp + 0xFFFFFF78u), 0) = (uint32_t)(edx);
    /* D37A9: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* D37AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D37AD: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D37AF: mov edx, dword ptr [edi + ecx*4 + 0x88] */
    edx = U32((edi + ecx * 4 + 0x88u), 0);
    /* D37B6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D37B7: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* D37BC: lea eax, [ebp - 0x7c] */
    eax = (ebp + 0xFFFFFF84u);
    /* D37BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D37C0: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D37C5: lea ecx, [ebp - 0x8c] */
    ecx = (ebp + 0xFFFFFF74u);
    /* D37CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D37CC: movss xmm6, dword ptr [0x3a3984] */
    xm6.u[0] = U32(0x003A3984u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D37D4: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* D37D7: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D37DC: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* D37DF: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* D37E2: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* D37E7: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* D37EC: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* D37EF: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* D37F2: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* D37F7: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* D37FA: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* D37FF: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* D3802: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* D3805: mov edx, dword ptr [ebx + 0x3c] */
    edx = U32((ebx + 0x3Cu), 0);
    /* D3808: movss xmm0, dword ptr [edx + 8] */
    xm0.u[0] = U32((edx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D380D: mov esi, dword ptr [ebx + 0x30] */
    esi = U32((ebx + 0x30u), 0);
    /* D3810: addss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x8u), 0);
    /* D3815: addss xmm0, dword ptr [0x3b1be4] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1BE4u, 0);
    /* D381D: addss xmm4, dword ptr [ecx + 0x5715cc] */
    xm4.f[0] = xm4.f[0] + F32((ecx + 0x5715CCu), 0);
    /* D3825: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* D382D: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* D3830: mov ecx, dword ptr [edi + 0xd4] */
    ecx = U32((edi + 0xD4u), 0);
    /* D3836: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* D3839: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* D383D: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D3842: addss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x4u), 0);
    /* D3847: mov eax, dword ptr [0x3a7f48] */
    eax = U32(0x003A7F48u, 0);
    /* D384C: subss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A50u, 0);
    /* D3854: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3855: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D3857: mov edx, dword ptr [edi + ecx*4 + 0x64] */
    edx = U32((edi + ecx * 4 + 0x64u), 0);
    /* D385B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D385C: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* D3861: lea eax, [ebp - 0x9c] */
    eax = (ebp + 0xFFFFFF64u);
    /* D3867: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3868: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D386D: lea ecx, [ebp - 0xac] */
    ecx = (ebp + 0xFFFFFF54u);
    /* D3873: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3874: movss dword ptr [ebp - 0xac], xmm4 */
    U32((ebp + 0xFFFFFF54u), 0) = xm4.u[0];
    /* D387C: movss dword ptr [ebp - 0xa8], xmm0 */
    U32((ebp + 0xFFFFFF58u), 0) = xm0.u[0];
    /* D3884: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* D3887: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D388C: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* D388F: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* D3894: movss dword ptr [ebp - 0x34], xmm0 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm0.u[0];
    /* D3899: mov edx, dword ptr [ebp - 0x34] */
    edx = U32((ebp + 0xFFFFFFCCu), 0);
    /* D389C: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* D389F: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* D38A4: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* D38A7: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* D38AC: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
    /* D38AF: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* D38B2: mov ecx, dword ptr [ebx + 0x30] */
    ecx = U32((ebx + 0x30u), 0);
    /* D38B5: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D38BA: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* D38BD: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* D38C0: mov edx, dword ptr [0x3a7f48] */
    edx = U32(0x003A7F48u, 0);
    /* D38C6: mov esi, dword ptr [ebx + 0x3c] */
    esi = U32((ebx + 0x3Cu), 0);
    /* D38C9: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* D38CD: addss xmm0, dword ptr [0x3b1a58] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A58u, 0);
    /* D38D5: movss dword ptr [ebp - 0xcc], xmm0 */
    U32((ebp + 0xFFFFFF34u), 0) = xm0.u[0];
    /* D38DD: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D38E2: addss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x4u), 0);
    /* D38E7: mov eax, dword ptr [edi + 0xd4] */
    eax = U32((edi + 0xD4u), 0);
    /* D38ED: subss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A50u, 0);
    /* D38F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D38F6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D38F8: mov ecx, dword ptr [edi + eax*4 + 0x88] */
    ecx = U32((edi + eax * 4 + 0x88u), 0);
    /* D38FF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3900: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* D3905: lea edx, [ebp - 0xbc] */
    edx = (ebp + 0xFFFFFF44u);
    /* D390B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D390C: lea eax, [ebp - 0xcc] */
    eax = (ebp + 0xFFFFFF34u);
    /* D3912: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3913: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D3918: movss dword ptr [ebp - 0xc8], xmm0 */
    U32((ebp + 0xFFFFFF38u), 0) = xm0.u[0];
    /* D3920: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* D3923: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D3928: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* D392B: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* D3930: divss xmm5, dword ptr [esi + 0xc] */
    xm5.f[0] = xm5.f[0] / F32((esi + 0xCu), 0);
    /* D3935: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* D3938: movss dword ptr [ebp - 0x40], xmm5 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm5.u[0];
    /* D393D: mov edx, dword ptr [ebp - 0x40] */
    edx = U32((ebp + 0xFFFFFFC0u), 0);
    /* D3940: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* D3943: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* D3946: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D3949: movss dword ptr [ebp - 0x44], xmm0 */
    U32((ebp + 0xFFFFFFBCu), 0) = xm0.u[0];
    /* D394E: mov ecx, dword ptr [ebp - 0x44] */
    ecx = U32((ebp + 0xFFFFFFBCu), 0);
    /* D3951: add edx, 3 */
    edx = lf_add(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D3954: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D3957: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* D395A: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* D395D: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* D3960: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* D3963: jl 0xd351e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D351E; }
    /* D3969: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D396A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D396B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D396C: mov esp, ebp */
    esp = ebp;
    /* D396E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D396F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
