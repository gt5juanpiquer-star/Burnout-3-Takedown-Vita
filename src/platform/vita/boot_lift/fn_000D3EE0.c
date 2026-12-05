/* 0x000D3EE0 — elevado automáticamente de 441 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000D40A0(void);
extern void fn_000FAB80(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D3EE0(uint32_t edi)
{
    XB_COV(2711);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000D3EE0 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_D3EE0: ;
    /* D3EE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3EE1: mov ebp, esp */
    ebp = esp;
    /* D3EE3: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* D3EE6: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* D3EEA: mov byte ptr [edi + 0xa], 1 */
    U8((edi + 0xAu), 0) = (uint8_t)(0x1u);
    /* D3EEE: mov byte ptr [edi + 0xb], 0 */
    U8((edi + 0xBu), 0) = (uint8_t)(0x0u);
    /* D3EF2: mov edx, dword ptr [0x557df4] */
    edx = U32(0x00557DF4u, 0);
    /* D3EF8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3EF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3EFA: mov esi, dword ptr [edx + 0x40] */
    esi = U32((edx + 0x40u), 0);
    /* D3EFD: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* D3F00: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D3F02: lea ebx, [eax + 1] */
    ebx = (eax + 0x1u);
    /* D3F05: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* D3F08: je 0xd3f32 */
    if (CC_E(fl)) goto L_D3F32;
    /* D3F0A: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* D3F0C: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* D3F0F: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* D3F11: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3F13: je 0xd3f1c */
    if (CC_E(fl)) goto L_D3F1C;
    /* D3F15: mov dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x0u);
L_D3F1C: ;
    /* D3F1C: mov esi, dword ptr [edx + 0x44] */
    esi = U32((edx + 0x44u), 0);
    /* D3F1F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D3F21: jne 0xd3f27 */
    if (CC_NE(fl)) goto L_D3F27;
    /* D3F23: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* D3F25: jmp 0xd3f2c */
    goto L_D3F2C;
L_D3F27: ;
    /* D3F27: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* D3F29: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
L_D3F2C: ;
    /* D3F2C: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D3F2F: mov dword ptr [edx + 0x44], ecx */
    U32((edx + 0x44u), 0) = (uint32_t)(ecx);
