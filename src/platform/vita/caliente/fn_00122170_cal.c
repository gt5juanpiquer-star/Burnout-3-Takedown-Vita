/* 0x00122170 — elevado automáticamente de 319 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_00122170_elev(uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_122170: ;
    /* 122170: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122171: mov ebp, esp */
    ebp = esp;
    /* 122173: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 122176: sub esp, 0x94 */
    esp = lf_sub(&fl, esp, 0x94u, 0xFFFFFFFFu, 0x80000000u);
    /* 12217C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12217F: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 122187: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122188: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 12218B: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 12218C: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 12218D: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 122191: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122192: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 122198: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 12219E: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1221A4: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1221AA: movss dword ptr [esp + 0x28], xmm1 */
    U32((esp + 0x28u), 0) = xm1.u[0];
    /* 1221B0: movss dword ptr [esp + 0x2c], xmm0 */
    U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1221B6: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1221BC: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1221C2: movss dword ptr [esp + 0x3c], xmm1 */
    U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 1221C8: mov ecx, 0xc */
    ecx = 0xCu;
    /* 1221CD: lea esi, [esp + 0x14] */
    esi = (esp + 0x14u);
    /* 1221D1: lea edi, [esp + 0x74] */
    edi = (esp + 0x74u);
    /* 1221D5: mov edx, ebx */
    edx = ebx;
    /* 1221D7: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1221DB: movss dword ptr [esp + 0x44], xmm1 */
    U32((esp + 0x44u), 0) = xm1.u[0];
    /* 1221E1: movss dword ptr [esp + 0x48], xmm0 */
    U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1221E7: movss dword ptr [esp + 0x4c], xmm0 */
    U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1221ED: movss dword ptr [esp + 0x54], xmm0 */
    U32((esp + 0x54u), 0) = xm0.u[0];
    /* 1221F3: movss dword ptr [esp + 0x58], xmm1 */
    U32((esp + 0x58u), 0) = xm1.u[0];
    /* 1221F9: movss dword ptr [esp + 0x5c], xmm0 */
    U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 1221FF: movss dword ptr [esp + 0x64], xmm0 */
    U32((esp + 0x64u), 0) = xm0.u[0];
    /* 122205: movss dword ptr [esp + 0x68], xmm0 */
    U32((esp + 0x68u), 0) = xm0.u[0];
    /* 12220B: movss dword ptr [esp + 0x6c], xmm1 */
    U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* 122211: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 122213: call 0x109410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00109410)(eax, edx, U32(esp, 0));
    esp += 4;
    /* 122218: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 12221D: lea esi, [ebx + 0x30] */
    esi = (ebx + 0x30u);
    /* 122220: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 122223: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 122228: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 12222C: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 122231: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122232: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 122236: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 12223A: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 12223E: call 0x109410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00109410)(eax, edx, U32(esp, 0));
    esp += 4;
    /* 122243: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 122248: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 12224B: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 122250: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 122254: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 122259: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 12225D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 122260: movaps xmmword ptr [ebx + 0x60], xmm0 */
    lf_store_ps((ebx + 0x60u), &xm0);
    /* 122264: movaps xmmword ptr [ebx + 0x70], xmm0 */
    lf_store_ps((ebx + 0x70u), &xm0);
    /* 122268: movaps xmmword ptr [ebx + 0x80], xmm0 */
    lf_store_ps((ebx + 0x80u), &xm0);
    /* 12226F: movaps xmmword ptr [ebx + 0x90], xmm0 */
    lf_store_ps((ebx + 0x90u), &xm0);
    /* 122276: movaps xmmword ptr [ebx + 0xa0], xmm0 */
    lf_store_ps((ebx + 0xA0u), &xm0);
    /* 12227D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 122280: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 122281: movss dword ptr [ebx + 0xb0], xmm0 */
    U32((ebx + 0xB0u), 0) = xm0.u[0];
    /* 122289: movss xmm0, dword ptr [0x3b2128] */
    xm0.u[0] = U32(0x003B2128u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122291: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 122293: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 122294: movss dword ptr [ebx + 0xb4], xmm0 */
    U32((ebx + 0xB4u), 0) = xm0.u[0];
    /* 12229C: mov dword ptr [ebx + 0xb8], eax */
    U32((ebx + 0xB8u), 0) = (uint32_t)(eax);
    /* 1222A2: mov dword ptr [ebx + 0xbc], eax */
    U32((ebx + 0xBCu), 0) = (uint32_t)(eax);
    /* 1222A8: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1222A9: mov esp, ebp */
    esp = ebp;
    /* 1222AB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1222AC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00122170_nat(uint32_t o);
void fn_00122170(uint32_t o) { if (xk_elev_cal(0x00122170U)) { fn_00122170_elev((uint32_t)o); return; } fn_00122170_nat(o); }
