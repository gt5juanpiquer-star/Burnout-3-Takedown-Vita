/* 0x000D0AE0 — elevado automáticamente de 299 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FA000(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D0AE0(uint32_t edi)
{
    XB_COV(2689);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_D0AE0: ;
    /* D0AE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0AE1: mov ebp, esp */
    ebp = esp;
    /* D0AE3: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D0AE6: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* D0AEA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0AEB: mov byte ptr [edi + 0xa], 1 */
    U8((edi + 0xAu), 0) = (uint8_t)(0x1u);
    /* D0AEF: mov byte ptr [edi + 0xb], 0 */
    U8((edi + 0xBu), 0) = (uint8_t)(0x0u);
    /* D0AF3: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* D0AF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0AFA: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* D0AFD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0AFE: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D0B03: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D0B08: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0B10: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D0B18: movss xmm3, dword ptr [0x397270] */
    xm3.u[0] = U32(0x00397270u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D0B20: movss xmm4, dword ptr [0x3b235c] */
    xm4.u[0] = U32(0x003B235Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D0B28: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D0B2A: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* D0B2C: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* D0B31: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0B39: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0B3A: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* D0B3D: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* D0B40: lea esi, [ebp - 0x20] */
    esi = (ebp + 0xFFFFFFE0u);
    /* D0B43: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* D0B46: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* D0B4B: movss dword ptr [ebp - 0x18], xmm2 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm2.u[0];
    /* D0B50: movss dword ptr [ebp - 0x14], xmm2 */
    U32((ebp + 0xFFFFFFECu), 0) = xm2.u[0];
    /* D0B55: movss dword ptr [ebp - 0x20], xmm3 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm3.u[0];
    /* D0B5A: movss dword ptr [ebp - 0x1c], xmm4 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm4.u[0];
    /* D0B5F: call 0xfa000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FA000)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* D0B64: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D0B67: lea ebx, [edi + 0xc] */
    ebx = (edi + 0xCu);
    /* D0B6A: mov eax, 0x2a002a */
    eax = 0x2A002Au;
    /* D0B6F: mov ecx, ebx */
    ecx = ebx;
    /* D0B71: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* D0B73: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* D0B76: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D0B78: mov word ptr [edi + 0x14], ax */
    U16((edi + 0x14u), 0) = (uint16_t)(LO16(eax));
    /* D0B7C: mov dword ptr [edi + 0x1c], eax */
    U32((edi + 0x1Cu), 0) = (uint32_t)(eax);
    /* D0B7F: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* D0B83: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D0B84: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0B85: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D0B8A: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D0B8F: mov esi, eax */
    esi = eax;
    /* D0B91: mov dword ptr [edi + 0x20], esi */
    U32((edi + 0x20u), 0) = (uint32_t)(esi);
    /* D0B94: mov eax, dword ptr [0x3a7f44] */
    eax = U32(0x003A7F44u, 0);
    /* D0B99: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0B9A: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D0B9F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0BA0: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* D0BA5: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* D0BA8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0BA9: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* D0BAC: movss dword ptr [ebp - 0x20], xmm2 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm2.u[0];
    /* D0BB1: movss dword ptr [ebp - 0x1c], xmm2 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm2.u[0];
    /* D0BB6: movss xmm2, dword ptr [0x3b1a78] */
    xm2.u[0] = U32(0x003B1A78u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D0BBE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0BBF: movss dword ptr [ebp - 0x18], xmm3 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm3.u[0];
    /* D0BC4: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* D0BC9: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D0BCE: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D0BD6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* D0BD9: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* D0BDE: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* D0BE3: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* D0BE8: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* D0BEB: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* D0BF0: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D0BF3: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* D0BF6: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* D0BF9: mov edx, 0x200020 */
    edx = 0x200020u;
    /* D0BFE: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* D0C00: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D0C01: mov dword ptr [ebx + 4], edx */
    U32((ebx + 0x4u), 0) = (uint32_t)(edx);
    /* D0C04: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D0C06: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D0C07: mov esp, ebp */
    esp = ebp;
    /* D0C09: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D0C0A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