L_D3F32: ;
    /* D3F32: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D3F3A: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* D3F3D: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D3F40: mov dword ptr [ecx + 0x48], edx */
    U32((ecx + 0x48u), 0) = (uint32_t)(edx);
    /* D3F43: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* D3F47: movss dword ptr [ecx + 4], xmm3 */
    U32((ecx + 0x4u), 0) = xm3.u[0];
    /* D3F4C: movss dword ptr [ecx + 8], xmm2 */
    U32((ecx + 0x8u), 0) = xm2.u[0];
    /* D3F51: movss dword ptr [ecx + 0xc], xmm2 */
    U32((ecx + 0xCu), 0) = xm2.u[0];
    /* D3F56: movss dword ptr [ecx + 0x10], xmm2 */
    U32((ecx + 0x10u), 0) = xm2.u[0];
    /* D3F5B: movss dword ptr [ecx + 0x14], xmm2 */
    U32((ecx + 0x14u), 0) = xm2.u[0];
    /* D3F60: movss dword ptr [ecx + 0x18], xmm2 */
    U32((ecx + 0x18u), 0) = xm2.u[0];
    /* D3F65: movss dword ptr [ecx + 0x1c], xmm2 */
    U32((ecx + 0x1Cu), 0) = xm2.u[0];
    /* D3F6A: mov dword ptr [edi + 0x18], ecx */
    U32((edi + 0x18u), 0) = (uint32_t)(ecx);
    /* D3F6D: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* D3F71: movss dword ptr [ecx + 4], xmm3 */
    U32((ecx + 0x4u), 0) = xm3.u[0];
    /* D3F76: movss dword ptr [ecx + 8], xmm2 */
    U32((ecx + 0x8u), 0) = xm2.u[0];
    /* D3F7B: movss dword ptr [ecx + 0xc], xmm2 */
    U32((ecx + 0xCu), 0) = xm2.u[0];
    /* D3F80: movss dword ptr [ecx + 0x10], xmm2 */
    U32((ecx + 0x10u), 0) = xm2.u[0];
    /* D3F85: movss dword ptr [ecx + 0x14], xmm2 */
    U32((ecx + 0x14u), 0) = xm2.u[0];
    /* D3F8A: movss dword ptr [ecx + 0x18], xmm2 */
    U32((ecx + 0x18u), 0) = xm2.u[0];
    /* D3F8F: movss dword ptr [ecx + 0x1c], xmm2 */
    U32((ecx + 0x1Cu), 0) = xm2.u[0];
    /* D3F94: mov ecx, dword ptr [0x557e24] */
    ecx = U32(0x00557E24u, 0);
    /* D3F9A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D3F9C: jne 0xd3fbe */
    if (CC_NE(fl)) goto L_D3FBE;
    /* D3F9E: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* D3FA1: movss xmm0, dword ptr [0x571694] */
    xm0.u[0] = U32(0x00571694u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D3FA9: movss dword ptr [ebp - 8], xmm3 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm3.u[0];
    /* D3FAE: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* D3FB1: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D3FB3: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* D3FB8: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D3FBB: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_D3FBE: ;
    /* D3FBE: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* D3FC1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3FC2: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D3FC7: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D3FCC: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* D3FCF: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* D3FD2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3FD3: mov eax, ebx */
    eax = ebx;
    /* D3FD5: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D3FDA: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D3FDF: movss xmm0, dword ptr [0x571658] */
    xm0.u[0] = U32(0x00571658u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D3FE7: movss xmm4, dword ptr [0x571620] */
    xm4.u[0] = U32(0x00571620u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D3FEF: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* D3FF2: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* D3FF5: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* D3FFA: movss xmm0, dword ptr [0x571640] */
    xm0.u[0] = U32(0x00571640u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D4002: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4003: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* D4006: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* D4009: lea esi, [ebp - 0x18] */
    esi = (ebp + 0xFFFFFFE8u);
    /* D400C: movss dword ptr [ebp - 8], xmm4 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm4.u[0];
    /* D4011: movss dword ptr [ebp - 0x10], xmm3 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm3.u[0];
    /* D4016: movss dword ptr [ebp - 0xc], xmm2 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm2.u[0];
    /* D401B: movss dword ptr [ebp - 0x18], xmm3 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm3.u[0];
    /* D4020: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* D4025: call 0xfab80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000FAB80)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* D402A: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* D402D: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D4035: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* D403A: movss xmm0, dword ptr [0x57167c] */
    xm0.u[0] = U32(0x0057167Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D4042: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4043: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* D4046: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* D4049: lea esi, [ebp - 8] */
    esi = (ebp + 0xFFFFFFF8u);
    /* D404C: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* D4051: movss dword ptr [ebp - 0x10], xmm3 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm3.u[0];
    /* D4056: movss dword ptr [ebp - 0xc], xmm2 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm2.u[0];
    /* D405B: movss dword ptr [ebp - 8], xmm3 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm3.u[0];
    /* D4060: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* D4065: call 0xfab80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000FAB80)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* D406A: cmp dword ptr [0x4d5730], 0x4d43c8 */
    (void)lf_sub(&fl, U32(0x004D5730u, 0), 0x4D43C8u, 0xFFFFFFFFu, 0x80000000u);
    /* D4074: je 0xd4091 */
    if (CC_E(fl)) goto L_D4091;
    /* D4076: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* D4079: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D407A: mov eax, ebx */
    eax = ebx;
    /* D407C: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D4081: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D4086: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* D4089: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* D408C: call 0xd40a0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_000D40A0)(eax, ecx);      /* EAXT: fn_000D40A0 no escribe EAX en x86 (17-nov) */
L_D4091: ;
    /* D4091: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D4092: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D4094: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D4095: mov esp, ebp */
    esp = ebp;
    /* D4097: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D4098: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
