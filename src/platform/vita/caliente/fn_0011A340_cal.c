/* 0x0011A340 — elevado automáticamente de 210 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

void fn_0011A340_elev(uint32_t esi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 192 - 4;
    U32(esp, 0) = 0;
L_11A340: ;
    /* 11A340: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11A341: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11A342: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 11A344: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11A345: mov byte ptr [esi + 0x215], bl */
    U8((esi + 0x215u), 0) = (uint8_t)(LO8(ebx));
    /* 11A34B: mov dword ptr [esi + 0x204], ebx */
    U32((esi + 0x204u), 0) = (uint32_t)(ebx);
    /* 11A351: mov dword ptr [esi + 0x200], 0x5a3e50 */
    U32((esi + 0x200u), 0) = (uint32_t)(0x5A3E50u);
    /* 11A35B: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11A35C: mov dword ptr [0x5a3e50], ebx */
    U32(0x005A3E50u, 0) = (uint32_t)(ebx);
    /* 11A362: mov dword ptr [0x5a3e54], 0x5a3e60 */
    U32(0x005A3E54u, 0) = (uint32_t)(0x5A3E60u);
    /* 11A36C: mov dword ptr [0x5a3e58], 0x5a5660 */
    U32(0x005A3E58u, 0) = (uint32_t)(0x5A5660u);
    /* 11A376: call 0x109640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00109640)(U32(esp, 0));
    esp += 4;
    /* 11A37B: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A383: mov dword ptr [esi + 0x220], ebx */
    U32((esi + 0x220u), 0) = (uint32_t)(ebx);
    /* 11A389: mov byte ptr [esi + 0x215], 6 */
    U8((esi + 0x215u), 0) = (uint8_t)(0x6u);
    /* 11A390: movss dword ptr [esi + 0x224], xmm0 */
    U32((esi + 0x224u), 0) = xm0.u[0];
    /* 11A398: lea ebp, [esi + 0x230] */
    ebp = (esi + 0x230u);
    /* 11A39E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A3A0: mov edi, ebp */
    edi = ebp;
    /* 11A3A2: lea edx, [esi + 0x570] */
    edx = (esi + 0x570u);
    /* 11A3A8: mov ecx, 0xcc */
    ecx = 0xCCu;
    /* 11A3AD: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 11A3AF: lea ecx, [esi + 0x560] */
    ecx = (esi + 0x560u);
    /* 11A3B5: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 11A3B7: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 11A3BA: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 11A3BD: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 11A3C0: mov edi, edx */
    edi = edx;
    /* 11A3C2: mov ecx, 0x84 */
    ecx = 0x84u;
    /* 11A3C7: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 11A3C9: lea eax, [edx + 0x40] */
    eax = (edx + 0x40u);
    /* 11A3CC: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 11A3CF: lea ecx, [edx + 0x1c] */
    ecx = (edx + 0x1Cu);
    /* 11A3D2: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 11A3D4: lea eax, [edx + 0x100] */
    eax = (edx + 0x100u);
    /* 11A3DA: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 11A3DD: lea ecx, [edx + 0x180] */
    ecx = (edx + 0x180u);
    /* 11A3E3: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 11A3E6: lea eax, [edx + 0x1a4] */
    eax = (edx + 0x1A4u);
    /* 11A3EC: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 11A3EF: mov dword ptr [ebp], ebx */
    U32((ebp), 0) = (uint32_t)(ebx);
    /* 11A3F2: lea ecx, [ebp + 0x10] */
    ecx = (ebp + 0x10u);
    /* 11A3F5: lea edx, [ebp + 0x310] */
    edx = (ebp + 0x310u);
    /* 11A3FB: mov dword ptr [ebp + 4], ecx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ecx);
    /* 11A3FE: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 11A401: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11A402: mov dword ptr [ebp], 0xffffffff */
    U32((ebp), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 11A409: mov dword ptr [esi + 0x200], ebp */
    U32((esi + 0x200u), 0) = (uint32_t)(ebp);
    /* 11A40F: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11A410: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11A411: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0011A340_nat(uint32_t o);
void fn_0011A340(uint32_t o) { if (xk_elev_cal(0x0011A340U)) { fn_0011A340_elev((uint32_t)o); return; } fn_0011A340_nat(o); }
